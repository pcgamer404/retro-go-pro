#include <stddef.h>
#include <stdio.h>
#include <esp_heap_caps.h>
#include <rg_system.h>
#include <rg_display.h>
#include <rg_input.h>
#include <rg_gui.h>
#include <rg_storage.h>

extern int gta2_esp_main(void);
extern rg_gui_event_t gta2_cheats_menu_cb(rg_gui_option_t *option, rg_gui_event_t event);
extern rg_gui_event_t gta2_aim_sight_cb(rg_gui_option_t *option, rg_gui_event_t event);
extern rg_gui_event_t gta2_foot_zoom_cb(rg_gui_option_t *option, rg_gui_event_t event);
extern rg_gui_event_t gta2_car_zoom_cb(rg_gui_option_t *option, rg_gui_event_t event);
extern rg_gui_event_t gta2_audio_cb(rg_gui_option_t *option, rg_gui_event_t event);
extern int g_gta2_audio_enabled;
extern int g_gta2_aim_sight;
extern const char *gta2_foot_zoom_str(void);
extern const char *gta2_car_zoom_str(void);

static void gta2_options_handler(rg_gui_option_t *dest)
{
    dest[0] = (rg_gui_option_t){0, "Cheats",    ">",                              RG_DIALOG_FLAG_NORMAL, &gta2_cheats_menu_cb};
    dest[1] = (rg_gui_option_t){0, "Audio",     g_gta2_audio_enabled ? "SFX" : "OFF", RG_DIALOG_FLAG_NORMAL, &gta2_audio_cb};
    dest[2] = (rg_gui_option_t){0, "Aim Sight", g_gta2_aim_sight ? "ON" : "OFF",  RG_DIALOG_FLAG_NORMAL, &gta2_aim_sight_cb};
    dest[3] = (rg_gui_option_t){0, "Foot Zoom", (char *)gta2_foot_zoom_str(),     RG_DIALOG_FLAG_NORMAL, &gta2_foot_zoom_cb};
    dest[4] = (rg_gui_option_t){0, "Car Zoom",  (char *)gta2_car_zoom_str(),      RG_DIALOG_FLAG_NORMAL, &gta2_car_zoom_cb};
    dest[5] = (rg_gui_option_t)RG_DIALOG_END;
}

static void gta2_task(void *arg)
{
    (void)arg;
    const rg_config_t config = {
        .sampleRate = 22050,
        .frameRate = 30,
        .storageRequired = true,
        .romRequired = false,
        .mallocAlwaysInternal = 1024,
        .handlers = {
            .options = gta2_options_handler,
        },
    };
    rg_system_init(&config);

    if (!rg_storage_exists("/sd/roms/gta2/data/e.gxt") &&
        !rg_storage_exists("/sd/roms/gta2/data/E.GXT"))
    {
        RG_LOGE("GTA 2 data folder not found at /sd/roms/gta2/data/");
        rg_gui_alert("GTA 2", "Copy PC GTA 2 data/ folder to\n/sd/roms/gta2/data/");
        rg_system_exit();
    }

    RG_LOGI("Starting Grand Theft Auto 2 (gta2_re ESP32-S3 port)...");
    gta2_esp_main();
    rg_system_exit();
}

void app_main(void)
{
    printf("[GTA2] app_main free int=%u (largest=%u) psram=%u\n",
           (unsigned)heap_caps_get_free_size(MALLOC_CAP_INTERNAL),
           (unsigned)heap_caps_get_largest_free_block(MALLOC_CAP_INTERNAL),
           (unsigned)heap_caps_get_free_size(MALLOC_CAP_SPIRAM));
    if (!rg_task_create("gta2", gta2_task, NULL, 16 * 1024, 1, RG_TASK_PRIORITY_1, 0))
    {
        RG_PANIC("Could not create GTA 2 task");
    }
    while (1)
    {
        rg_task_delay(1000);
    }
}
