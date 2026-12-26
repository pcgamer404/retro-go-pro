#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>
#include <stdarg.h>
#include <stdio.h>
#include <string.h>
#include <time.h>

#include "global.h"
#include "main.h"
#include "gba/gba.h"
#include "gba/flash_internal.h"
#include "rtc.h"
#include "platform.h"
#include "platform/dma.h"
#include "text.h"

#include <rg_system.h>
#include <rg_display.h>
#include <rg_input.h>
#include <rg_surface.h>
#include <rg_gui.h>
#include <esp_timer.h>
#include <esp_attr.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#include <freertos/semphr.h>

extern void DrawFrame(uint16_t *pixels);
extern void DrawFrameRange(uint16_t *pixels, int y0, int y1);
extern void SyncPlttCache(void);
extern int gDirectMode0Reason;
extern bool gLastFrameIs565BE;
extern void cgb_audio_init(u32 rate);
extern void m4aSoundVSync(void);
extern void DoSoftReset(void);
extern void RunDMAs(u32 type);
extern void (*gIntrTable[])(void);
extern u8 TrySavingData(u8 saveType);
extern u8 LoadGameSave(u8 saveType);
extern void CB2_ContinueSavedGame(void);
extern void SetMainCallback2(void (*func)(void));

#define STATE_MAGIC "FRST0001"
#define STATE_MAGIC_LEN 8
#define FR_SAVE_NORMAL 0
#define FR_SAVE_STATUS_OK 1

#define GBA_W 240
#define GBA_H 160
#define SPLIT_Y 80
#define SAVE_PATH "/sd/retro-go/saves/emerald/emerald.sav"
#define WAVES_PACK_PATH "/sd/roms/emerald/waves.bin"
#define GFX_PACK_PATH "/sd/roms/emerald/gfx.bin"

uint8_t *gExtWavesBuf = NULL;
uint32_t gExtWavesSize = 0;
uint8_t *gExtGfxBuf = NULL;
uint32_t gExtGfxSize = 0;

static bool load_ext_pack(const char *path, const char *magic8, uint32_t maxBytes, uint8_t **outBuf, uint32_t *outSize)
{
    FILE *fp = fopen(path, "rb");
    if (!fp)
    {
        RG_LOGW("External pack not found: %s", path);
        return false;
    }
    char magic[8];
    uint32_t sz = 0;
    bool ok = (fread(magic, 1, 8, fp) == 8) && (memcmp(magic, magic8, 8) == 0) &&
              (fread(&sz, 1, 4, fp) == 4) && sz > 0 && sz <= maxBytes;
    if (!ok)
    {
        RG_LOGE("Invalid header in %s", path);
        fclose(fp);
        return false;
    }
    uint8_t *buf = (uint8_t *)heap_caps_malloc(sz, MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
    if (!buf)
    {
        RG_LOGE("Out of PSRAM for %s (%u bytes)", path, (unsigned)sz);
        fclose(fp);
        return false;
    }
    uint8_t chunk[512];
    for (uint32_t off = 0; off < sz; off += sizeof(chunk))
    {
        uint32_t n = sz - off;
        if (n > sizeof(chunk)) n = sizeof(chunk);
        if (fread(chunk, 1, n, fp) != n) { ok = false; break; }
        memcpy(buf + off, chunk, n);
    }
    fclose(fp);
    if (!ok)
    {
        free(buf);
        RG_LOGE("Failed reading %s", path);
        return false;
    }
    *outBuf = buf;
    *outSize = sz;
    RG_LOGI("Loaded %s (%u bytes into PSRAM)", path, (unsigned)sz);
    return true;
}

bool gVoxelModeEnabled = false;
bool speedUp = false;
bool isRunning = true;
bool paused = false;
struct SiiRtcInfo internalClock;

static rg_surface_t *sSurface[3];
static uint8_t sWriteIdx = 0;
static EXT_RAM_BSS_ATTR uint8_t sStateFlash[sizeof(FLASH_BASE)];
static bool sSuppressStoreSave = false;
static u8 sPlatformSettings[PLATFORM_SETTING_COUNT];
static int64_t sLastLogUs, sAccumDrawUs, sAccumBlitUs, sNextFrameUs;
static unsigned sLogFrames;
static int64_t sMenuStart;
static bool sMenuHeld, sOptionDown;

// Audio toggle + Frame Pace + New Game + (persisted in Retro-Go settings)
// Audio: 0 = Off (60 fps target), 1 = On (full audio, Auto renders 30 fps visual / 60 Hz logic)
static int sPerfMode = 0;   // 0 = Audio Off, 1 = Audio On
static int sFramePace = 0;  // 0 = Auto (60 Audio Off / 30 Audio On), 1 = 60 fps, 2 = 30 fps, 3 = Unlocked
int gNewGamePlus = 0;       // 0 = Vanilla FireRed, 1 = NG+ (NTEVO, post-game LG spawns, Mystery Gift)

extern bool8 FlagGet(u16 id);
extern void FlagSet(u16 id);
extern bool8 AddBagItem(u16 itemId, u16 count);
extern bool8 CheckBagHasItem(u16 itemId, u16 count);
extern u8 ScriptGiveMon(u16 species, u8 level, u16 item, u32 unused1, u32 unused2, u8 unused3);

void firered_claim_ngplus_gift(void)
{
    if (!FlagGet(0x864)) // FLAG_SYS_GAME_CLEAR (Emerald: SYSTEM_FLAGS 0x860 + 0x4)
    {
        rg_gui_alert("Mystery Gift", "Beat the Elite Four & Champion first to unlock NG+ Mystery Gifts!");
        return;
    }
    if (CheckBagHasItem(370, 1) && CheckBagHasItem(371, 1) && CheckBagHasItem(376, 1) && CheckBagHasItem(275, 1))
    {
        rg_gui_alert("Mystery Gift", "NG+ Mystery Gifts have already been claimed on this save.");
        return;
    }
    if (!CheckBagHasItem(275, 1)) AddBagItem(275, 1); // ITEM_EON_TICKET
    if (!CheckBagHasItem(370, 1)) AddBagItem(370, 1); // ITEM_MYSTIC_TICKET
    if (!CheckBagHasItem(371, 1)) AddBagItem(371, 1); // ITEM_AURORA_TICKET
    if (!CheckBagHasItem(376, 1)) AddBagItem(376, 1); // ITEM_OLD_SEA_MAP
    FlagSet(0x8B3); // FLAG_ENABLE_SHIP_SOUTHERN_ISLAND (Latias/Latios)
    FlagSet(0x8E0); // FLAG_ENABLE_SHIP_NAVEL_ROCK (Lugia & Ho-Oh)
    FlagSet(0x8D5); // FLAG_ENABLE_SHIP_BIRTH_ISLAND (Deoxys)
    FlagSet(0x8D6); // FLAG_ENABLE_SHIP_FARAWAY_ISLAND (Mew)
    ScriptGiveMon(151, 25, 0, 0, 0, 0); // Mew Lv 25
    ScriptGiveMon(251, 25, 0, 0, 0, 0); // Celebi Lv 25
    ScriptGiveMon(409, 25, 0, 0, 0, 0); // Jirachi Lv 25
    TrySavingData(FR_SAVE_NORMAL);
    rg_gui_alert("Mystery Gift", "Received Eon/Mystic/Aurora Tickets, Old Sea Map + Mew, Celebi & Jirachi (Lv 25)!\nProgress saved.");
}

static rg_gui_event_t ngplus_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
    {
        gNewGamePlus ^= 1;
        rg_settings_set_number("emerald", "NGPlus", gNewGamePlus);
        rg_settings_commit();
    }
    strcpy(option->value, gNewGamePlus ? "On" : "Off");
    return RG_DIALOG_VOID;
}

static rg_gui_event_t mode_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
    {
        sPerfMode ^= 1;
        rg_settings_set_number("emerald", "Mode", sPerfMode);
        rg_settings_commit();
    }
    strcpy(option->value, sPerfMode ? "On" : "Off");
    return RG_DIALOG_VOID;
}

static rg_gui_event_t pace_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    static const char *labels[] = {"Auto", "60 fps", "30 fps", "Unlocked"};
    if (event == RG_DIALOG_PREV)
        sFramePace = (sFramePace + 3) % 4;
    else if (event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
        sFramePace = (sFramePace + 1) % 4;
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
    {
        rg_settings_set_number("emerald", "Pace", sFramePace);
        rg_settings_commit();
        sNextFrameUs = 0;
    }
    strcpy(option->value, labels[sFramePace]);
    return RG_DIALOG_VOID;
}

static rg_gui_event_t gift_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    if (event == RG_DIALOG_ENTER)
    {
        firered_claim_ngplus_gift();
    }
    strcpy(option->value, "Claim");
    return RG_DIALOG_VOID;
}

void firered_options_cb(rg_gui_option_t *dest)
{
    *dest++ = (rg_gui_option_t){10, "Audio", sPerfMode ? "On" : "Off", 1, &mode_cb};
    *dest++ = (rg_gui_option_t){11, "Frame Pace", "Auto", 1, &pace_cb};
    *dest++ = (rg_gui_option_t){12, "New Game +", gNewGamePlus ? "On" : "Off", 1, &ngplus_cb};
    if (gNewGamePlus)
        *dest++ = (rg_gui_option_t){13, "Mystery Gift", "Claim", 1, &gift_cb};
    *dest = (rg_gui_option_t)RG_DIALOG_END;
}

// Dual-core render + async present worker on Core 1
enum {
    CMD_NONE = 0,
    CMD_DRAW_BOTTOM = 1,
    CMD_BLIT = 2,
};
static TaskHandle_t sWorkerTask = NULL;
static SemaphoreHandle_t sCmdSem = NULL;
static SemaphoreHandle_t sDrawDoneSem = NULL;
static SemaphoreHandle_t sBlitDoneSem = NULL;
static volatile int sCmdType = CMD_NONE;
static volatile uint16_t *sActiveDrawBuf = NULL;
static volatile rg_surface_t *sActiveBlitSurface = NULL;
static volatile bool sActiveBlitIs565BE = false;
static volatile bool sBlitInFlight = false;
static volatile int64_t sLastWorkerBlitUs = 0;

static inline uint32_t rgb555_to_565be_pair(uint32_t pair);

static void blit_and_submit(rg_surface_t *surf, bool is565be)
{
    int64_t t0 = esp_timer_get_time();
    if (!is565be)
    {
        uint32_t *buf32 = (uint32_t *)surf->data;
        const int n32 = (GBA_W * GBA_H) >> 1;
        for (int i = 0; i < n32; i++)
            buf32[i] = rgb555_to_565be_pair(buf32[i]);
    }
    rg_display_sync();
    rg_display_submit(surf, 0);
    sLastWorkerBlitUs = esp_timer_get_time() - t0;
}

static uint32_t sFrameCounter = 0;

static void core1_worker_task(void *arg)
{
    (void)arg;
    for (;;)
    {
        if (xSemaphoreTake(sCmdSem, portMAX_DELAY) != pdTRUE)
            continue;
        int cmd = sCmdType;
        if (cmd == CMD_DRAW_BOTTOM)
        {
            DrawFrameRange((uint16_t *)sActiveDrawBuf, SPLIT_Y, GBA_H);
            xSemaphoreGive(sDrawDoneSem);
        }
        else if (cmd == CMD_BLIT)
        {
            blit_and_submit((rg_surface_t *)sActiveBlitSurface, sActiveBlitIs565BE);
            xSemaphoreGive(sBlitDoneSem);
        }
    }
}

void SDL_Log(const char *fmt, ...)
{
    char buf[192];
    va_list ap;
    va_start(ap, fmt);
    vsnprintf(buf, sizeof(buf), fmt, ap);
    va_end(ap);
    RG_LOGI("%s", buf);
}

static void load_save_file(void)
{
    rg_storage_mkdir("/sd/retro-go/saves/emerald");
    memset(FLASH_BASE, 0xFF, sizeof(FLASH_BASE));
    FILE *fp = fopen(SAVE_PATH, "rb");
    if (fp)
    {
        size_t bytes = fread(FLASH_BASE, 1, sizeof(FLASH_BASE), fp);
        bool failed = ferror(fp) != 0;
        fclose(fp);
        if (failed)
        {
            memset(FLASH_BASE, 0xFF, sizeof(FLASH_BASE));
            RG_LOGE("Read failed for %s; using an empty save", SAVE_PATH);
        }
        else
        {
            RG_LOGI("Loaded save file %s (%u bytes)", SAVE_PATH, (unsigned)bytes);
        }
    }
}

void Platform_Init(void)
{
    sSurface[0] = rg_surface_create(GBA_W, GBA_H, RG_PIXEL_565_BE, MEM_SLOW | MEM_NOPANIC);
    sSurface[1] = rg_surface_create(GBA_W, GBA_H, RG_PIXEL_565_BE, MEM_SLOW | MEM_NOPANIC);
    sSurface[2] = rg_surface_create(GBA_W, GBA_H, RG_PIXEL_565_BE, MEM_SLOW | MEM_NOPANIC);
    if (!sSurface[0] || !sSurface[1] || !sSurface[2])
        RG_PANIC("Could not allocate Emerald display surfaces");
    load_save_file();

    extern void emerald_init_tables(void);
    emerald_init_tables();

    load_ext_pack(GFX_PACK_PATH, "FRGX0001", 4 * 1024 * 1024, &gExtGfxBuf, &gExtGfxSize);
    cgb_audio_init(21060);

    rg_app_t *app = rg_system_get_app();
    if (app && (!app->romPath || app->romPath[0] == '\0'))
        app->romPath = "emerald/state";

    sCmdSem = xSemaphoreCreateBinary();
    sDrawDoneSem = xSemaphoreCreateBinary();
    sBlitDoneSem = xSemaphoreCreateBinary();
    if (sCmdSem && sDrawDoneSem && sBlitDoneSem)
    {
        BaseType_t rc = xTaskCreatePinnedToCore(core1_worker_task, "fr_core1", 6144, NULL, 2, &sWorkerTask, 1);
        if (rc == pdPASS)
            RG_LOGI("Core 1 dual-core render + async blit worker started");
        else
            RG_LOGW("Core 1 worker failed (%d), using single-core fallback", (int)rc);
    }

    sPerfMode = rg_settings_get_number("emerald", "Mode", 0) ? 1 : 0;
    sFramePace = (int)rg_settings_get_number("emerald", "Pace", 0);
    if (sFramePace < 0 || sFramePace > 3) sFramePace = 0;
    gNewGamePlus = rg_settings_get_number("emerald", "NGPlus", 0) ? 1 : 0;
    sNextFrameUs = esp_timer_get_time();
}

void Platform_StoreSaveFile(void)
{
    if (sSuppressStoreSave)
        return;

    // Wait for any in-flight Core 1 LCD blit before using SDSPI
    if (sBlitInFlight)
    {
        xSemaphoreTake(sBlitDoneSem, portMAX_DELAY);
        sBlitInFlight = false;
    }

    rg_storage_mkdir("/sd/retro-go/saves/emerald");
    static const char tempPath[] = SAVE_PATH ".tmp";
    FILE *fp = fopen(tempPath, "wb");
    if (fp)
    {
        uint8_t chunk[1024];
        bool ok = true;
        for (size_t off = 0; off < sizeof(FLASH_BASE); off += sizeof(chunk))
        {
            size_t n = sizeof(FLASH_BASE) - off;
            if (n > sizeof(chunk))
                n = sizeof(chunk);
            memcpy(chunk, FLASH_BASE + off, n);
            if (fwrite(chunk, 1, n, fp) != n)
            {
                ok = false;
                break;
            }
        }
        if (ok) ok = fflush(fp) == 0;
        if (fclose(fp) != 0) ok = false;
        if (ok)
        {
            static const char bakPath[] = SAVE_PATH ".bak";
            remove(bakPath);
            rename(SAVE_PATH, bakPath);
            if (rename(tempPath, SAVE_PATH) == 0)
            {
                remove(bakPath);
                RG_LOGI("Saved %s (%u bytes)", SAVE_PATH, (unsigned)sizeof(FLASH_BASE));
            }
            else
            {
                rename(bakPath, SAVE_PATH);
                remove(tempPath);
                RG_LOGE("Failed to commit save file %s", SAVE_PATH);
            }
        }
        else
        {
            remove(tempPath);
            RG_LOGE("Failed to write temp save file %s", tempPath);
        }
    }
    else
    {
        RG_LOGE("Failed to open %s for save", tempPath);
    }
}

bool firered_save_state_cb(const char *filename)
{
    if (!filename)
        return false;

    if (sBlitInFlight)
    {
        xSemaphoreTake(sBlitDoneSem, portMAX_DELAY);
        sBlitInFlight = false;
    }

    // Snapshot current live game state into FLASH_BASE without touching the normal battery save
    memcpy(sStateFlash, FLASH_BASE, sizeof(FLASH_BASE));
    sSuppressStoreSave = true;
    u8 status = TrySavingData(FR_SAVE_NORMAL);
    sSuppressStoreSave = false;

    if (status != FR_SAVE_STATUS_OK)
    {
        memcpy(FLASH_BASE, sStateFlash, sizeof(FLASH_BASE));
        RG_LOGE("TrySavingData failed for state (status=%u)", (unsigned)status);
        return false;
    }

    bool ok = false;
    FILE *fp = fopen(filename, "wb");
    if (fp)
    {
        ok = (fwrite(STATE_MAGIC, 1, STATE_MAGIC_LEN, fp) == STATE_MAGIC_LEN);
        uint8_t chunk[512];
        for (size_t off = 0; ok && off < sizeof(FLASH_BASE); off += sizeof(chunk))
        {
            size_t n = sizeof(FLASH_BASE) - off;
            if (n > sizeof(chunk))
                n = sizeof(chunk);
            memcpy(chunk, FLASH_BASE + off, n);
            if (fwrite(chunk, 1, n, fp) != n)
                ok = false;
        }
        if (ok) ok = (fflush(fp) == 0);
        if (fclose(fp) != 0) ok = false;
    }

    // Restore original battery save image in memory so normal in-game saves stay independent
    memcpy(FLASH_BASE, sStateFlash, sizeof(FLASH_BASE));
    if (ok)
        RG_LOGI("Saved state %s (%u bytes)", filename, (unsigned)(STATE_MAGIC_LEN + sizeof(FLASH_BASE)));
    else
        RG_LOGE("Failed to write state %s", filename);
    return ok;
}

bool firered_load_state_cb(const char *filename)
{
    if (!filename)
        return false;

    if (sBlitInFlight)
    {
        xSemaphoreTake(sBlitDoneSem, portMAX_DELAY);
        sBlitInFlight = false;
    }

    FILE *fp = fopen(filename, "rb");
    if (!fp)
    {
        RG_LOGE("Failed to open state %s", filename);
        return false;
    }

    char magic[STATE_MAGIC_LEN];
    bool ok = (fread(magic, 1, STATE_MAGIC_LEN, fp) == STATE_MAGIC_LEN) &&
              (memcmp(magic, STATE_MAGIC, STATE_MAGIC_LEN) == 0);

    uint8_t chunk[512];
    for (size_t off = 0; ok && off < sizeof(FLASH_BASE); off += sizeof(chunk))
    {
        size_t n = sizeof(FLASH_BASE) - off;
        if (n > sizeof(chunk))
            n = sizeof(chunk);
        if (fread(chunk, 1, n, fp) != n)
            ok = false;
        else
            memcpy(sStateFlash + off, chunk, n);
    }
    fclose(fp);

    if (!ok)
    {
        RG_LOGE("Invalid or truncated state file %s", filename);
        return false;
    }

    // Load into active SaveBlock1/SaveBlock2/PokemonStorage directly
    static EXT_RAM_BSS_ATTR uint8_t sFlashBackup[sizeof(FLASH_BASE)];
    memcpy(sFlashBackup, FLASH_BASE, sizeof(FLASH_BASE));
    memcpy(FLASH_BASE, sStateFlash, sizeof(FLASH_BASE));

    u8 status = LoadGameSave(FR_SAVE_NORMAL);
    memcpy(FLASH_BASE, sFlashBackup, sizeof(FLASH_BASE));

    if (status != FR_SAVE_STATUS_OK)
    {
        RG_LOGE("LoadGameSave failed for state %s (status=%u)", filename, (unsigned)status);
        return false;
    }

    gMain.inBattle = FALSE;
    SetMainCallback2(CB2_ContinueSavedGame);
    RG_LOGI("Loaded state %s", filename);
    return true;
}

bool firered_screenshot_cb(const char *filename, int width, int height)
{
    if (!filename)
        return false;
    if (sBlitInFlight)
    {
        xSemaphoreTake(sBlitDoneSem, portMAX_DELAY);
        sBlitInFlight = false;
    }
    rg_surface_t *surf = sSurface[(sWriteIdx + 2) % 3];
    if (!surf)
        return false;
    return rg_surface_save_image_file(surf, filename, width, height);
}

void Platform_ReadFlash(u16 sectorNum, u32 offset, u8 *dest, u32 size)
{
    if (!dest)
        return;
    if (!gFlash || sectorNum >= gFlash->sector.count
        || offset > gFlash->sector.size || size > gFlash->sector.size - offset)
    {
        memset(dest, 0xFF, size);
        return;
    }
    memcpy(dest, FLASH_BASE + (sectorNum << gFlash->sector.shift) + offset, size);
}

#define WAVE_CACHE_SLOTS 32
#define WAVE_CACHE_MAX_BYTES (2 * 1024 * 1024)
typedef struct {
    uint32_t off;
    uint32_t size;
    uint32_t lastUse;
    uint8_t *data;
} wave_cache_slot_t;

static FILE *sWavesFp = NULL;
static uint32_t sWavesDataSize = 0;
static wave_cache_slot_t sWaveSlots[WAVE_CACHE_SLOTS];
static uint32_t sWaveCacheBytes = 0;
static uint32_t sWaveCacheTick = 0;

static void open_waves_pack(void)
{
    if (sWavesFp) return;
    FILE *fp = fopen(WAVES_PACK_PATH, "rb");
    if (!fp)
    {
        RG_LOGW("DirectSound pack not found: %s (CGB audio still works!)", WAVES_PACK_PATH);
        return;
    }
    char magic[8];
    uint32_t sz = 0;
    if (fread(magic, 1, 8, fp) != 8 || memcmp(magic, "FRWV0001", 8) != 0 ||
        fread(&sz, 1, 4, fp) != 4 || sz == 0)
    {
        RG_LOGE("Invalid header in %s", WAVES_PACK_PATH);
        fclose(fp);
        return;
    }
    sWavesFp = fp;
    sWavesDataSize = sz;
    RG_LOGI("Opened %s for 2 MB PSRAM LRU streaming (%u bytes)", WAVES_PACK_PATH, (unsigned)sz);
}

const void *Platform_ResolveWave(const void *p)
{
    if (!p) return NULL;
    uint32_t magic = 0;
    memcpy(&magic, p, 4);
    if (magic != 0x57415645u) // "WAVE"
        return p;
    if (!sWavesFp)
    {
        open_waves_pack();
        if (!sWavesFp) return NULL;
    }
    uint32_t off = 0;
    memcpy(&off, (const uint8_t *)p + 4, 4);
    if (off + 16 > sWavesDataSize)
        return NULL;

    sWaveCacheTick++;
    int emptyIdx = -1;
    int lruIdx = 0;
    uint32_t lruTick = 0xFFFFFFFFu;
    for (int i = 0; i < WAVE_CACHE_SLOTS; i++)
    {
        if (sWaveSlots[i].data)
        {
            if (sWaveSlots[i].off == off)
            {
                sWaveSlots[i].lastUse = sWaveCacheTick;
                return sWaveSlots[i].data;
            }
            if (sWaveSlots[i].lastUse < lruTick)
            {
                lruTick = sWaveSlots[i].lastUse;
                lruIdx = i;
            }
        }
        else if (emptyIdx < 0)
        {
            emptyIdx = i;
        }
    }

    // Wait for any in-flight Core 1 blit before ANY SDSPI read (including header)
    if (sBlitInFlight)
    {
        xSemaphoreTake(sBlitDoneSem, portMAX_DELAY);
        sBlitInFlight = false;
    }

    // Read 16-byte WaveData header from SD to determine exact blob size
    if (fseek(sWavesFp, 12L + (long)off, SEEK_SET) != 0)
        return NULL;
    uint8_t hdr[16];
    if (fread(hdr, 1, 16, sWavesFp) != 16)
        return NULL;
    uint16_t type = (uint16_t)(hdr[0] | (hdr[1] << 8));
    uint32_t numSamples = (uint32_t)hdr[12] | ((uint32_t)hdr[13] << 8) | ((uint32_t)hdr[14] << 16) | ((uint32_t)hdr[15] << 24);
    uint32_t blobBytes = (type != 0) ? (((numSamples / 64u) + 1u) * 33u + 16u) : (numSamples + 16u);
    if (off + blobBytes > sWavesDataSize)
        blobBytes = sWavesDataSize - off;
    if (blobBytes > 256u * 1024u)
        return NULL;

    while (sWaveCacheBytes + blobBytes > WAVE_CACHE_MAX_BYTES)
    {
        int ev = -1;
        uint32_t evTick = 0xFFFFFFFFu;
        for (int i = 0; i < WAVE_CACHE_SLOTS; i++)
        {
            if (sWaveSlots[i].data && sWaveSlots[i].lastUse < evTick)
            {
                evTick = sWaveSlots[i].lastUse;
                ev = i;
            }
        }
        if (ev < 0) break;
        free(sWaveSlots[ev].data);
        sWaveCacheBytes -= sWaveSlots[ev].size;
        sWaveSlots[ev].data = NULL;
        sWaveSlots[ev].size = 0;
        emptyIdx = ev;
    }

    int slot = (emptyIdx >= 0) ? emptyIdx : lruIdx;
    if (sWaveSlots[slot].data)
    {
        free(sWaveSlots[slot].data);
        sWaveCacheBytes -= sWaveSlots[slot].size;
        sWaveSlots[slot].data = NULL;
        sWaveSlots[slot].size = 0;
    }

    uint8_t *buf = (uint8_t *)heap_caps_malloc(blobBytes, MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT);
    if (!buf)
        return NULL;
    memcpy(buf, hdr, 16);
    if (blobBytes > 16 && fread(buf + 16, 1, blobBytes - 16, sWavesFp) != blobBytes - 16)
    {
        free(buf);
        return NULL;
    }
    sWaveSlots[slot].off = off;
    sWaveSlots[slot].size = blobBytes;
    sWaveSlots[slot].lastUse = sWaveCacheTick;
    sWaveSlots[slot].data = buf;
    sWaveCacheBytes += blobBytes;
    return buf;
}

bool32 Platform_SkipAudioFrame(void)
{
    return (sPerfMode == 0) ? TRUE : FALSE; // Skip audio in Performance mode; full MP2K+CGB audio in Quality mode
}

void Platform_QueueAudio(float *audioBuffer, s32 bytes)
{
    if (sPerfMode == 0 || !audioBuffer || bytes <= 0)
        return;
    size_t count = (size_t)bytes / (2 * sizeof(float));
    if (count == 0)
        return;
    static EXT_RAM_BSS_ATTR rg_audio_frame_t out[768];
    if (count > 768)
        count = 768;
    for (size_t i = 0; i < count; i++)
    {
        float l = audioBuffer[i * 2];
        float r = audioBuffer[i * 2 + 1];
        if (l > 1.0f) l = 1.0f; else if (l < -1.0f) l = -1.0f;
        if (r > 1.0f) r = 1.0f; else if (r < -1.0f) r = -1.0f;
        out[i].left  = (int16_t)(l * 32767.0f);
        out[i].right = (int16_t)(r * 32767.0f);
    }
    rg_audio_submit(out, count);
}
u8 Platform_GetBorderBackgroundCount(void) { return 1; }
u8 Platform_GetBorderBackground(void) { return 0; }
void Platform_SetBorderBackground(u8 selection) { (void)selection; }
void Platform_ExitApplication(void) { rg_system_switch_app(RG_APP_LAUNCHER, NULL, NULL, 0, 0); }

u8 Platform_GetSetting(enum PlatformSetting setting)
{
    return (setting < PLATFORM_SETTING_COUNT) ? sPlatformSettings[setting] : 0;
}

void Platform_SetSetting(enum PlatformSetting setting, u8 value)
{
    if (setting < PLATFORM_SETTING_COUNT)
        sPlatformSettings[setting] = value;
}

u16 Platform_GetKeyInput(void)
{
    uint32_t b = rg_input_read_gamepad();
    u16 keys = 0; // ReadKeys() expects active-high GBA key bits
    if (b & RG_KEY_A)      keys |= 0x0001u;
    if (b & RG_KEY_B)      keys |= 0x0002u;
    if (b & RG_KEY_SELECT) keys |= 0x0004u;
    if (b & RG_KEY_START)  keys |= 0x0008u;
    if (b & RG_KEY_RIGHT)  keys |= 0x0010u;
    if (b & RG_KEY_LEFT)   keys |= 0x0020u;
    if (b & RG_KEY_UP)     keys |= 0x0040u;
    if (b & RG_KEY_DOWN)   keys |= 0x0080u;
    if (b & RG_KEY_R)      keys |= 0x0100u;
    if (b & RG_KEY_L)      keys |= 0x0200u;
    return keys;
}

static inline uint32_t rgb555_to_565be_pair(uint32_t pair)
{
    uint32_t p0 = pair & 0xFFFFu;
    uint32_t p1 = pair >> 16;
    uint32_t r0 = ((p0 & 0x1Fu) << 11) | ((p0 & 0x3E0u) << 1) | ((p0 >> 10) & 0x1Fu);
    uint32_t r1 = ((p1 & 0x1Fu) << 11) | ((p1 & 0x3E0u) << 1) | ((p1 >> 10) & 0x1Fu);
    r0 = ((r0 >> 8) | (r0 << 8)) & 0xFFFFu;
    r1 = ((r1 >> 8) | (r1 << 8)) & 0xFFFFu;
    return r0 | (r1 << 16);
}

static inline bool has_hblank_dma(void)
{
    return ((REG_DMA0CNT_H & 0xB000u) == 0xA000u) ||
           ((REG_DMA1CNT_H & 0xB000u) == 0xA000u) ||
           ((REG_DMA2CNT_H & 0xB000u) == 0xA000u) ||
           ((REG_DMA3CNT_H & 0xB000u) == 0xA000u);
}

void VBlankIntrWait(void)
{
    float spd = rg_system_get_app_speed();
    if (spd < 0.2f) spd = 1.0f;
    speedUp = (spd > 1.05f);

    int skip = 1;
    if (spd > 1.05f)
    {
        skip = (int)(spd + 0.49f);
        if (skip < 2) skip = 2;
        if (skip > 4) skip = 4;
    }

    sFrameCounter++;
    bool doRender = (skip == 1) || ((sFrameCounter % (uint32_t)skip) == 0);
    // In Quality mode + Auto (or 30 fps), render every 2nd frame so audio + game logic
    // stay locked at an exact 60.0 Hz with zero USB DAC underruns!
    if (skip == 1 && (sFramePace == 2 || (sFramePace == 0 && sPerfMode == 1)))
        doRender = ((sFrameCounter & 1u) == 0);

    if (!doRender)
    {
        REG_VCOUNT = 161;
        REG_DISPSTAT |= INTR_FLAG_VBLANK;
        RunDMAs(DMA_HBLANK);
        if ((REG_IE & INTR_FLAG_VBLANK) && gIntrTable[4])
            gIntrTable[4]();
        m4aSoundVSync();
        REG_DISPSTAT &= ~INTR_FLAG_VBLANK;
        rg_system_tick(0);
        sLogFrames++;
        // Only pace skipped frames to 60 Hz at normal speed (<= 1.05x) and non-Unlocked pace
        if (spd <= 1.05f && sFramePace != 3)
        {
            int64_t frame_us = 16667;
            int64_t now_us = esp_timer_get_time();
            if (sNextFrameUs == 0 || now_us - sNextFrameUs > frame_us * 2)
                sNextFrameUs = now_us + frame_us;
            else
                sNextFrameUs += frame_us;
            int64_t wait_us = sNextFrameUs - now_us;
            if (wait_us > 1500)
                rg_task_delay((uint32_t)(wait_us / 1000));
        }
        else
        {
            sNextFrameUs = 0;
        }
        return;
    }

    int64_t t0 = esp_timer_get_time();

    // Ensure any previous async blit on Core 1 has finished before reusing Core 1
    int64_t wait_us_blit = 0;
    if (sBlitInFlight)
    {
        int64_t tw0 = esp_timer_get_time();
        xSemaphoreTake(sBlitDoneSem, portMAX_DELAY);
        wait_us_blit = esp_timer_get_time() - tw0;
        sBlitInFlight = false;
    }

    rg_surface_t *surf = sSurface[sWriteIdx];
    uint16_t *drawBuf = (uint16_t *)surf->data;
    sWriteIdx = (sWriteIdx + 1) % 3;

    // Split scanlines across Core 0 (0..79) and Core 1 (80..159) when safe
    bool canParallel = (sWorkerTask != NULL) &&
                       !(REG_DISPSTAT & DISPSTAT_HBLANK_INTR) &&
                       !has_hblank_dma();
    bool is565be = false;
    if (canParallel)
    {
        SyncPlttCache();
        sActiveDrawBuf = drawBuf;
        sCmdType = CMD_DRAW_BOTTOM;
        xSemaphoreGive(sCmdSem);

        DrawFrameRange(drawBuf, 0, SPLIT_Y);
        xSemaphoreTake(sDrawDoneSem, portMAX_DELAY);
        is565be = gLastFrameIs565BE;

        // Fire VCount interrupt once after both halves complete if armed
        u16 lyc = (REG_DISPSTAT >> 8) & 0xFF;
        if (lyc < GBA_H && (REG_DISPSTAT & DISPSTAT_VCOUNT_INTR) && gIntrTable[0])
        {
            REG_VCOUNT = lyc;
            REG_DISPSTAT |= INTR_FLAG_VCOUNT;
            gIntrTable[0]();
            REG_DISPSTAT &= ~INTR_FLAG_VCOUNT;
        }
    }
    else
    {
        DrawFrame(drawBuf);
        is565be = gLastFrameIs565BE;
    }

    REG_VCOUNT = 161;
    REG_DISPSTAT |= INTR_FLAG_VBLANK;
    RunDMAs(DMA_HBLANK);
    if ((REG_IE & INTR_FLAG_VBLANK) && gIntrTable[4])
        gIntrTable[4]();
    m4aSoundVSync();
    REG_DISPSTAT &= ~INTR_FLAG_VBLANK;
    int64_t t1 = esp_timer_get_time();

    // Kick async display submit (zero conversion when Mode 0 direct RGB565_BE!)
    if (sWorkerTask != NULL)
    {
        sActiveBlitSurface = surf;
        sActiveBlitIs565BE = is565be;
        sCmdType = CMD_BLIT;
        sBlitInFlight = true;
        xSemaphoreGive(sCmdSem);
    }
    else
    {
        blit_and_submit(surf, is565be);
    }

    rg_system_tick(0);

    int64_t t2 = esp_timer_get_time();
    sAccumDrawUs += (t1 - t0 - wait_us_blit);
    sAccumBlitUs += sLastWorkerBlitUs;
    sLogFrames++;

    if (sLastLogUs == 0)
        sLastLogUs = t2;
    else if (t2 - sLastLogUs >= 2000000)
    {
        int64_t elapsed = t2 - sLastLogUs;
        float fps = (float)sLogFrames * 1000000.0f / (float)elapsed;
        float draw_ms = (float)sAccumDrawUs / (float)(sLogFrames * 1000);
        float blit_ms = (float)sAccumBlitUs / (float)(sLogFrames * 1000);
        RG_LOGI("[FR] %.1f fps | draw=%.1f ms | blit=%.1f ms", fps, draw_ms, blit_ms);
        sLastLogUs = t2;
        sLogFrames = 0;
        sAccumDrawUs = 0;
        sAccumBlitUs = 0;
    }

    // Retro-Go MENU / OPTION handling
    uint32_t buttons = rg_input_read_gamepad();
    int64_t now = rg_system_timer();
    if (buttons & RG_KEY_MENU)
    {
        if (!sMenuHeld) { sMenuHeld = true; sMenuStart = now; }
        else if (now - sMenuStart >= 450000) { sMenuHeld = false; rg_gui_game_menu(); }
    }
    else sMenuHeld = false;

    if ((buttons & RG_KEY_OPTION) && !sOptionDown)
    {
        sOptionDown = true;
        rg_gui_options_menu();
    }
    else if (!(buttons & RG_KEY_OPTION)) sOptionDown = false;

    // Drift-free steady 60 Hz pacing (Quality mode renders every 2nd frame above, so audio stays exact 60 Hz!)
    int pace = sFramePace;
    if (spd <= 1.05f && pace != 3)
    {
        int64_t frame_us = 16667;
        int64_t now_us = esp_timer_get_time();
        if (sNextFrameUs == 0 || now_us - sNextFrameUs > frame_us * 2)
            sNextFrameUs = now_us + frame_us;
        else
            sNextFrameUs += frame_us;

        int64_t wait_us = sNextFrameUs - now_us;
        if (wait_us > 1500)
            rg_task_delay((uint32_t)(wait_us / 1000));
    }
    else
    {
        sNextFrameUs = 0;
    }
}

static u8 bin_to_bcd(u8 b) { return (u8)(((b / 10) << 4) | (b % 10)); }
void Platform_GetStatus(struct SiiRtcInfo *rtc) { if (rtc) rtc->status = SIIRTCINFO_24HOUR; }
void Platform_SetStatus(struct SiiRtcInfo *rtc) { (void)rtc; }
void Platform_GetDateTime(struct SiiRtcInfo *rtc)
{
    if (!rtc) return;
    time_t now = time(NULL);
    struct tm *t = localtime(&now);
    rtc->year = bin_to_bcd((u8)((t->tm_year + 1900) % 100));
    rtc->month = bin_to_bcd((u8)(t->tm_mon + 1));
    rtc->day = bin_to_bcd((u8)t->tm_mday);
    rtc->dayOfWeek = (u8)t->tm_wday;
    rtc->hour = bin_to_bcd((u8)t->tm_hour);
    rtc->minute = bin_to_bcd((u8)t->tm_min);
    rtc->second = bin_to_bcd((u8)t->tm_sec);
}
void Platform_SetDateTime(struct SiiRtcInfo *rtc) { (void)rtc; }
void Platform_GetTime(struct SiiRtcInfo *rtc) { Platform_GetDateTime(rtc); }
void Platform_SetTime(struct SiiRtcInfo *rtc) { (void)rtc; }
void Platform_SetAlarm(u8 *alarmData) { (void)alarmData; }
void SoftReset(u32 resetFlags) { (void)resetFlags; DoSoftReset(); }
