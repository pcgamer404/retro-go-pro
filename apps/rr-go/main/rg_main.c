#include "rg_system.h"
#include "rg_storage.h"
#include "rg_display.h"
#include "rg_gui.h"
#include <stdio.h>
#include <string.h>

extern int rr_main(int argc, char **argv);
extern const char *CD_META;

static void rr_task(void *arg)
{
    const rg_config_t config = {
        .sampleRate = 22050,
        .storageRequired = true,
        .romRequired = false,
        .frameRate = 60,
        .mallocAlwaysInternal = 1,
    };
    rg_app_t *app = rg_system_init(&config);

    // Use the selected ISO from the launcher, or auto-detect in /sd/roms/rr/
    if (app->romPath && app->romPath[0]) {
        CD_META = app->romPath;
    } else if (rg_storage_exists("/sd/roms/rr/Ridge Racer.iso")) {
        CD_META = "/sd/roms/rr/Ridge Racer.iso";
    } else {
        CD_META = "/sd/roms/rr/data.iso";
    }

    // Build PSX.EXE path next to the selected ISO
    static char exe_path[256];
    const char *sep = strrchr(CD_META, '/');
    if (sep && (size_t)(sep - CD_META) < sizeof(exe_path) - 16) {
        size_t dir_len = (size_t)(sep - CD_META);
        memcpy(exe_path, CD_META, dir_len);
        strcpy(exe_path + dir_len, "/PSX.EXE");
    } else {
        strcpy(exe_path, "/sd/roms/rr/PSX.EXE");
    }

    if (!rg_storage_exists(exe_path)) {
        rg_gui_alert("Ridge Racer", "PSX.EXE not found next to data.iso.");
        rg_system_exit();
    }

    RG_LOGI("Starting Ridge Racer: ISO=%s EXE=%s", CD_META, exe_path);
    char *argv[] = {"rr-go", "0", exe_path, NULL};
    rr_main(3, argv);
    rg_system_exit();
}

void app_main(void)
{
    if (!rg_task_create("rr", rr_task, NULL, 24 * 1024, 1, RG_TASK_PRIORITY_1, 0)) {
        RG_PANIC("Could not create Ridge Racer task");
    }
    while (1) {
        rg_task_delay(1000);
    }
}
