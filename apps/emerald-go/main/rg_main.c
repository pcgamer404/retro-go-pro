#include <stddef.h>
#include <rg_system.h>
#include <rg_display.h>
#include <rg_input.h>
#include <rg_gui.h>
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>

extern void Platform_Init(void);
extern void AgbMain(void);
extern void firered_options_cb(rg_gui_option_t *dest);
extern bool firered_save_state_cb(const char *filename);
extern bool firered_load_state_cb(const char *filename);
extern bool firered_screenshot_cb(const char *filename, int width, int height);

static void firered_task(void *arg)
{
    (void)arg;
    RG_LOGI("Starting Pokemon Emerald (native decomp)...");
    Platform_Init();
    AgbMain();
    vTaskDelete(NULL);
}

void app_main(void)
{
    rg_system_init(&(const rg_config_t){
        .sampleRate = 21060,
        .frameRate = 60,
        .storageRequired = true,
        .mallocAlwaysInternal = 1024,
        .handlers = {
            .options = firered_options_cb,
            .saveState = firered_save_state_cb,
            .loadState = firered_load_state_cb,
            .screenshot = firered_screenshot_cb,
        },
    });

    // Keep headroom for the decomp's deep overworld/menu and save-restore paths.
    BaseType_t rc = xTaskCreatePinnedToCore(firered_task, "emerald", 24576, NULL, 2, NULL, 0);
    if (rc != pdPASS)
    {
        RG_LOGE("xTaskCreatePinnedToCore failed (%d), running inline!", (int)rc);
        firered_task(NULL);
    }
    // Keep app_main alive: rg_system's monitor task keeps polling main's TCB handle
    // via uxTaskGetStackHighWaterMark(). Returning deletes the task and frees its TCB,
    // which later crashes with LoadProhibited once SD/PNG allocations reuse that memory.
    while (1)
    {
        vTaskDelay(portMAX_DELAY);
    }
}
