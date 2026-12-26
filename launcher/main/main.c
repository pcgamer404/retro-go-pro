#include <rg_system.h>
#include <sys/time.h>
#include <stdarg.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "applications.h"
#include "bookmarks.h"
#include "browser.h"
#include "core_pool.h"
#include "gui.h"
#include "webui.h"

static rg_app_t *app;

#define SETTING_WEBUI "HTTPFileServer"

static rg_gui_event_t toggle_tab_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    tab_t *tab = gui.tabs[option->arg];
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
    {
        tab->enabled = !tab->enabled;
    }
    strcpy(option->value, tab->enabled ? _("Show") : _("Hide"));
    return RG_DIALOG_VOID;
}

static rg_gui_event_t toggle_tabs_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    if (event == RG_DIALOG_ENTER)
    {
        rg_gui_option_t options[gui.tabs_count + 1];
        rg_gui_option_t *opt = options;

        for (size_t i = 0; i < gui.tabs_count; ++i)
            *opt++ = (rg_gui_option_t){i, gui.tabs[i]->name, "...", 1, &toggle_tab_cb};
        *opt++ = (rg_gui_option_t)RG_DIALOG_END;

        rg_gui_dialog(option->label, options, 0);
    }
    return RG_DIALOG_VOID;
}

static rg_gui_event_t scroll_mode_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    const char *modes[SCROLL_MODE_COUNT] = {_("Center"), _("Paging")};
    const int max = SCROLL_MODE_COUNT - 1;

    if (event == RG_DIALOG_PREV && --gui.scroll_mode < 0)
        gui.scroll_mode = max;
    if (event == RG_DIALOG_NEXT && ++gui.scroll_mode > max)
        gui.scroll_mode = 0;

    gui.scroll_mode %= SCROLL_MODE_COUNT;

    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT)
        return RG_DIALOG_REDRAW;

    strcpy(option->value, modes[gui.scroll_mode]);
    return RG_DIALOG_VOID;
}

static rg_gui_event_t start_screen_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    const char *modes[START_SCREEN_COUNT] = {_("Auto"), _("Carousel"), _("Browser")};
    const int max = START_SCREEN_COUNT - 1;

    if (event == RG_DIALOG_PREV && --gui.start_screen < 0)
        gui.start_screen = max;
    if (event == RG_DIALOG_NEXT && ++gui.start_screen > max)
        gui.start_screen = 0;

    gui.start_screen %= START_SCREEN_COUNT;

    strcpy(option->value, modes[gui.start_screen]);
    return RG_DIALOG_VOID;
}

static rg_gui_event_t show_preview_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    const char *modes[] = {_("None"), _("Cover,Save"), _("Save,Cover"), _("Cover only"), _("Save only")};
    const int max = PREVIEW_MODE_COUNT - 1;

    if (event == RG_DIALOG_PREV && --gui.show_preview < 0)
        gui.show_preview = max;
    if (event == RG_DIALOG_NEXT && ++gui.show_preview > max)
        gui.show_preview = 0;

    gui.show_preview %= PREVIEW_MODE_COUNT;

    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT)
    {
        gui_set_preview(gui_get_current_tab(), NULL);
        if (gui.browse)
        {
            // Ugly hack otherwise gui_load_preview will abort...
            rg_input_wait_for_key(RG_KEY_ALL, false, 1000);
            gui.joystick = 0;
            gui_load_preview(gui_get_current_tab());
        }
        return RG_DIALOG_REDRAW;
    }

    strcpy(option->value, modes[gui.show_preview]);
    return RG_DIALOG_VOID;
}

static rg_gui_event_t color_theme_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    int max = RG_COUNT(gui.themes) - 1;

    if (event == RG_DIALOG_PREV && --gui.color_theme < 0)
        gui.color_theme = max;
    if (event == RG_DIALOG_NEXT && ++gui.color_theme > max)
        gui.color_theme = 0;

    gui.color_theme %= RG_COUNT(gui.themes);
    gui.theme = &gui.themes[gui.color_theme];

    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT)
        return RG_DIALOG_REDRAW;

    sprintf(option->value, "%d/%d", gui.color_theme + 1, max + 1);
    return RG_DIALOG_VOID;
}

static rg_gui_event_t launcher_mode_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    const char *modes[LAUNCHER_MODE_COUNT] = {_("Classic"), _("Neo")};
    const int max = LAUNCHER_MODE_COUNT - 1;

    if (event == RG_DIALOG_PREV && --gui.launcher_mode < 0)
        gui.launcher_mode = max;
    if (event == RG_DIALOG_NEXT && ++gui.launcher_mode > max)
        gui.launcher_mode = 0;

    gui.launcher_mode %= LAUNCHER_MODE_COUNT;

    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT)
    {
        if (gui.launcher_mode == LAUNCHER_MODE_NEO)
            gui.browse = true;
        return RG_DIALOG_REDRAW;
    }

    strcpy(option->value, modes[gui.launcher_mode]);
    return RG_DIALOG_VOID;
}

static rg_gui_event_t neo_bg_mode_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    const char *modes[NEO_BG_COUNT] = {_("Default"), _("Per-game")};
    const int max = NEO_BG_COUNT - 1;

    if (event == RG_DIALOG_PREV && --gui.neo_bg_mode < 0)
        gui.neo_bg_mode = max;
    if (event == RG_DIALOG_NEXT && ++gui.neo_bg_mode > max)
        gui.neo_bg_mode = 0;

    gui.neo_bg_mode %= NEO_BG_COUNT;

    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT)
        return RG_DIALOG_REDRAW;

    strcpy(option->value, modes[gui.neo_bg_mode]);
    return RG_DIALOG_VOID;
}

static rg_gui_event_t startup_app_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    const char *modes[] = {_("Last game"), _("Launcher")};
    int max = 1;

    if (event == RG_DIALOG_PREV && --gui.startup_mode < 0)
        gui.startup_mode = max;
    if (event == RG_DIALOG_NEXT && ++gui.startup_mode > max)
        gui.startup_mode = 0;

    strcpy(option->value, modes[gui.startup_mode % (max + 1)]);
    return RG_DIALOG_VOID;
}

static rg_gui_event_t prebuild_cache_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    if (event == RG_DIALOG_ENTER)
    {
        rg_input_wait_for_key(RG_KEY_ANY, false, 1000);
        #ifdef RG_ENABLE_NETWORKING
        webui_stop();
        #endif
        crc_cache_prebuild();
    }
    return RG_DIALOG_VOID;
}

#ifdef RG_ENABLE_NETWORKING
static rg_gui_event_t webui_switch_cb(rg_gui_option_t *option, rg_gui_event_t event)
{
    bool enabled = rg_settings_get_number(NS_APP, SETTING_WEBUI, 0);
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
    {
        enabled = !enabled;
        webui_stop();
        if (enabled)
            webui_start();
        rg_settings_set_number(NS_APP, SETTING_WEBUI, enabled);
    }
    strcpy(option->value, enabled ? _("On") : _("Off"));
    return RG_DIALOG_VOID;
}
#endif

enum {
    SET_ACT_LAUNCHER = 1,
    SET_ACT_NEO_BG,
    SET_ACT_APPS,
    SET_ACT_WEBUI,
    SET_ACT_OPTIONS,
    SET_ACT_ABOUT,
    SET_ACT_CRC,
};

static void settings_tab_refresh(tab_t *tab)
{
    if (!tab)
        return;

    struct {
        int id;
        char text[64];
    } entries[8];
    int n = 0;

    entries[n].id = SET_ACT_LAUNCHER;
    snprintf(entries[n].text, sizeof(entries[n].text), "Launcher: %s",
             gui.launcher_mode == LAUNCHER_MODE_NEO ? "Neo" : "Classic");
    n++;

    entries[n].id = SET_ACT_NEO_BG;
    snprintf(entries[n].text, sizeof(entries[n].text), "Neo Background: %s",
             gui.neo_bg_mode == NEO_BG_PER_GAME ? "Per-game" : "Default");
    n++;

    entries[n].id = SET_ACT_APPS;
    snprintf(entries[n].text, sizeof(entries[n].text), "App Manager");
    n++;

#ifdef RG_ENABLE_NETWORKING
    entries[n].id = SET_ACT_WEBUI;
    snprintf(entries[n].text, sizeof(entries[n].text), "File Server: %s",
             rg_settings_get_number(NS_APP, SETTING_WEBUI, 0) ? "On" : "Off");
    n++;
#endif

    entries[n].id = SET_ACT_OPTIONS;
    snprintf(entries[n].text, sizeof(entries[n].text), "All Options & Network");
    n++;

    entries[n].id = SET_ACT_ABOUT;
    snprintf(entries[n].text, sizeof(entries[n].text), "About / Software Info");
    n++;

    entries[n].id = SET_ACT_CRC;
    snprintf(entries[n].text, sizeof(entries[n].text), "Build CRC Cache");
    n++;

    gui_resize_list(tab, n);
    tab->listbox.sort_mode = SORT_NONE;
    for (int i = 0; i < n; i++)
    {
        snprintf(tab->listbox.items[i].text, sizeof(tab->listbox.items[i].text), "%s", entries[i].text);
        tab->listbox.items[i].order = entries[i].id;
        tab->listbox.items[i].group = 0;
        tab->listbox.items[i].arg = NULL;
    }
    if (tab->listbox.cursor >= n)
        tab->listbox.cursor = n - 1;
    gui_set_status(tab, "System", "");
}

static void settings_tab_handler(gui_event_t event, void *arg)
{
    tab_t *tab = (tab_t *)arg;
    if (event == TAB_INIT || event == TAB_ENTER || event == TAB_REFRESH)
    {
        settings_tab_refresh(tab);
        return;
    }
    if (event != TAB_ACTION)
        return;

    listbox_item_t *item = gui_get_selected_item(tab);
    if (!item)
        return;

    switch (item->order)
    {
        case SET_ACT_LAUNCHER:
            gui.launcher_mode = (gui.launcher_mode == LAUNCHER_MODE_NEO)
                              ? LAUNCHER_MODE_CLASSIC : LAUNCHER_MODE_NEO;
            if (gui.launcher_mode == LAUNCHER_MODE_NEO)
                gui.browse = true;
            gui_save_config();
            settings_tab_refresh(tab);
            break;

        case SET_ACT_NEO_BG:
            gui.neo_bg_mode = (gui.neo_bg_mode == NEO_BG_PER_GAME)
                            ? NEO_BG_DEFAULT : NEO_BG_PER_GAME;
            gui_save_config();
            settings_tab_refresh(tab);
            break;

        case SET_ACT_APPS: {
            rg_gui_option_t opt = {0, _("App manager"), NULL, RG_DIALOG_FLAG_NORMAL, &core_manager_cb};
            core_manager_cb(&opt, RG_DIALOG_ENTER);
            break;
        }

#ifdef RG_ENABLE_NETWORKING
        case SET_ACT_WEBUI: {
            bool enabled = !rg_settings_get_number(NS_APP, SETTING_WEBUI, 0);
            webui_stop();
            if (enabled)
                webui_start();
            rg_settings_set_number(NS_APP, SETTING_WEBUI, enabled);
            rg_settings_commit();
            settings_tab_refresh(tab);
            break;
        }
#endif

        case SET_ACT_OPTIONS:
            rg_gui_options_menu();
            gui_update_theme();
            gui_save_config();
            rg_settings_commit();
            settings_tab_refresh(tab);
            break;

        case SET_ACT_ABOUT:
            rg_gui_about_menu();
            break;

        case SET_ACT_CRC:
            rg_input_wait_for_key(RG_KEY_ANY, false, 1000);
#ifdef RG_ENABLE_NETWORKING
            webui_stop();
#endif
            crc_cache_prebuild();
            break;

        default:
            break;
    }
}

static void settings_tab_init(void)
{
    tab_t *tab = gui_add_tab("settings", "Settings", NULL, settings_tab_handler);
    if (tab)
        settings_tab_refresh(tab);
}

static void retro_loop(void)
{
    tab_t *tab = NULL;
    int64_t next_repeat = 0;
    int64_t next_idle_event = 0;
    int repeats = 0;
    int joystick, prev_joystick;
    int change_tab = 0;
    int browse_last = -1;
    bool redraw_pending = true;

    gui_init(app->isColdBoot);
    applications_init();
    bookmarks_init();
    settings_tab_init();
    // browser_init();

#ifdef RG_ENABLE_NETWORKING
    rg_network_init();
    if (rg_settings_get_number(NS_APP, SETTING_WEBUI, true))
        webui_start();
#endif

    if (!gui_get_current_tab())
        gui.selected_tab = 0;
    tab = gui_set_current_tab(gui.selected_tab);

    while (true)
    {
        // At the moment the HTTP server has absolute priority because it may change UI elements.
        // It's also risky to let the user do file accesses at the same time (thread safety, SPI, etc)...
        if (gui.http_lock)
        {
            rg_gui_draw_message(_("HTTP Server Busy..."));
            redraw_pending = true;
            rg_task_delay(100);
            continue;
        }

        prev_joystick = gui.joystick;
        joystick = 0;

        if ((gui.joystick = rg_input_read_gamepad()))
        {
            if (prev_joystick != gui.joystick)
            {
                joystick = gui.joystick;
                repeats = 0;
                next_repeat = rg_system_timer() + 400000;
            }
            else if ((rg_system_timer() - next_repeat) >= 0)
            {
                joystick = gui.joystick;
                repeats++;
                next_repeat = rg_system_timer() + 400000 / (repeats + 1);
            }
        }

        if (joystick & (RG_KEY_MENU|RG_KEY_OPTION))
        {
            if (joystick == RG_KEY_MENU)
                rg_gui_about_menu();
            else
                rg_gui_options_menu();

            gui_update_theme();
            gui_save_config();
            rg_settings_commit();
            redraw_pending = true;
        }

        int64_t start_time = rg_system_timer();

        if (!tab->enabled && !change_tab)
        {
            change_tab = 1;
        }

        if (change_tab || gui.browse != browse_last)
        {
            if (change_tab)
            {
                gui_event(TAB_LEAVE, tab);
                tab = gui_set_current_tab(gui.selected_tab + change_tab);
                for (int tabs = gui.tabs_count; !tab->enabled && --tabs > 0;)
                    tab = gui_set_current_tab(gui.selected_tab + change_tab);
                change_tab = 0;
            }

            if (gui.browse)
            {
                if (!tab->initialized)
                {
                    gui_redraw();
                    gui_init_tab(tab);
                }
                gui_event(TAB_ENTER, tab);
            }

            browse_last = gui.browse;
            redraw_pending = true;
        }

        if (gui.launcher_mode == LAUNCHER_MODE_NEO)
        {
            if (!gui.browse)
                gui.browse = true;

            if (joystick == RG_KEY_LEFT) {
                change_tab = -1;
            }
            else if (joystick == RG_KEY_RIGHT) {
                change_tab = 1;
            }
            else if (joystick == RG_KEY_UP) {
                gui_scroll_list(tab, SCROLL_LINE, -1);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_DOWN) {
                gui_scroll_list(tab, SCROLL_LINE, 1);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_SELECT) {
                if (strcmp(tab->name, "settings") != 0)
                    gui_cycle_sort(tab);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_START) {
                if (strcmp(tab->name, "settings") == 0) {
                    gui_event(TAB_ACTION, tab);
                } else {
                    listbox_item_t *sel = gui_get_selected_item(tab);
                    retro_file_t *file = (retro_file_t *)(sel ? sel->arg : NULL);
                    if (file && file->type == RETRO_TYPE_FOLDER)
                        gui_event(TAB_ACTION, tab);
                    else if (file)
                        application_quick_start(file);
                }
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_A) {
                gui_event(TAB_ACTION, tab);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_B) {
                if (tab->navpath) {
                    gui_event(TAB_BACK, tab);
                    redraw_pending = true;
                }
            }
        }
        else if (gui.browse)
        {
            if (joystick == RG_KEY_SELECT) {
                change_tab = -1;
            }
            else if (joystick == RG_KEY_START) {
                change_tab = 1;
            }
            else if (joystick == RG_KEY_UP) {
                gui_scroll_list(tab, SCROLL_LINE, -1);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_DOWN) {
                gui_scroll_list(tab, SCROLL_LINE, 1);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_LEFT) {
                gui_scroll_list(tab, SCROLL_PAGE, -1);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_RIGHT) {
                gui_scroll_list(tab, SCROLL_PAGE, 1);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_A) {
                gui_event(TAB_ACTION, tab);
                redraw_pending = true;
            }
            else if (joystick == RG_KEY_B) {
                if (tab->navpath)
                    gui_event(TAB_BACK, tab);
                else
                    gui.browse = false;
                redraw_pending = true;
            }
        }
        else
        {
            if (joystick & (RG_KEY_UP|RG_KEY_LEFT|RG_KEY_SELECT)) {
                change_tab = -1;
            }
            else if (joystick & (RG_KEY_DOWN|RG_KEY_RIGHT|RG_KEY_START)) {
                change_tab = 1;
            }
            else if (joystick == RG_KEY_A) {
                gui.browse = true;
            }
        }

        if (redraw_pending)
        {
            redraw_pending = false;
            gui_redraw();
        }

        rg_system_tick(rg_system_timer() - start_time);

        if ((gui.joystick|joystick) & RG_KEY_ANY)
        {
            gui.idle_counter = 0;
            next_idle_event = rg_system_timer() + 100000;
        }
        else if (rg_system_timer() >= next_idle_event)
        {
            gui.idle_counter++;
            gui.joystick = 0;
            prev_joystick = 0;
            gui_event(TAB_IDLE, tab);
            next_idle_event = rg_system_timer() + 100000;
            if (gui.idle_counter % 10 == 1)
                redraw_pending = true;
        }
        else if (gui.idle_counter)
        {
            rg_task_delay(10);
        }
    }
}

static void try_migrate(void)
{
    // A handful of retro-go versions used the weird /odroid/*.txt to store books. Let's move them!
    if (rg_settings_get_number(NS_GLOBAL, "Migration", 0) < 1290)
    {
    #ifdef RG_TARGET_ODROID_GO
        rg_storage_mkdir(RG_BASE_PATH_CONFIG);
        rename(RG_STORAGE_ROOT "/odroid/favorite.txt", RG_BASE_PATH_CONFIG "/favorite.txt");
        rename(RG_STORAGE_ROOT "/odroid/recent.txt", RG_BASE_PATH_CONFIG "/recent.txt");
    #endif
        rg_settings_set_number(NS_GLOBAL, "Migration", 1290);
        rg_settings_commit();
    }

    // Some of our save formats have diverged and cause issue when they're shared with Go-Play
    if (rg_settings_get_number(NS_GLOBAL, "Migration", 0) < 1390)
    {
    #ifdef RG_TARGET_ODROID_GO
        if (rg_storage_exists(RG_STORAGE_ROOT "/odroid/data"))
            rg_gui_alert("Save path changed in 1.32",
                "Save format is no longer fully compatible with Go-Play and can cause corruption.\n\n"
                "Please copy the contents of:\n /odroid/data\nto\n /retro-go/saves.");
    #endif
        rg_settings_set_number(NS_GLOBAL, "Migration", 1390);
        rg_settings_commit();
    }

    if (rg_settings_get_number(NS_GLOBAL, "Migration", 0) < 1440)
    {
        // Bit order and default value of the indicators has changed in 1.44, reset it
        rg_settings_set_number(NS_GLOBAL, "Indicators", (1 << RG_INDICATOR_POWER_LOW));
        rg_settings_set_number(NS_GLOBAL, "Migration", 1440);
        rg_settings_commit();
    }
}

void event_handler(int event, void *arg)
{
    if (event == RG_EVENT_REDRAW)
    {
        gui_redraw();
    }
    else if (event == RG_EVENT_GEOMETRY)
    {
        RG_LOGW("Here we should add basic checks and also clear all loaded images...");
        gui.width = rg_display_get_width();
        gui.height = rg_display_get_height();
        if (gui.surface)
        {
            gui.surface->width = gui.width;
            gui.surface->height = gui.height;
            gui.surface->stride = gui.width * 2;
        }
    }
}

static void options_handler(rg_gui_option_t *dest)
{
    const rg_gui_option_t options[] = {
        {0, _("Launcher"),       "-", RG_DIALOG_FLAG_NORMAL, &launcher_mode_cb},
        {0, _("Neo background"), "-", RG_DIALOG_FLAG_NORMAL, &neo_bg_mode_cb},
        {0, _("Color theme"),    "-", RG_DIALOG_FLAG_NORMAL, &color_theme_cb},
        {0, _("Preview"),      "-", RG_DIALOG_FLAG_NORMAL, &show_preview_cb},
        {0, _("Scroll mode"),  "-", RG_DIALOG_FLAG_NORMAL, &scroll_mode_cb},
        {0, _("Start screen"), "-", RG_DIALOG_FLAG_NORMAL, &start_screen_cb},
        {0, _("Hide tabs"),    "-", RG_DIALOG_FLAG_NORMAL, &toggle_tabs_cb},
        #ifdef RG_ENABLE_NETWORKING
        {0, _("File server"),  "-", RG_DIALOG_FLAG_NORMAL, &webui_switch_cb},
        #endif
        {0, _("Startup app"),  "-", RG_DIALOG_FLAG_NORMAL, &startup_app_cb},
        RG_DIALOG_END,
    };
    memcpy(dest, options, sizeof(options));
}

static void about_handler(rg_gui_option_t *dest)
{
    *dest++ = (rg_gui_option_t){0, _("App manager"), NULL, RG_DIALOG_FLAG_NORMAL, &core_manager_cb};
    *dest++ = (rg_gui_option_t)RG_DIALOG_END;
}

static void debug_handler(rg_gui_option_t *dest)
{
    *dest++ = (rg_gui_option_t){0, _("Build CRC cache"), NULL, RG_DIALOG_FLAG_NORMAL, &prebuild_cache_cb};
    *dest++ = (rg_gui_option_t)RG_DIALOG_END;
}

void app_main(void)
{
    app = rg_system_init(&(const rg_config_t){
        .sampleRate = 32000,
        .frameRate = 0,
        .storageRequired = true,
        .isLauncher = true,
        .handlers.event = &event_handler,
        .handlers.options = &options_handler,
        .handlers.about = &about_handler,
        .handlers.debug = &debug_handler,
        .handlers.haveApp = &core_pool_have_app,
        .handlers.switchApp = &core_pool_switch_app,
        // The launcher makes a lot of small allocations and it sometimes fills internal RAM,
        // causing the SD Card driver to stop working.
        .mallocAlwaysInternal = 1024,
    });
    app->configNs = "launcher";

    rg_storage_mkdir(RG_BASE_PATH_CACHE);
    rg_storage_mkdir(RG_BASE_PATH_CONFIG);
    try_migrate();

    core_pool_init();

    retro_loop();
}
