#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <strings.h>
#include <dirent.h>
#include <esp_timer.h>
#include <esp_heap_caps.h>
#include <esp_partition.h>
#include <esp_ota_ops.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#include <rg_system.h>

int gta2_n64_boot_map = -1; // -1 = frontend menu, 0=bil, 1=ste, 2=wil

double gta2_n64_now_ms(void)
{
    return (double)esp_timer_get_time() / 1000.0;
}

// Flash XIP cache for large read-only .sty files (bil.sty / ste.sty / wil.sty, ~6.18 MB each).
// Uses dedicated 7 MB data partition "gta2_sty" if present, otherwise the reserved
// [0x200000, 0x900000) area inside the Retro-Go Core Manager "cores" pool partition.
#define STY_POOL_BASE_OFF  0x00200000u
#define STY_CACHE_HDR_OFF  0x00000000u
#define STY_CACHE_DATA_OFF 0x00010000u
#define STY_CACHE_MAX_LEN  0x006F0000u // ~6.94 MB
#define STY_CACHE_MAGIC    0x31595453u // "STY1"

typedef struct {
    uint32_t magic;
    uint32_t file_size;
    char path[128];
} sty_cache_hdr_t;

static const uint8_t *s_sty_map = NULL;
static esp_partition_mmap_handle_t s_sty_hdl = 0;
static uint32_t s_sty_size = 0;
static char s_sty_path[128] = {0};

int gta2_n64_is_rom(const void *p)
{
    const uint8_t *bp = (const uint8_t *)p;
    return (s_sty_map && bp >= s_sty_map && bp < s_sty_map + s_sty_size) ? 1 : 0;
}

const void *gta2_n64_rom_ptr(const char *romPath, unsigned offset)
{
    if (!romPath || !romPath[0])
        return NULL;

    // Only cache large .sty files (> 2 MB); smaller files stay in RAM/SD
    size_t plen = strlen(romPath);
    if (plen < 4 || strcasecmp(romPath + plen - 4, ".sty") != 0)
        return NULL;
    if (s_sty_map && strcasecmp(s_sty_path, romPath) == 0)
        return (offset < s_sty_size) ? (s_sty_map + offset) : NULL;

    // Skip fstyle.sty (small, used only in frontend) so city .sty stays cached
    FILE *f = fopen(romPath, "rb");
    if (!f)
        return NULL;
    fseek(f, 0, SEEK_END);
    long fsize = ftell(f);
    if (fsize < 2 * 1024 * 1024 || (uint32_t)fsize > STY_CACHE_MAX_LEN)
    {
        fclose(f);
        return NULL;
    }

    uint32_t base_off = 0;
    const esp_partition_t *part = esp_partition_find_first(ESP_PARTITION_TYPE_DATA, 0x99, "gta2_sty");
    if (!part)
    {
        part = esp_ota_get_running_partition();
        base_off = STY_POOL_BASE_OFF;
    }
    if (!part || part->size < base_off + STY_CACHE_DATA_OFF + (uint32_t)fsize)
    {
        RG_LOGW("[GTA2] No flash cache partition/pool found (base=0x%x size=%u)",
                (unsigned)base_off, part ? (unsigned)part->size : 0u);
        fclose(f);
        return NULL;
    }

    if (s_sty_map)
    {
        esp_partition_munmap(s_sty_hdl);
        s_sty_map = NULL;
        s_sty_size = 0;
        s_sty_path[0] = '\0';
    }

    const uint32_t hdr_off = base_off + STY_CACHE_HDR_OFF;
    const uint32_t data_off = base_off + STY_CACHE_DATA_OFF;

    sty_cache_hdr_t hdr;
    memset(&hdr, 0, sizeof(hdr));
    bool hit = false;
    if (esp_partition_read(part, hdr_off, &hdr, sizeof(hdr)) == ESP_OK)
    {
        if (hdr.magic == STY_CACHE_MAGIC &&
            hdr.file_size == (uint32_t)fsize &&
            strcasecmp(hdr.path, romPath) == 0)
        {
            hit = true;
        }
    }

    if (!hit)
    {
        RG_LOGI("[GTA2] Caching %s (%ld bytes) to flash XIP (%s+0x%x)...",
                romPath, fsize, part->label, (unsigned)data_off);
        uint8_t *buf = (uint8_t *)heap_caps_malloc(65536, MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
        if (!buf)
        {
            fclose(f);
            return NULL;
        }
        uint32_t erase_len = (((uint32_t)fsize + 65535u) & ~65535u);
        if (esp_partition_erase_range(part, hdr_off, 4096) != ESP_OK)
        {
            RG_LOGE("[GTA2] Flash erase failed for STY header");
            free(buf);
            fclose(f);
            return NULL;
        }
        fseek(f, 0, SEEK_SET);
        uint32_t written = 0;
        bool ok = true;
        while (written < (uint32_t)fsize)
        {
            size_t chunk = (uint32_t)fsize - written;
            if (chunk > 65536) chunk = 65536;
            if (fread(buf, 1, chunk, f) != chunk)
            {
                ok = false;
                break;
            }
            if (esp_partition_erase_range(part, data_off + written, 65536) != ESP_OK ||
                esp_partition_write(part, data_off + written, buf, chunk) != ESP_OK)
            {
                ok = false;
                break;
            }
            written += (uint32_t)chunk;
            if ((written & 0xFFFFFu) == 0 || written == (uint32_t)fsize)
                RG_LOGI("[GTA2] STY cache: %u / %u KB", (unsigned)(written / 1024), (unsigned)(fsize / 1024));
            vTaskDelay(1);
        }
        (void)erase_len;
        free(buf);

        if (!ok)
        {
            RG_LOGE("[GTA2] Flash write failed for %s", romPath);
            fclose(f);
            return NULL;
        }

        memset(&hdr, 0, sizeof(hdr));
        hdr.magic = STY_CACHE_MAGIC;
        hdr.file_size = (uint32_t)fsize;
        snprintf(hdr.path, sizeof(hdr.path), "%s", romPath);
        esp_partition_write(part, hdr_off, &hdr, sizeof(hdr));
        RG_LOGI("[GTA2] Cached %s to flash XIP OK!", romPath);
    }
    fclose(f);

    const void *mapped = NULL;
    uint32_t map_len = (((uint32_t)fsize + 65535u) & ~65535u);
    if (esp_partition_mmap(part, data_off, map_len,
                           ESP_PARTITION_MMAP_DATA, &mapped, &s_sty_hdl) != ESP_OK)
    {
        RG_LOGE("[GTA2] esp_partition_mmap failed for %s", romPath);
        return NULL;
    }
    s_sty_map = (const uint8_t *)mapped;
    s_sty_size = (uint32_t)fsize;
    snprintf(s_sty_path, sizeof(s_sty_path), "%s", romPath);
    RG_LOGI("[GTA2] Mapped %s (%u bytes) from flash XIP at %p", romPath, (unsigned)s_sty_size, s_sty_map);
    return (offset < s_sty_size) ? (s_sty_map + offset) : NULL;
}

static bool match_ci_glob(const char *pat, const char *name)
{
    while (*pat && *name)
    {
        if (*pat == '*')
        {
            pat++;
            if (!*pat) return true;
            while (*name)
            {
                if (match_ci_glob(pat, name)) return true;
                name++;
            }
            return false;
        }
        if (*pat == '?' || ((*pat | 32) == (*name | 32)))
        {
            pat++;
            name++;
        }
        else
        {
            return false;
        }
    }
    while (*pat == '*') pat++;
    return (*pat == '\0' && *name == '\0');
}

int gta2_n64_dir_find(const char *dirpath, const char *glob, char *out, int outsz)
{
    if (!dirpath || !glob || !out || outsz <= 0)
        return 0;
    DIR *d = opendir(dirpath);
    if (!d)
        return 0;
    struct dirent *ent;
    int found = 0;
    while ((ent = readdir(d)) != NULL)
    {
        if (ent->d_name[0] == '.')
            continue;
        if (match_ci_glob(glob, ent->d_name))
        {
            snprintf(out, (size_t)outsz, "%s", ent->d_name);
            found = 1;
            break;
        }
    }
    closedir(d);
    return found;
}

void gta2_n64_fb_scale(float *sx, float *sy)
{
    if (sx) *sx = 0.5f; // 640 -> 320
    if (sy) *sy = 0.5f; // 480 -> 240
}

// Audio stream stubs (music/radio/vocals kept off for 0% SD/CPU overhead; SFX in esp_audio.c)
int gta2_n64_stream_open(int id, const char *path) { (void)id; (void)path; return 0; }
void gta2_n64_stream_close(int id) { (void)id; }
void gta2_n64_stream_start(int id, int loops) { (void)id; (void)loops; }
int gta2_n64_stream_playing(int id) { (void)id; return 0; }
void gta2_n64_stream_set(int id, int volume, int rate) { (void)id; (void)volume; (void)rate; }
void gta2_n64_stream_seek(int id, int ms) { (void)id; (void)ms; }
int gta2_n64_stream_ms(int id, int which) { (void)id; (void)which; return 0; }

// Extra N64 hooks referenced by engine/platform
void gta2_n64_boot_progress(int pct) { (void)pct; }
int gta2_n64_low_mem(void)
{
    return (heap_caps_get_free_size(MALLOC_CAP_SPIRAM) < 256 * 1024) ? 1 : 0;
}
void gta2_n64_debug_log(const char *s)
{
    if (s) RG_LOGI("[GTA2] %s", s);
}

// Final link stubs (N64 debug/ramfs/menu helpers)
void debugf(const char *fmt, ...)
{
    char buf[192];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    RG_LOGI("[GTA2] %s", buf);
}
void debug_backtrace(void) {}

int gta2_n64_display_mode(void) { return 0; } // 0 = Day/PSX light mode (best FPS)
uint32_t gta2_n64_frames(void) { return 0; }
static int s_vol = 100;
int gta2_n64_get_volume(void) { return s_vol; }
void gta2_n64_set_volume(int v) { s_vol = v; }
void gta2_n64_menu_pad(void) {}
void gta2_n64_rom_copy(void *dst, const void *src, unsigned len)
{
    if (dst && src && len) memcpy(dst, src, len);
}
FILE *gta2_ramfs_open(const char *path, const char *mode)
{
    (void)path; (void)mode;
    return NULL; // Stream directly from SD via stdio
}
