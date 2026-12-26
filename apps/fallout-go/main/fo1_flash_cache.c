#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <stdio.h>
#include <esp_partition.h>
#include <esp_ota_ops.h>
#include <esp_heap_caps.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#include <freertos/semphr.h>
#include <rg_system.h>

// 6 MB SPI Flash ring cache for large Fallout 1 .FRM sprites (>= 16 KB, <= 512 KB).
// Lives in the unused tail of the fallout-go OTA partition: [0x280000, 0x880000).
// All SPI flash operations run on a dedicated internal-SRAM worker task so that
// fallout_engine_task (which runs on a PSRAM stack) never triggers cache_utils asserts.
#define FO1_FCACHE_BASE   0x00280000u
#define FO1_FCACHE_SIZE   0x00600000u // 6 MB
#define FO1_FCACHE_MIN    128u        // Cache ALL tiles/walls/critters (avg tile is ~2.6 KB!)
#define FO1_FCACHE_MAX    (512u * 1024u)
#define FO1_FCACHE_SLOTS  2048        // 24 KB PSRAM index table
#define FO1_BLK_SZ        0x00010000u // 64 KB erase block (16x faster than 4 KB)
#define FO1_BOUNCE_SZ     8192u

typedef struct {
    int32_t  fid;
    uint32_t off;
    uint32_t size;
} fo1_fcache_ent_t;

typedef enum {
    FC_OP_NONE = 0,
    FC_OP_READ,
    FC_OP_STORE,
} fo1_fc_op_t;

static const esp_partition_t *s_part = NULL;
static fo1_fcache_ent_t *s_ents = NULL;
static uint8_t *s_bounce = NULL;
static uint32_t s_write_off = 0;
static uint32_t s_erased_to = 0;
static uint32_t s_hits = 0;
static uint32_t s_misses = 0;
static uint32_t s_stores = 0;
static bool s_ready = false;
static bool s_init_tried = false;

static SemaphoreHandle_t s_req_sem = NULL;
static SemaphoreHandle_t s_done_sem = NULL;
static volatile fo1_fc_op_t s_op = FC_OP_NONE;
static volatile int s_req_fid = -1;
static volatile uint8_t *s_req_buf = NULL;
static volatile uint32_t s_req_size = 0;
static volatile int s_req_ret = -1;

static int fo1_fcache_find(int fid)
{
    uint32_t h = ((uint32_t)fid * 2654435761u) & (FO1_FCACHE_SLOTS - 1);
    for (int i = 0; i < 16; i++) {
        int idx = (int)((h + i) & (FO1_FCACHE_SLOTS - 1));
        if (s_ents[idx].fid == fid)
            return idx;
    }
    return -1;
}

static void fo1_fcache_invalidate_range(uint32_t start, uint32_t end)
{
    for (int i = 0; i < FO1_FCACHE_SLOTS; i++) {
        if (s_ents[i].fid < 0)
            continue;
        uint32_t es = s_ents[i].off;
        uint32_t ee = es + s_ents[i].size;
        if (es < end && ee > start) {
            s_ents[i].fid = -1;
        }
    }
}

static void fo1_fcache_do_read(void)
{
    int fid = s_req_fid;
    uint8_t *dst = (uint8_t *)s_req_buf;
    uint32_t max_size = s_req_size;

    int idx = fo1_fcache_find(fid);
    if (idx < 0) {
        s_misses++;
        s_req_ret = -1;
        return;
    }

    uint32_t off = s_ents[idx].off;
    uint32_t sz = s_ents[idx].size;
    if (sz > max_size || off + sz > FO1_FCACHE_SIZE) {
        s_ents[idx].fid = -1;
        s_misses++;
        s_req_ret = -1;
        return;
    }

    uint32_t cur = 0;
    while (cur < sz) {
        uint32_t chunk = (sz - cur > FO1_BOUNCE_SZ) ? FO1_BOUNCE_SZ : (sz - cur);
        if (esp_partition_read(s_part, FO1_FCACHE_BASE + off + cur, s_bounce, chunk) != ESP_OK) {
            s_ents[idx].fid = -1;
            s_misses++;
            s_req_ret = -1;
            return;
        }
        memcpy(dst + cur, s_bounce, chunk);
        cur += chunk;
    }

    s_hits++;
    s_req_ret = (int)sz;
}

static void fo1_fcache_do_store(void)
{
    int fid = s_req_fid;
    const uint8_t *src = (const uint8_t *)s_req_buf;
    uint32_t sz = s_req_size;

    if (sz < FO1_FCACHE_MIN || sz > FO1_FCACHE_MAX || fo1_fcache_find(fid) >= 0) {
        s_req_ret = 0;
        return;
    }

    uint32_t align_sz = (sz + 3u) & ~3u;
    if (s_write_off + align_sz > FO1_FCACHE_SIZE) {
        s_write_off = 0;
        s_erased_to = 0;
    }

    uint32_t need_end = s_write_off + align_sz;
    while (s_erased_to < need_end) {
        uint32_t blk_start = s_erased_to;
        uint32_t blk_end = blk_start + FO1_BLK_SZ;
        fo1_fcache_invalidate_range(blk_start, blk_end);
        if (esp_partition_erase_range(s_part, FO1_FCACHE_BASE + blk_start, FO1_BLK_SZ) != ESP_OK) {
            RG_LOGE("[FO1-FC] Erase failed at 0x%x", (unsigned)blk_start);
            s_ready = false;
            s_req_ret = -1;
            return;
        }
        s_erased_to = blk_end;
    }

    fo1_fcache_invalidate_range(s_write_off, need_end);

    uint32_t cur = 0;
    while (cur < sz) {
        uint32_t chunk = (sz - cur > FO1_BOUNCE_SZ) ? FO1_BOUNCE_SZ : (sz - cur);
        memcpy(s_bounce, src + cur, chunk);
        if (esp_partition_write(s_part, FO1_FCACHE_BASE + s_write_off + cur, s_bounce, chunk) != ESP_OK) {
            RG_LOGE("[FO1-FC] Write failed at 0x%x (%u B)", (unsigned)(s_write_off + cur), (unsigned)chunk);
            s_ready = false;
            s_req_ret = -1;
            return;
        }
        cur += chunk;
    }

    uint32_t h = ((uint32_t)fid * 2654435761u) & (FO1_FCACHE_SLOTS - 1);
    int target = (int)h;
    for (int i = 0; i < 16; i++) {
        int idx = (int)((h + i) & (FO1_FCACHE_SLOTS - 1));
        if (s_ents[idx].fid < 0) {
            target = idx;
            break;
        }
    }
    s_ents[target].fid = fid;
    s_ents[target].off = s_write_off;
    s_ents[target].size = sz;

    s_write_off = need_end;
    s_stores++;
    if ((s_stores % 16u) == 0) {
        RG_LOGI("[FO1-FC] hits=%u misses=%u stored=%u used=%uKB",
                (unsigned)s_hits, (unsigned)s_misses, (unsigned)s_stores, (unsigned)(s_write_off / 1024));
    }
    s_req_ret = 0;
}

static void fo1_fcache_worker(void *arg)
{
    (void)arg;
    while (1) {
        xSemaphoreTake(s_req_sem, portMAX_DELAY);
        if (!s_ready) {
            s_req_ret = -1;
        } else if (s_op == FC_OP_READ) {
            fo1_fcache_do_read();
        } else if (s_op == FC_OP_STORE) {
            fo1_fcache_do_store();
        }
        s_op = FC_OP_NONE;
        xSemaphoreGive(s_done_sem);
    }
}

void fo1_fcache_init(void)
{
    if (s_init_tried)
        return;
    s_init_tried = true;

    s_part = esp_ota_get_running_partition();
    if (!s_part || s_part->size < FO1_FCACHE_BASE + FO1_FCACHE_SIZE) {
        RG_LOGW("[FO1-FC] Running partition too small for flash cache (size=%u)",
                s_part ? (unsigned)s_part->size : 0u);
        return;
    }

    s_ents = (fo1_fcache_ent_t *)heap_caps_calloc(
        FO1_FCACHE_SLOTS, sizeof(fo1_fcache_ent_t), MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
    s_bounce = (uint8_t *)heap_caps_malloc(FO1_BOUNCE_SZ, MALLOC_CAP_INTERNAL | MALLOC_CAP_8BIT);
    s_req_sem = xSemaphoreCreateBinary();
    s_done_sem = xSemaphoreCreateBinary();
    if (!s_ents || !s_bounce || !s_req_sem || !s_done_sem) {
        RG_LOGW("[FO1-FC] Failed to allocate flash cache resources");
        return;
    }
    for (int i = 0; i < FO1_FCACHE_SLOTS; i++) {
        s_ents[i].fid = -1;
    }

    // Worker task MUST run on an internal-SRAM stack for SPI flash erase/write/read
    if (xTaskCreatePinnedToCore(fo1_fcache_worker, "fo1_fc", 4096, NULL, 6, NULL, 0) != pdPASS) {
        RG_LOGW("[FO1-FC] Failed to create internal-SRAM worker task");
        return;
    }

    s_write_off = 0;
    s_erased_to = 0;
    s_ready = true;
    RG_LOGI("[FO1-FC] Ready: %u MB flash art cache at %s+0x%x (internal-SRAM worker)",
            (unsigned)(FO1_FCACHE_SIZE / (1024 * 1024)), s_part->label, (unsigned)FO1_FCACHE_BASE);
}

int fo1_fcache_read(int fid, unsigned char *dst, int max_size)
{
    if (!s_ready || fid < 0 || !dst || max_size <= 0)
        return -1;
    // Fast-path miss check without waking worker task
    if (fo1_fcache_find(fid) < 0) {
        s_misses++;
        return -1;
    }
    s_req_fid = fid;
    s_req_buf = dst;
    s_req_size = (uint32_t)max_size;
    s_op = FC_OP_READ;
    xSemaphoreGive(s_req_sem);
    xSemaphoreTake(s_done_sem, portMAX_DELAY);
    return s_req_ret;
}

void fo1_fcache_store(int fid, const unsigned char *src, int size)
{
    if (!s_ready || fid < 0 || !src)
        return;
    uint32_t sz = (uint32_t)size;
    if (sz < FO1_FCACHE_MIN || sz > FO1_FCACHE_MAX)
        return;
    if (fo1_fcache_find(fid) >= 0)
        return;
    s_req_fid = fid;
    s_req_buf = (uint8_t *)src;
    s_req_size = sz;
    s_op = FC_OP_STORE;
    xSemaphoreGive(s_req_sem);
    xSemaphoreTake(s_done_sem, portMAX_DELAY);
}
