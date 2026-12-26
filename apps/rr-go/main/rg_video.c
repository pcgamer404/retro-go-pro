#include <stddef.h>
#include <string.h>
#include "m0/rt.h"
#include "rg_display.h"
#include "rg_input.h"
#include "rg_surface.h"
#include "rg_gui.h"
#include "rg_system.h"
#include <string.h>

double mod_hz = 60.0;

static rg_surface_t *surface;
static int surf_w, surf_h;
static int64_t menu_start;
static bool menu_held, option_down;

int video_init(void)
{
    surf_w = 320;
    surf_h = 240;
    surface = rg_surface_create(surf_w, surf_h, RG_PIXEL_565_BE, MEM_SLOW | MEM_NOPANIC);
    if (!surface) {
        RG_LOGE("Could not allocate Ridge Racer display surface");
        return 0;
    }
    return 1;
}

static inline uint32_t psx555_to_565be_pair(uint32_t pair)
{
    uint32_t p0 = pair & 0xFFFFu;
    uint32_t p1 = pair >> 16;
    uint32_t r0 = ((p0 & 0x1Fu) << 11) | ((p0 & 0x3E0u) << 1) | ((p0 >> 10) & 0x1Fu);
    uint32_t r1 = ((p1 & 0x1Fu) << 11) | ((p1 & 0x3E0u) << 1) | ((p1 >> 10) & 0x1Fu);
    r0 = ((r0 >> 8) | (r0 << 8)) & 0xFFFFu;
    r1 = ((r1 >> 8) | (r1 << 8)) & 0xFFFFu;
    return r0 | (r1 << 16);
}

static int64_t last_log_us, last_frame_end_us, accum_blit_us;
static int64_t last_gpu_us, last_wait_us, last_dma_us;
static unsigned log_frames;

void video_poll_menu(void)
{
    // Handle Retro-Go MENU / OPTION combos on Core 0
    uint32_t buttons = rg_input_read_gamepad();
    int64_t now = rg_system_timer();
    if (buttons & RG_KEY_MENU) {
        if (!menu_held) {
            menu_held = true;
            menu_start = now;
        } else if (now - menu_start >= 450000) {
            menu_held = false;
            rg_gui_game_menu();
        }
    } else {
        menu_held = false;
    }
    if ((buttons & RG_KEY_OPTION) && !option_down) {
        option_down = true;
        rg_gui_options_menu();
    } else if (!(buttons & RG_KEY_OPTION)) {
        option_down = false;
    }
}

void video_image_only(const u16 *v, int x, int y, int w, int h)
{
    int64_t t0 = rg_system_timer();
    if (!surface || !v || w <= 0 || h <= 0) return;

    int dw = w > 320 ? 320 : w;
    int dh = h > 240 ? 240 : h;
    if (dw != surf_w || dh != surf_h) {
        while (rg_display_is_busy()) rg_task_yield();
        rg_surface_free(surface);
        surface = rg_surface_create(dw, dh, RG_PIXEL_565_BE, MEM_SLOW | MEM_NOPANIC);
        if (!surface) return;
        surf_w = dw;
        surf_h = dh;
    }

    uint16_t *dst = (uint16_t *)surface->data;
    int dw2 = dw >> 1;
    for (int j = 0; j < dh; j++) {
        const u16 *src_row = v + (((y + j) & 511) << 10) + (x & 1023);
        uint32_t *dst32 = (uint32_t *)(dst + j * dw);
        const uint32_t *src32 = (const uint32_t *)src_row;
        for (int i = 0; i < dw2; i++) {
            dst32[i] = psx555_to_565be_pair(src32[i]);
        }
    }

    rg_display_submit(surface, 0);
    rg_system_tick(0);

    int64_t t1 = rg_system_timer();
    accum_blit_us += (t1 - t0);
    log_frames++;
    if (last_log_us == 0) {
        extern int64_t rr_gpu_us;
        extern int64_t rr_sync_wait_us;
        extern int64_t rr_dma_us;
        last_log_us = t1;
        last_gpu_us = rr_gpu_us;
        last_wait_us = rr_sync_wait_us;
        last_dma_us = rr_dma_us;
    } else if (t1 - last_log_us >= 2000000) {
        extern int64_t rr_gpu_us;
        extern int64_t rr_sync_wait_us;
        extern int64_t rr_dma_us;
        int64_t cur_gpu = rr_gpu_us;
        int64_t cur_wait = rr_sync_wait_us;
        int64_t cur_dma = rr_dma_us;
        int64_t elapsed = t1 - last_log_us;
        float fps = (float)log_frames * 1000000.0f / (float)elapsed;
        float gpu1_ms = (float)(cur_gpu - last_gpu_us) / (float)(log_frames * 1000);
        float wait_ms = (float)(cur_wait - last_wait_us) / (float)(log_frames * 1000);
        float dma_ms = (float)(cur_dma - last_dma_us) / (float)(log_frames * 1000);
        float blit_ms = (float)accum_blit_us / (float)(log_frames * 1000);
        float frame_ms = (float)elapsed / (float)(log_frames * 1000);
        RG_LOGI("[RR] %.1f fps | frame=%.1f ms | gpu1=%.1f ms | dma=%.1f ms | wait=%.1f ms | blit=%.1f ms (%dx%d)",
                fps, frame_ms, gpu1_ms, dma_ms, wait_ms, blit_ms, dw, dh);
        last_log_us = t1;
        last_gpu_us = cur_gpu;
        last_wait_us = cur_wait;
        last_dma_us = cur_dma;
        log_frames = 0;
        accum_blit_us = 0;
    }
    last_frame_end_us = t1;
}

void video_image(const u16 *v, int x, int y, int w, int h)
{
    video_image_only(v, x, y, w, h);
    video_poll_menu();
}

// PS1 pad bitmask expected by rr-decomp (tools/m0/video.c): active-low
u32 video_pad(void)
{
    uint32_t b = rg_input_read_gamepad();
    u32 p = 0xFFFF;
    if (b & RG_KEY_UP)     p &= ~0x1000u; // D-Pad Up
    if (b & RG_KEY_RIGHT)  p &= ~0x2000u; // D-Pad Right
    if (b & RG_KEY_DOWN)   p &= ~0x4000u; // D-Pad Down
    if (b & RG_KEY_LEFT)   p &= ~0x8000u; // D-Pad Left
    if (b & RG_KEY_A)      p &= ~0x0040u; // Cross (accelerate / confirm)
    if (b & RG_KEY_B)      p &= ~0x0080u; // Square (brake)
    if (b & RG_KEY_X)      p &= ~0x0020u; // Circle (cancel / gear)
    if (b & RG_KEY_Y)      p &= ~0x0010u; // Triangle (view)
    if (b & RG_KEY_L)      p &= ~0x0004u; // L1
    if (b & RG_KEY_R)      p &= ~0x0008u; // R1
    if (b & RG_KEY_START)  p &= ~0x0800u; // Start
    if (b & RG_KEY_SELECT) p &= ~0x0100u; // Select
    return p;
}

int video_negcon(unsigned char *q) { (void)q; return 0; }
int video_closed(void) { return 0; }
void video_quit(void)
{
    if (surface) {
        while (rg_display_is_busy()) rg_task_yield();
        rg_surface_free(surface);
        surface = NULL;
    }
}
