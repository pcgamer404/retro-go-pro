#include <stddef.h>
#include <stdint.h>
#include <stdbool.h>
#include <rg_system.h>
#include <rg_input.h>
#include <rg_gui.h>
#include <esp_timer.h>

extern int gta2_game_init(void);
extern int gta2_game_frame(void);
extern void gta2_game_key(int scancode, int vk, int down);
extern int gta2_game_in_menu(void);
extern void gta2_esp_render_init(void);
extern void gta2_n64_audio_init(void);
extern int g_gta2_audio_enabled;

rg_gui_event_t gta2_audio_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
        g_gta2_audio_enabled = !g_gta2_audio_enabled;
    option->value = g_gta2_audio_enabled ? "SFX" : "OFF";
    return (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
               ? RG_DIALOG_REDRAW : RG_DIALOG_VOID;
}

extern int g_gta2_cheats_master;
extern int g_gta2_cheat_health;
extern int g_gta2_cheat_ammo;
extern int g_gta2_cheat_nocops;
extern int g_gta2_aim_sight;
extern int g_gta2_foot_zoom_pct;
extern int g_gta2_car_zoom_pct;

rg_gui_event_t gta2_aim_sight_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
        g_gta2_aim_sight = !g_gta2_aim_sight;
    option->value = g_gta2_aim_sight ? "ON" : "OFF";
    return (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
               ? RG_DIALOG_REDRAW : RG_DIALOG_VOID;
}

static const int s_foot_zooms[] = {120, 140, 165, 185, 200};
static char *s_foot_zoom_labels[] = {"120%", "140%", "165%", "185%", "200%"};

const char *gta2_foot_zoom_str(void)
{
    for (int i = 0; i < 5; i++) if (s_foot_zooms[i] == g_gta2_foot_zoom_pct) return s_foot_zoom_labels[i];
    return "165%";
}

rg_gui_event_t gta2_foot_zoom_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    int idx = 2;
    for (int i = 0; i < 5; i++) if (s_foot_zooms[i] == g_gta2_foot_zoom_pct) idx = i;
    if (event == RG_DIALOG_PREV) idx = (idx + 4) % 5;
    else if (event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER) idx = (idx + 1) % 5;
    g_gta2_foot_zoom_pct = s_foot_zooms[idx];
    option->value = s_foot_zoom_labels[idx];
    return (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
               ? RG_DIALOG_REDRAW : RG_DIALOG_VOID;
}

static const int s_car_zooms[] = {90, 105, 120, 135, 150};
static char *s_car_zoom_labels[] = {"90%", "105%", "120%", "135%", "150%"};

const char *gta2_car_zoom_str(void)
{
    for (int i = 0; i < 5; i++) if (s_car_zooms[i] == g_gta2_car_zoom_pct) return s_car_zoom_labels[i];
    return "105%";
}

rg_gui_event_t gta2_car_zoom_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    int idx = 1;
    for (int i = 0; i < 5; i++) if (s_car_zooms[i] == g_gta2_car_zoom_pct) idx = i;
    if (event == RG_DIALOG_PREV) idx = (idx + 4) % 5;
    else if (event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER) idx = (idx + 1) % 5;
    g_gta2_car_zoom_pct = s_car_zooms[idx];
    option->value = s_car_zoom_labels[idx];
    return (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
               ? RG_DIALOG_REDRAW : RG_DIALOG_VOID;
}
extern void gta2_cheats_tick(void);
extern void gta2_cheat_repair_car(void);
extern void gta2_cheat_give_guns(void);
extern void gta2_cheat_give_cash(void);
extern int gta2_cheat_spawn_car(void);

static rg_gui_event_t cheat_toggle_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    int *flag = NULL;
    switch (option->arg)
    {
        case 0: flag = &g_gta2_cheats_master; break;
        case 1: flag = &g_gta2_cheat_health; break;
        case 2: flag = &g_gta2_cheat_ammo; break;
        case 3: flag = &g_gta2_cheat_nocops; break;
        default: return RG_DIALOG_VOID;
    }
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
    {
        *flag = !(*flag);
    }
    option->value = *flag ? "ON" : "OFF";
    return (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
               ? RG_DIALOG_REDRAW
               : RG_DIALOG_VOID;
}

static rg_gui_event_t cheat_action_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    if (event == RG_DIALOG_ENTER)
    {
        switch (option->arg)
        {
            case 10: gta2_cheat_repair_car(); rg_gui_alert("Cheats", "Car & Health restored!"); break;
            case 11: gta2_cheat_give_guns();  rg_gui_alert("Cheats", "All weapons added!"); break;
            case 12: gta2_cheat_give_cash();  rg_gui_alert("Cheats", "+$100,000 added!"); break;
            case 13:
                if (gta2_cheat_spawn_car())
                    rg_gui_alert("Cheats", "Sports car spawned!");
                else
                    rg_gui_alert("Cheats", "Blocked — move to open area");
                break;
            default: break;
        }
        return RG_DIALOG_CANCEL;
    }
    return RG_DIALOG_VOID;
}

rg_gui_event_t gta2_cheats_menu_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    (void)option;
    if (event == RG_DIALOG_ENTER)
    {
        const rg_gui_option_t items[] = {
            {0,  "Master Cheats",     g_gta2_cheats_master ? "ON" : "OFF", RG_DIALOG_FLAG_NORMAL, &cheat_toggle_cb},
            RG_DIALOG_SEPARATOR,
            {1,  "Unlimited Health",  g_gta2_cheat_health  ? "ON" : "OFF", RG_DIALOG_FLAG_NORMAL, &cheat_toggle_cb},
            {2,  "Unlimited Ammo",    g_gta2_cheat_ammo    ? "ON" : "OFF", RG_DIALOG_FLAG_NORMAL, &cheat_toggle_cb},
            {3,  "No Wanted Level",   g_gta2_cheat_nocops  ? "ON" : "OFF", RG_DIALOG_FLAG_NORMAL, &cheat_toggle_cb},
            RG_DIALOG_SEPARATOR,
            {10, "Repair Car",        "Run",                               RG_DIALOG_FLAG_NORMAL, &cheat_action_cb},
            {11, "Give All Guns",     "Run",                               RG_DIALOG_FLAG_NORMAL, &cheat_action_cb},
            {12, "Give Cash (+100k)", "Run",                               RG_DIALOG_FLAG_NORMAL, &cheat_action_cb},
            {13, "Spawn Sports Car",  "Run",                               RG_DIALOG_FLAG_NORMAL, &cheat_action_cb},
            RG_DIALOG_END
        };
        rg_gui_dialog("Cheats", items, 0);
        return RG_DIALOG_REDRAW;
    }
    return RG_DIALOG_VOID;
}

// DirectInput scancodes + Windows VK codes used by GTA 2
typedef struct {
    uint32_t rg_mask;
    int scancode;
    int vk;
} key_map_t;

static const key_map_t s_game_keys[] = {
    { RG_KEY_UP,     0x11, 'W'  }, // Accelerate / Up
    { RG_KEY_DOWN,   0x1F, 'S'  }, // Brake / Reverse / Down
    { RG_KEY_LEFT,   0x1E, 'A'  }, // Left (Y+LEFT = Prev weapon)
    { RG_KEY_RIGHT,  0x20, 'D'  }, // Right (Y+RIGHT = Next weapon)
    { RG_KEY_A,      0x26, 'L'  }, // Fire
    { RG_KEY_B,      0x39, ' '  }, // Handbrake / Jump
    { RG_KEY_START,  0x1C, 0x0D }, // Enter / Exit car
};

static const key_map_t s_menu_keys[] = {
    { RG_KEY_UP,     0xC8, 0x26 }, // Up Arrow
    { RG_KEY_DOWN,   0xD0, 0x28 }, // Down Arrow
    { RG_KEY_LEFT,   0xCB, 0x25 }, // Left Arrow
    { RG_KEY_RIGHT,  0xCD, 0x27 }, // Right Arrow
    { RG_KEY_A,      0x1C, 0x0D }, // Enter
    { RG_KEY_B,      0x1C, 0x0D }, // Enter
    { RG_KEY_X,      0x01, 0x1B }, // Esc / Back
    { RG_KEY_START,  0x1C, 0x0D }, // Enter
    { RG_KEY_SELECT, 0x01, 0x1B }, // Esc
};

static uint32_t s_prev_btns = 0;
static int s_held_scancode[16];
static int s_held_vk[16];
static uint32_t s_held_mask[16];
static int64_t s_menu_start = 0;
static bool s_menu_held = false;
static bool s_option_down = false;
static bool s_y_used_combo = false;
static bool s_select_esc_sent = false;
static int64_t s_select_start = 0;
static bool s_select_held = false;

static void release_all_held(void)
{
    for (size_t i = 0; i < 16; i++)
    {
        if (s_held_mask[i])
        {
            gta2_game_key(s_held_scancode[i], s_held_vk[i], 0);
            s_held_mask[i] = 0;
        }
    }
}

static void poll_input(void)
{
    uint32_t b = rg_input_read_gamepad();
    int64_t now = rg_system_timer();

    if ((b & RG_KEY_SELECT) && (b & RG_KEY_START))
    {
        // Open Retro-Go Game Menu cleanly without forwarding Esc/Enter to GTA 2
        s_select_held = false;
        s_select_esc_sent = false;
        release_all_held();
        s_prev_btns = b;
        rg_gui_game_menu();
        return;
    }

    if (b & RG_KEY_MENU)
    {
        if (!s_menu_held) { s_menu_held = true; s_menu_start = now; }
        else if (now - s_menu_start >= 300000) { s_menu_held = false; release_all_held(); rg_gui_game_menu(); }
    }
    else s_menu_held = false;

    if ((b & RG_KEY_OPTION) && !s_option_down)
    {
        s_option_down = true;
        rg_gui_options_menu();
    }
    else if (!(b & RG_KEY_OPTION)) s_option_down = false;

    bool in_menu = gta2_game_in_menu() != 0;

    // In-game hold SELECT (~250ms alone) -> GTA 2 Pause (F6) instead of Esc (Quit)
    if (!in_menu)
    {
        if (b & RG_KEY_SELECT)
        {
            if (!s_select_held)
            {
                s_select_held = true;
                s_select_esc_sent = false;
                s_select_start = now;
            }
            else if (!s_select_esc_sent && (now - s_select_start >= 250000))
            {
                s_select_esc_sent = true;
                gta2_game_key(0x40, 0x75, 1); // F6 = Pause
            }
        }
        else if (s_select_held)
        {
            if (s_select_esc_sent)
                gta2_game_key(0x40, 0x75, 0);
            s_select_held = false;
            s_select_esc_sent = false;
        }
    }

    uint32_t changed = b ^ s_prev_btns;
    if (changed)
    {
        // In-game Y combos: Y+LEFT = prev gun, Y+RIGHT = next gun, Y tap = special (Tab)
        uint32_t skip_mask = 0;
        if (!in_menu)
        {
            if ((changed & RG_KEY_Y) && (b & RG_KEY_Y))
            {
                s_y_used_combo = false;
            }
            if (b & RG_KEY_Y)
            {
                if ((changed & RG_KEY_LEFT) && (b & RG_KEY_LEFT))
                {
                    s_y_used_combo = true;
                    gta2_game_key(0x24, 'J', 1); // Prev weapon
                }
                else if ((changed & RG_KEY_LEFT) && !(b & RG_KEY_LEFT))
                {
                    gta2_game_key(0x24, 'J', 0);
                }
                if ((changed & RG_KEY_RIGHT) && (b & RG_KEY_RIGHT))
                {
                    s_y_used_combo = true;
                    gta2_game_key(0x25, 'K', 1); // Next weapon
                }
                else if ((changed & RG_KEY_RIGHT) && !(b & RG_KEY_RIGHT))
                {
                    gta2_game_key(0x25, 'K', 0);
                }
                skip_mask = RG_KEY_LEFT | RG_KEY_RIGHT;
            }
            if ((changed & RG_KEY_Y) && !(b & RG_KEY_Y))
            {
                // Release weapon keys just in case
                gta2_game_key(0x24, 'J', 0);
                gta2_game_key(0x25, 'K', 0);
                if (!s_y_used_combo)
                {
                    // Clean tap of Y -> Special (Tab)
                    gta2_game_key(0x0F, 0x09, 1);
                    gta2_game_key(0x0F, 0x09, 0);
                }
                s_y_used_combo = false;
            }
        }

        const key_map_t *tbl = in_menu ? s_menu_keys : s_game_keys;
        size_t n = in_menu ? (sizeof(s_menu_keys) / sizeof(s_menu_keys[0]))
                           : (sizeof(s_game_keys) / sizeof(s_game_keys[0]));
        for (size_t i = 0; i < n; i++)
        {
            uint32_t m = tbl[i].rg_mask;
            if ((changed & m) && !(skip_mask & m))
            {
                if (b & m)
                {
                    s_held_scancode[i] = tbl[i].scancode;
                    s_held_vk[i] = tbl[i].vk;
                    s_held_mask[i] = m;
                    gta2_game_key(tbl[i].scancode, tbl[i].vk, 1);
                }
                else
                {
                    // Release the exact scancode/vk that was sent on press
                    if (s_held_mask[i] == m)
                        gta2_game_key(s_held_scancode[i], s_held_vk[i], 0);
                    else
                        gta2_game_key(tbl[i].scancode, tbl[i].vk, 0);
                    s_held_mask[i] = 0;
                }
            }
        }
        s_prev_btns = b;
    }
}

int gta2_esp_main(void)
{
    gta2_esp_render_init();
    gta2_n64_audio_init();
    RG_LOGI("[GTA2] Calling gta2_game_init()...");
    int rc = gta2_game_init();
    if (rc != 0)
    {
        RG_LOGE("[GTA2] gta2_game_init failed with code %d", rc);
        rg_gui_alert("GTA 2", "Engine init failed.\nCheck COM4 serial log.");
        return rc;
    }
    RG_LOGI("[GTA2] Init OK! Entering main loop...");

    for (;;)
    {
        poll_input();
        int r = gta2_game_frame();
        gta2_cheats_tick();
        rg_system_tick(0);
        if (r != -1)
        {
            RG_LOGI("[GTA2] Engine exited with code %d", r);
            return r;
        }
        rg_task_yield();
    }
}
