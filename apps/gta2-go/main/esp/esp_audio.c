#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#include <freertos/semphr.h>
#include <esp_heap_caps.h>
#include <esp_timer.h>
#include <rg_system.h>
#include <rg_audio.h>

#define GTA2_SFX_VIRTUAL_BASE 0x50000000u
#define GTA2_SFX_VIRTUAL_END  (GTA2_SFX_VIRTUAL_BASE + 8u * 1024u * 1024u)

#define AUDIO_RATE      22050
#define MIX_FRAMES      512
#define MAX_VOICES      6
#define CACHE_SLOTS     64
#define CACHE_POOL_SIZE (512u * 1024u)
#define MAX_SAMPLE_LEN  (96u * 1024u)

extern const char *gta2_port_normalise_path(const char *path);

int g_gta2_audio_enabled = 1; // 1 = SFX on, 0 = OFF

typedef struct {
    uint32_t bank_gen;
    uint32_t offset;
    uint32_t len;
    uint32_t last_use;
    uint8_t *pcm;
} CacheEntry;

typedef struct {
    int id;               // Miles handle (0 = free)
    int16_t *pcm;         // 16-bit signed mono PCM
    uint32_t num_samples;
    uint32_t pos_fp;      // 16.16 fixed-point sample position
    uint32_t step_fp;     // 16.16 fixed-point phase increment
    uint32_t loop_start;  // samples
    uint32_t loop_end;    // samples (0 = num_samples)
    int loops;            // 0 = infinite loop
    int vol_l;            // 0..256
    int vol_r;            // 0..256
    uint32_t order;
} Voice;

static SemaphoreHandle_t s_lock = NULL;
static TaskHandle_t s_task = NULL;
static FILE *s_bank_fp = NULL;
static uint32_t s_bank_gen = 0;
static uint32_t s_bank_size = 0;
static int s_master_vol = 127;
static uint32_t s_order = 0;
static uint32_t s_cache_tick = 0;

static uint8_t *s_cache_pool = NULL;
static uint32_t s_cache_used = 0;
static CacheEntry s_cache[CACHE_SLOTS];
static Voice s_voices[MAX_VOICES];
static int16_t s_mix_buf[MIX_FRAMES * 2]; // stereo interleaved

static void calc_lr_gain(int vol, int pan, int *vl, int *vr)
{
    if (vol < 0) vol = 0;
    if (vol > 127) vol = 127;
    if (pan < 0) pan = 0;
    if (pan > 127) pan = 127;
    int g = (vol * s_master_vol) / 127; // 0..127
    *vl = (g * (127 - pan)) / 64;       // ~0..252
    *vr = (g * pan) / 64;
}

static void cache_reset_locked(void)
{
    memset(s_cache, 0, sizeof(s_cache));
    s_cache_used = 0;
}

void gta2_esp_audio_set_bank(const char *raw_name)
{
    if (!s_lock) return;
    xSemaphoreTake(s_lock, portMAX_DELAY);

    // Stop active voices referencing the previous bank
    for (int i = 0; i < MAX_VOICES; i++)
        s_voices[i].id = 0;

    if (s_bank_fp)
    {
        fclose(s_bank_fp);
        s_bank_fp = NULL;
    }
    s_bank_size = 0;
    s_bank_gen++;
    cache_reset_locked();

    if (raw_name && raw_name[0])
    {
        const char *norm = gta2_port_normalise_path(raw_name);
        s_bank_fp = fopen(norm, "rb");
        if (s_bank_fp)
        {
            fseek(s_bank_fp, 0, SEEK_END);
            s_bank_size = (uint32_t)ftell(s_bank_fp);
            fseek(s_bank_fp, 0, SEEK_SET);
            RG_LOGI("[GTA2] Audio SFX bank opened: %s (%u bytes)", norm, (unsigned)s_bank_size);
        }
        else
        {
            RG_LOGW("[GTA2] Audio SFX bank missing: %s", norm);
        }
    }

    xSemaphoreGive(s_lock);
}

static uint8_t *cache_load_locked(uint32_t offset, uint32_t len)
{
    if (!s_bank_fp || !s_cache_pool || len == 0 || len > MAX_SAMPLE_LEN)
        return NULL;
    if (offset + len > s_bank_size)
        return NULL;

    // 1) Cache hit
    for (int i = 0; i < CACHE_SLOTS; i++)
    {
        if (s_cache[i].pcm && s_cache[i].bank_gen == s_bank_gen &&
            s_cache[i].offset == offset && s_cache[i].len == len)
        {
            s_cache[i].last_use = ++s_cache_tick;
            return s_cache[i].pcm;
        }
    }

    // 2) Bump-allocate in 512 KB PSRAM pool; reset cleanly if full
    uint32_t aligned = (len + 3u) & ~3u;
    if (s_cache_used + aligned > CACHE_POOL_SIZE)
    {
        for (int i = 0; i < MAX_VOICES; i++)
            s_voices[i].id = 0;
        cache_reset_locked();
    }

    int slot = -1;
    for (int i = 0; i < CACHE_SLOTS; i++)
    {
        if (!s_cache[i].pcm) { slot = i; break; }
    }
    if (slot < 0)
    {
        for (int i = 0; i < MAX_VOICES; i++)
            s_voices[i].id = 0;
        cache_reset_locked();
        slot = 0;
    }

    uint8_t *dst = s_cache_pool + s_cache_used;
    if (fseek(s_bank_fp, (long)offset, SEEK_SET) != 0)
        return NULL;
    if (fread(dst, 1, len, s_bank_fp) != len)
        return NULL;

    s_cache_used += aligned;
    s_cache[slot].bank_gen = s_bank_gen;
    s_cache[slot].offset = offset;
    s_cache[slot].len = len;
    s_cache[slot].last_use = ++s_cache_tick;
    s_cache[slot].pcm = dst;
    return dst;
}

static void audio_mix_task(void *arg)
{
    (void)arg;
    static int32_t acc_l[MIX_FRAMES];
    static int32_t acc_r[MIX_FRAMES];

    int64_t next_submit_us = esp_timer_get_time();

    while (1)
    {
        if (!g_gta2_audio_enabled)
        {
            vTaskDelay(pdMS_TO_TICKS(25));
            next_submit_us = esp_timer_get_time();
            continue;
        }

        memset(acc_l, 0, sizeof(acc_l));
        memset(acc_r, 0, sizeof(acc_r));
        int active = 0;

        if (s_lock && xSemaphoreTake(s_lock, pdMS_TO_TICKS(5)) == pdTRUE)
        {
            for (int v = 0; v < MAX_VOICES; v++)
            {
                Voice *vc = &s_voices[v];
                if (!vc->id || !vc->pcm || vc->num_samples == 0)
                    continue;
                active++;
                const int16_t *pcm = vc->pcm;
                uint32_t pos = vc->pos_fp;
                const uint32_t step = vc->step_fp;
                const uint32_t limit = (vc->loops == 0 && vc->loop_end > vc->loop_start)
                                           ? vc->loop_end : vc->num_samples;
                const int vl = vc->vol_l;
                const int vr = vc->vol_r;

                for (int i = 0; i < MIX_FRAMES; i++)
                {
                    uint32_t idx = pos >> 16;
                    if (idx >= limit)
                    {
                        if (vc->loops == 0 && vc->loop_end > vc->loop_start)
                        {
                            pos = vc->loop_start << 16;
                            idx = vc->loop_start;
                        }
                        else
                        {
                            vc->id = 0;
                            break;
                        }
                    }
                    int32_t s = pcm[idx];
                    acc_l[i] += (s * vl) >> 8;
                    acc_r[i] += (s * vr) >> 8;
                    pos += step;
                }
                vc->pos_fp = pos;
            }
            xSemaphoreGive(s_lock);
        }

        if (!active)
        {
            vTaskDelay(pdMS_TO_TICKS(15));
            next_submit_us = esp_timer_get_time();
            continue;
        }

        for (int i = 0; i < MIX_FRAMES; i++)
        {
            int32_t l = acc_l[i] >> 1; // headroom to prevent clipping on explosions
            int32_t r = acc_r[i] >> 1;
            if (l > 32767) l = 32767; else if (l < -32768) l = -32768;
            if (r > 32767) r = 32767; else if (r < -32768) r = -32768;
            s_mix_buf[i * 2]     = (int16_t)l;
            s_mix_buf[i * 2 + 1] = (int16_t)r;
        }

        rg_audio_submit((const rg_audio_frame_t *)s_mix_buf, MIX_FRAMES);

        // Pace submits to 512 / 22050 Hz (~23.22 ms) to avoid USB ring buffer overruns
        next_submit_us += (int64_t)MIX_FRAMES * 1000000 / AUDIO_RATE;
        int64_t now_us = esp_timer_get_time();
        int64_t rem_us = next_submit_us - now_us;
        if (rem_us > 1000)
            vTaskDelay(pdMS_TO_TICKS((uint32_t)(rem_us / 1000)));
        else if (rem_us < -50000)
            next_submit_us = now_us;
    }
}

void gta2_n64_audio_init(void)
{
    if (s_lock) return;
    s_lock = xSemaphoreCreateMutex();
    s_cache_pool = (uint8_t *)heap_caps_malloc(CACHE_POOL_SIZE, MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
    if (!s_lock || !s_cache_pool)
    {
        RG_LOGE("[GTA2] Audio init failed (pool=%p)", s_cache_pool);
        return;
    }
    memset(s_cache, 0, sizeof(s_cache));
    memset(s_voices, 0, sizeof(s_voices));
    // Run mixer on Core 1 so Core 0 stays 100% free for GTA 2 rendering & sim
    xTaskCreatePinnedToCore(audio_mix_task, "gta2_audio", 4096, NULL, 2, &s_task, 1);
    RG_LOGI("[GTA2] Lightweight SFX mixer started on Core 1 (22050 Hz, 6 voices, 512 KB cache)");
}

void gta2_n64_audio_poll(void) {}

void gta2_n64_master_volume(int volume)
{
    if (volume < 0) volume = 0;
    if (volume > 127) volume = 127;
    s_master_vol = volume;
}

void gta2_n64_sfx_start(int id, const void *data, int len, int rate, int format,
                        int loops, int loopStart, int loopEnd, int volume, int pan)
{
    if (!g_gta2_audio_enabled || !s_lock || !data || len < 4 || id == 0)
        return;
    // GTA 2 PC SFX banks are 16-bit signed mono PCM (format 1 or 2 depending on Miles mapping)
    if (volume < 16 && loops != 0)
        return; // too quiet to hear
    if (rate <= 0) rate = AUDIO_RATE;
    if (rate > AUDIO_RATE * 3) rate = AUDIO_RATE * 3;
    (void)format;

    if (xSemaphoreTake(s_lock, pdMS_TO_TICKS(2)) != pdTRUE)
        return;

    uint8_t *pcm_bytes = NULL;
    uintptr_t addr = (uintptr_t)data;
    if (addr >= GTA2_SFX_VIRTUAL_BASE && addr < GTA2_SFX_VIRTUAL_END)
    {
        uint32_t off = (uint32_t)(addr - GTA2_SFX_VIRTUAL_BASE);
        pcm_bytes = cache_load_locked(off, (uint32_t)len);
    }
    else
    {
        pcm_bytes = (uint8_t *)data;
    }

    if (!pcm_bytes)
    {
        xSemaphoreGive(s_lock);
        return;
    }

    // Reuse slot with same id, or free slot, or steal oldest
    int slot = -1;
    uint32_t oldest = 0xFFFFFFFFu;
    int oldest_slot = 0;
    for (int i = 0; i < MAX_VOICES; i++)
    {
        if (s_voices[i].id == id) { slot = i; break; }
        if (s_voices[i].id == 0 && slot < 0) slot = i;
        if (s_voices[i].order < oldest) { oldest = s_voices[i].order; oldest_slot = i; }
    }
    if (slot < 0) slot = oldest_slot;

    Voice *vc = &s_voices[slot];
    vc->id = id;
    vc->pcm = (int16_t *)pcm_bytes;
    vc->num_samples = (uint32_t)len / 2u;
    vc->pos_fp = 0;
    vc->step_fp = (uint32_t)(((uint64_t)rate << 16) / AUDIO_RATE);
    vc->loops = loops;
    vc->loop_start = (loopStart > 0) ? ((uint32_t)loopStart / 2u) : 0;
    vc->loop_end = (loopEnd > 0 && (uint32_t)loopEnd <= (uint32_t)len)
                       ? ((uint32_t)loopEnd / 2u) : vc->num_samples;
    if (vc->loop_start >= vc->loop_end) vc->loop_start = 0;
    calc_lr_gain(volume, pan, &vc->vol_l, &vc->vol_r);
    vc->order = ++s_order;

    xSemaphoreGive(s_lock);
}

void gta2_n64_sfx_update(int id, int volume, int pan, int rate)
{
    if (!s_lock || id == 0) return;
    if (xSemaphoreTake(s_lock, pdMS_TO_TICKS(1)) != pdTRUE) return;
    for (int i = 0; i < MAX_VOICES; i++)
    {
        if (s_voices[i].id == id)
        {
            calc_lr_gain(volume, pan, &s_voices[i].vol_l, &s_voices[i].vol_r);
            if (rate > 0)
            {
                if (rate > AUDIO_RATE * 3) rate = AUDIO_RATE * 3;
                s_voices[i].step_fp = (uint32_t)(((uint64_t)rate << 16) / AUDIO_RATE);
            }
            break;
        }
    }
    xSemaphoreGive(s_lock);
}

void gta2_n64_sfx_stop(int id)
{
    if (!s_lock || id == 0) return;
    if (xSemaphoreTake(s_lock, pdMS_TO_TICKS(2)) != pdTRUE) return;
    for (int i = 0; i < MAX_VOICES; i++)
    {
        if (s_voices[i].id == id)
        {
            s_voices[i].id = 0;
            break;
        }
    }
    xSemaphoreGive(s_lock);
}
