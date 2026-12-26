#include <inttypes.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>
#include <errno.h>

#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "freertos/idf_additions.h"
#include "esp_heap_caps.h"
#include "esp_log.h"
#include "esp_random.h"

#include <rg_system.h>
#include <rg_display.h>
#include <rg_surface.h>
#include <rg_storage.h>
#include <rg_gui.h>
#include <rg_audio.h>

#include <SDL.h>

static const char *TAG = "fallout-go";

static rg_app_t *app = NULL;
static rg_surface_t *screen_surf = NULL;

extern "C" void SDL_RG_SetSurface(rg_surface_t *surf);
extern "C" void SDL_RG_ResetTiming();
extern "C" void fo1_fcache_init(void);

extern "C" {
int chmod(const char *path, mode_t mode)
{
    (void)path;
    (void)mode;
    return 0;
}

ssize_t readlink(const char *path, char *buf, size_t bufsiz)
{
    (void)path;
    (void)buf;
    (void)bufsiz;
    errno = EINVAL;
    return -1;
}
}

namespace fo1 {
int main(int argc, char* argv[]);
void compat_set_base_path(const char* basePath);
}

namespace fo2 {
int main(int argc, char* argv[]);
void compat_set_base_path(const char* basePath);
}

#if RG_SCREEN_PIXEL_FORMAT == 0
#define FB_PIXEL_FORMAT RG_PIXEL_565_BE
#else
#define FB_PIXEL_FORMAT RG_PIXEL_565_LE
#endif

// Virtual mouse state (640x480 coordinate space)
static int g_cursor_x = 320;
static int g_cursor_y = 240;
static int g_rel_dx = 0;
static int g_rel_dy = 0;
static Uint32 g_mouse_buttons = 0;
static int64_t g_dpad_hold_start[4] = {0}; // UP, DOWN, LEFT, RIGHT

// Input state
static uint32_t last_input = 0;
static uint32_t suppressed_input = 0;
static volatile bool s_menu_requested = false;
static volatile bool s_engine_exited = false;

// Event queue for gamepad-generated events
#define EVENT_RING_SIZE 32
static SDL_Event s_event_ring[EVENT_RING_SIZE];
static int s_ring_head = 0;
static int s_ring_tail = 0;

static void queue_event(const SDL_Event *ev)
{
    int next = (s_ring_tail + 1) % EVENT_RING_SIZE;
    if (next != s_ring_head) {
        s_event_ring[s_ring_tail] = *ev;
        s_ring_tail = next;
    }
}

static bool dequeue_event(SDL_Event *ev)
{
    if (s_ring_head == s_ring_tail) return false;
    *ev = s_event_ring[s_ring_head];
    s_ring_head = (s_ring_head + 1) % EVENT_RING_SIZE;
    return true;
}

static void push_mouse_motion(int x, int y)
{
    SDL_Event ev;
    memset(&ev, 0, sizeof(ev));
    ev.type = SDL_MOUSEMOTION;
    ev.motion.x = x;
    ev.motion.y = y;
    queue_event(&ev);
}

static void push_mouse_button(Uint8 button, bool down, int x, int y)
{
    SDL_Event ev;
    memset(&ev, 0, sizeof(ev));
    ev.type = down ? SDL_MOUSEBUTTONDOWN : SDL_MOUSEBUTTONUP;
    ev.button.button = button;
    ev.button.state = down ? SDL_PRESSED : SDL_RELEASED;
    ev.button.x = x;
    ev.button.y = y;
    queue_event(&ev);
}

static void push_key_event(SDL_Scancode scancode, SDL_Keycode keycode, bool down)
{
    SDL_Event ev;
    memset(&ev, 0, sizeof(ev));
    ev.type = down ? SDL_KEYDOWN : SDL_KEYUP;
    ev.key.state = down ? SDL_PRESSED : SDL_RELEASED;
    ev.key.keysym.scancode = scancode;
    ev.key.keysym.sym = keycode;
    ev.key.keysym.mod = KMOD_NONE;
    SDL_SetKeyState(keycode, down ? 1 : 0);
    queue_event(&ev);
}

// Retro-Go button mapping for Fallout
typedef struct {
    int rg_key;
    SDL_Scancode scancode;
    SDL_Keycode keycode;
} rg_bind_t;

static const rg_bind_t s_key_binds[] = {
    {RG_KEY_X,      SDL_SCANCODE_I,      SDLK_i},      // Inventory
    {RG_KEY_Y,      SDL_SCANCODE_SPACE,  SDLK_SPACE},  // End Turn / Confirm
    {RG_KEY_START,  SDL_SCANCODE_C,      SDLK_c},      // Character Screen
    {RG_KEY_SELECT, SDL_SCANCODE_ESCAPE, SDLK_ESCAPE}, // Options / ESC
    {0, SDL_SCANCODE_UNKNOWN, (SDL_Keycode)0}
};

extern "C" Uint32 SDL_RG_GetMouseState(int *x, int *y)
{
    if (x) *x = g_cursor_x;
    if (y) *y = g_cursor_y;
    return g_mouse_buttons;
}

extern "C" Uint32 SDL_RG_GetRelativeMouseState(int *x, int *y)
{
    if (x) *x = g_rel_dx;
    if (y) *y = g_rel_dy;
    g_rel_dx = 0;
    g_rel_dy = 0;
    return g_mouse_buttons;
}

extern "C" int SDL_RG_PollEvent(SDL_Event *event)
{
    if (dequeue_event(event)) {
        return 1;
    }

    static int64_t last_gamepad_poll = 0;
    int64_t now = rg_system_timer();
    int64_t dt_us = now - last_gamepad_poll;
    if (dt_us < 8000) {
        return 0;
    }
    last_gamepad_poll = now;

    uint32_t raw_input = rg_input_read_gamepad();
    suppressed_input &= raw_input;
    uint32_t current_input = raw_input & ~suppressed_input;

    // Open Retro-Go menu on MENU button press (executed on app_main's internal SRAM stack)
    if ((current_input & RG_KEY_MENU) && !(last_input & RG_KEY_MENU)) {
        suppressed_input |= RG_KEY_MENU;
        last_input = current_input;
        s_menu_requested = true;
        while (s_menu_requested && !s_engine_exited) {
            rg_task_delay(20);
        }
        return 0;
    }

    // Virtual mouse motion via D-pad (smooth ramp + dt-scaled so scrolling feels consistent)
    static float s_cursor_fx = 320.0f;
    static float s_cursor_fy = 240.0f;
    static float s_cursor_speed = 0.0f;
    if (dt_us < 8000) dt_us = 16000;
    if (dt_us > 50000) dt_us = 50000;
    float dt = (float)dt_us / 16000.0f;

    int dpad_keys[4] = {RG_KEY_UP, RG_KEY_DOWN, RG_KEY_LEFT, RG_KEY_RIGHT};
    int dx_table[4] = {0, 0, -1, 1};
    int dy_table[4] = {-1, 1, 0, 0};

    int old_x = g_cursor_x;
    int old_y = g_cursor_y;

    float vx = 0.0f, vy = 0.0f;
    bool any_dpad = false;
    for (int d = 0; d < 4; d++) {
        if (current_input & dpad_keys[d]) {
            any_dpad = true;
            if (g_dpad_hold_start[d] == 0) {
                g_dpad_hold_start[d] = now;
            }
            vx += (float)dx_table[d];
            vy += (float)dy_table[d];
        } else {
            g_dpad_hold_start[d] = 0;
        }
    }

    if (any_dpad) {
        // Sync float tracker if game clamped/warped cursor
        if (abs((int)s_cursor_fx - g_cursor_x) > 2) s_cursor_fx = (float)g_cursor_x;
        if (abs((int)s_cursor_fy - g_cursor_y) > 2) s_cursor_fy = (float)g_cursor_y;

        // Snappy acceleration: starts responsive at 5 px/frame, ramps smoothly to 16 px/frame
        if (s_cursor_speed < 5.0f) s_cursor_speed = 5.0f;
        else s_cursor_speed += 1.2f * dt;
        if (s_cursor_speed > 16.0f) s_cursor_speed = 16.0f;

        if (vx != 0.0f && vy != 0.0f) {
            vx *= 0.7071f;
            vy *= 0.7071f;
        }
        s_cursor_fx += vx * s_cursor_speed * dt;
        s_cursor_fy += vy * s_cursor_speed * dt;
        if (s_cursor_fx < 0.0f) s_cursor_fx = 0.0f;
        if (s_cursor_fx > 639.0f) s_cursor_fx = 639.0f;
        if (s_cursor_fy < 0.0f) s_cursor_fy = 0.0f;
        if (s_cursor_fy > 479.0f) s_cursor_fy = 479.0f;
        g_cursor_x = (int)(s_cursor_fx + 0.5f);
        g_cursor_y = (int)(s_cursor_fy + 0.5f);
    } else {
        s_cursor_speed = 0.0f;
    }

    if (g_cursor_x != old_x || g_cursor_y != old_y) {
        g_rel_dx += (g_cursor_x - old_x);
        g_rel_dy += (g_cursor_y - old_y);
        push_mouse_motion(g_cursor_x, g_cursor_y);
    }

    // Mouse buttons (A = Left Click, B = Right Click)
    uint32_t changed = current_input ^ last_input;

    g_mouse_buttons = 0;
    if (current_input & RG_KEY_A) g_mouse_buttons |= SDL_BUTTON(SDL_BUTTON_LEFT);
    if (current_input & RG_KEY_B) g_mouse_buttons |= SDL_BUTTON(SDL_BUTTON_RIGHT);

    if (changed & RG_KEY_A) {
        push_mouse_button(SDL_BUTTON_LEFT, (current_input & RG_KEY_A) != 0, g_cursor_x, g_cursor_y);
    }
    if (changed & RG_KEY_B) {
        push_mouse_button(SDL_BUTTON_RIGHT, (current_input & RG_KEY_B) != 0, g_cursor_x, g_cursor_y);
    }

    // Keyboard bindings (X, Y, START, SELECT)
    for (int i = 0; s_key_binds[i].rg_key; i++) {
        if (changed & s_key_binds[i].rg_key) {
            bool down = (current_input & s_key_binds[i].rg_key) != 0;
            push_key_event(s_key_binds[i].scancode, s_key_binds[i].keycode, down);
        }
    }

    last_input = current_input;

    return dequeue_event(event) ? 1 : 0;
}

static bool screenshot_handler(const char *filename, int width, int height)
{
    return screen_surf ? rg_surface_save_image_file(screen_surf, filename, width, height) : false;
}

static bool reset_handler(bool hard)
{
    rg_system_restart();
    return true;
}

static void ensure_fallout_cfg(const char *data_dir)
{
    char cfg_path[512];
    const char *cfg_name = "fallout.cfg";
    snprintf(cfg_path, sizeof(cfg_path), "%s/%s", data_dir, cfg_name);

    // If config does not exist, write optimal memory defaults
    if (!rg_storage_exists(cfg_path)) {
        RG_LOGI("Creating optimized default %s at %s\n", cfg_name, cfg_path);
        FILE *f = fopen(cfg_path, "w");
        if (f) {
            fprintf(f, "[system]\n");
            fprintf(f, "art_cache_size=1\n");
            fprintf(f, "free_space=0\n");
            fprintf(f, "hashing=1\n");
            fprintf(f, "master_dat=master.dat\n");
            fprintf(f, "critter_dat=critter.dat\n");
            fprintf(f, "master_patches=data\n");
            fprintf(f, "critter_patches=data\n");
            fprintf(f, "[preferences]\n");
            fprintf(f, "play_intro=0\n");
            fprintf(f, "subtitles=1\n");
            fprintf(f, "text_delay=2\n");
            fprintf(f, "running=1\n");
            fprintf(f, "[sound]\n");
            fprintf(f, "music=1\n");
            fprintf(f, "music_volume=22000\n");
            fprintf(f, "sndfx_volume=22000\n");
            fprintf(f, "master_volume=22000\n");
            fprintf(f, "cache_size=32\n");
            fclose(f);
        }
    }
}

static void fallout_engine_task(void *arg)
{
    (void)arg;
    RG_LOGI("Starting Fallout 1 engine task...\n");

    char *argv_fake[] = {(char*)"fallout", NULL};
    int argc_fake = 1;

    int ret = fo1::main(argc_fake, argv_fake);

    RG_LOGI("Fallout 1 engine finished (returned %d), exiting.\n", ret);
    s_engine_exited = true;
    vTaskDelete(NULL);
}

extern "C" void app_main(void)
{
    static const rg_config_t config = {
        .sampleRate = 22050,
        .frameRate = 30,
        .storageRequired = true,
        .romRequired = false,
        .handlers = {
            .reset = &reset_handler,
            .screenshot = &screenshot_handler,
        },
        .mallocAlwaysInternal = 0,
    };

    RG_LOGI("Fallout-Go initializing...\n");

    app = rg_system_init(&config);
    if (!app) {
        RG_LOGE("rg_system_init returned NULL\n");
        return;
    }

#ifdef ESP_PLATFORM
    // Route all standard malloc allocations directly to external PSRAM (SPIRAM)
    // to preserve internal SRAM for system/DMA/interrupts and SD card reads.
    heap_caps_malloc_extmem_enable(0);
#endif

    rg_storage_mkdir("/sd/retro-go");
    rg_storage_mkdir("/sd/retro-go/saves");
    rg_storage_mkdir("/sd/retro-go/saves/fallout");
    rg_storage_mkdir("/sd/roms");
    rg_storage_mkdir("/sd/roms/fallout");
    rg_storage_mkdir("/sd/roms/fallout/fallout1");

    // Set working directory directly to Fallout 1 data
    const char *data_dir = "/sd/roms/fallout/fallout1";
    fo1::compat_set_base_path(data_dir);

    char master_dat[512];
    snprintf(master_dat, sizeof(master_dat), "%s/master.dat", data_dir);
    bool found_master = rg_storage_exists(master_dat);
    if (!found_master) {
        snprintf(master_dat, sizeof(master_dat), "%s/MASTER.DAT", data_dir);
        found_master = rg_storage_exists(master_dat);
    }

    RG_LOGI("Target data_dir: %s, master.dat found: %d\n", data_dir, (int)found_master);

    if (!found_master) {
        const char *alert_title = "Fallout 1 Data Missing";
        char alert_msg[256];
        snprintf(alert_msg, sizeof(alert_msg),
                 "Please place master.dat and critter.dat in:\n%s/", data_dir);
        RG_LOGE("%s: %s\n", alert_title, alert_msg);
        rg_gui_alert(alert_title, alert_msg);
        rg_system_exit();
        return;
    }

    ensure_fallout_cfg(data_dir);

    // Change directory to game data directory
    chdir(data_dir);

    // Initialize native 320x240 RGB565 surface (true 2x2 box-average downsample in SDL_Flip)
    screen_surf = rg_surface_create(320, 240, FB_PIXEL_FORMAT, MEM_SLOW);
    if (!screen_surf) {
        RG_LOGE("Failed to allocate 320x240 RGB565 framebuffer\n");
        rg_system_exit();
        return;
    }
    SDL_RG_SetSurface(screen_surf);

    rg_display_set_scaling(RG_DISPLAY_SCALING_FULL);
    rg_display_set_filter(RG_DISPLAY_FILTER_OFF);

    // Initialize 6 MB flash art cache on app_main's internal SRAM stack (required by esp_ota_get_running_partition)
    fo1_fcache_init();

    // Start Fallout 1 engine task with 56KB stack in PSRAM on Core 0
    TaskHandle_t task_handle = NULL;
    BaseType_t ret = xTaskCreatePinnedToCoreWithCaps(
        fallout_engine_task,
        "fallout",
        56 * 1024,
        NULL,
        5,
        &task_handle,
        0,
        MALLOC_CAP_SPIRAM | MALLOC_CAP_8BIT
    );

    if (ret != pdPASS) {
        RG_LOGE("CRITICAL: Failed to create fallout task! ret=%d\n", (int)ret);
        rg_gui_alert("Task Creation Failed", "Could not allocate task stack in PSRAM.");
        rg_system_exit();
        return;
    }

    RG_LOGI("Fallout 1 task created successfully! handle=%p\n", task_handle);

    // Main thread yields and processes system events (on internal SRAM stack)
    while (!s_engine_exited) {
        if (s_menu_requested) {
            rg_gui_game_menu();
            s_menu_requested = false;
        }
        rg_task_delay(50);
    }
    rg_task_delay(200);
    rg_system_exit();
}
