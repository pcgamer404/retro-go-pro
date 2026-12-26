#include <rg_system.h>
#include <stdlib.h>
#include <stdio.h>
#include <ctype.h>
#include <string.h>
#include <errno.h>
#ifdef ESP_PLATFORM
#include <freertos/FreeRTOS.h>
#include <freertos/task.h>
#endif

#include "applications.h"
#include "bookmarks.h"
#include "gui.h"
#include "core_pool.h"

#define CRC_CACHE_MAGIC 0x21112223
#define CRC_CACHE_MAX_ENTRIES 8192
static struct __attribute__((__packed__))
{
    uint32_t magic;
    uint32_t count;
    struct {
        uint32_t key;
        uint32_t crc;
    } entries[CRC_CACHE_MAX_ENTRIES];
} *crc_cache;
static bool crc_cache_dirty = true;

static retro_app_t *apps[48];
static int apps_count = 0;

static int scan_folder_cb(const rg_scandir_t *entry, void *arg)
{
    retro_app_t *app = (retro_app_t *)arg;
    uint8_t type = RETRO_TYPE_INVALID;

    // Skip hidden files
    if (entry->basename[0] == '.')
        return RG_SCANDIR_SKIP;

    if (entry->is_file)
    {
        if (rg_extension_match(entry->basename, app->extensions))
            type = RETRO_TYPE_FILE;
    }
    else if (entry->is_dir)
    {
        RG_LOGI("Found subdirectory '%s'", entry->path);
        type = RETRO_TYPE_FOLDER;
    }

    if (type == RETRO_TYPE_INVALID)
        return RG_SCANDIR_CONTINUE;

    if (app->files_count + 1 > app->files_capacity)
    {
        size_t new_capacity = (app->files_capacity * 1.5) + 1;
        retro_file_t *new_buf = realloc(app->files, new_capacity * sizeof(retro_file_t));
        if (!new_buf)
        {
            RG_LOGW("Ran out of memory, file scanning stopped at %d entries ...", app->files_count);
            return RG_SCANDIR_STOP;
        }
        app->files = new_buf;
        app->files_capacity = new_capacity;
    }

    char *name = rg_bucket_insert(app->filenames, entry->basename, strlen(entry->basename) + 1);
    if (!name)
    {
        RG_LOGW("Ran out of memory for names, file scanning stopped at %d entries ...", app->files_count);
        return RG_SCANDIR_STOP;
    }

    app->files[app->files_count++] = (retro_file_t) {
        .name = name,
        .folder = rg_unique_string(entry->dirname),
        .checksum = 0,
        .missing_cover = 0,
        .saves = 0,
        .type = type,
        .app = (void*)app,
    };

    return RG_SCANDIR_CONTINUE;
}

static int scan_saves_cb(const rg_scandir_t *entry, void *arg)
{
    if (entry->is_file && rg_extension_match(entry->basename, "sav"))
    {
        retro_app_t *app = (retro_app_t *)arg;
        for (size_t i = 0; i < app->files_count; i++)
        {
            retro_file_t *file = &app->files[i];
            if (file->type != RETRO_TYPE_FILE)
                continue;
            // Saves are the rom name with possibly `.sav` or `-0.sav` appended.
            if (strncmp(entry->basename, file->name, strlen(file->name)) == 0)
            {
                // FIXME: Check if folder matches first
                file->saves++;
                break;
            }
        }
    }
    return RG_SCANDIR_CONTINUE;
}

static void application_init(retro_app_t *app)
{
    RG_LOGI("Initializing application '%s' (%s)", app->description, app->partition);

    if (app->initialized)
        return;

    rg_storage_mkdir(app->paths.covers);
    rg_storage_mkdir(app->paths.saves);
    rg_storage_mkdir(app->paths.roms);

    rg_storage_scandir(app->paths.roms, scan_folder_cb, app, RG_SCANDIR_RECURSIVE);
    rg_storage_scandir(app->paths.saves, scan_saves_cb, app, RG_SCANDIR_RECURSIVE);
    if (app->launch_direct)
    {
        if (app->files_count + 1 > app->files_capacity)
        {
            size_t new_capacity = app->files_capacity + 1;
            retro_file_t *new_buf = realloc(app->files, new_capacity * sizeof(retro_file_t));
            if (new_buf)
            {
                app->files = new_buf;
                app->files_capacity = new_capacity;
            }
        }
        if (app->files_count < app->files_capacity)
        {
            app->files[app->files_count++] = (retro_file_t) {
                .name = rg_unique_string(_("Start game")),
                .folder = rg_unique_string(app->paths.roms),
                .type = RETRO_TYPE_LAUNCH,
                .app = app,
            };
        }
    }
    // rg_storage_scandir(app->paths.covers, scan_folder_cb3, app, RG_SCANDIR_RECURSIVE);

    app->use_crc_covers = rg_storage_exists(strcat(app->paths.covers, "/0"));
    app->paths.covers[strlen(app->paths.covers) - 2] = 0;

    app->initialized = true;
}

static const char *get_file_path(retro_file_t *file)
{
    static char buffer[RG_PATH_MAX + 1];
    RG_ASSERT_ARG(file);
    snprintf(buffer, RG_PATH_MAX, "%s/%s", file->folder, file->name);
    return buffer;
}

struct rg_task_s
{
    void (*func)(void *arg);
    void *arg;
    size_t queueDepth;
#ifdef ESP_PLATFORM
    QueueHandle_t queue;
    TaskHandle_t handle;
#else
    rg_task_msg_t msg;
    int msgWaiting;
    void *handle;
#endif
    char name[16];
};

static void safe_switch_app(const char *partition, const char *name, const char *args, int save_slot, uint32_t flags)
{
    rg_task_t *sysmon = rg_task_find("rg_sysmon");
    if (sysmon && sysmon->handle) {
        RG_LOGI("safe_switch_app: deleting sysmon task %p", sysmon->handle);
#ifdef ESP_PLATFORM
        vTaskDelete(sysmon->handle);
#endif
        sysmon->handle = NULL;
    }
    rg_system_switch_app(partition, name, args, save_slot, flags);
}

static void application_start(retro_file_t *file, int load_state)
{
    RG_ASSERT_ARG(file);
    char *part = strdup(file->app->partition);
    char *name = strdup(file->app->short_name);
    char *path = strdup(get_file_path(file));
    int flags = (gui.startup_mode ? RG_BOOT_ONCE : 0) | (load_state != -1 ? RG_BOOT_RESUME : 0);
    bookmark_add(BOOK_TYPE_RECENT, file); // This could relocate *file, but we no longer need it
    safe_switch_app(part, name, path, load_state, flags);
}

static void crc_cache_save(void);

void application_quick_start(retro_file_t *file)
{
    if (!file || !file->app)
        return;
    if (file->type == RETRO_TYPE_FILE)
    {
        crc_cache_save();
        gui_save_config();
        application_start(file, -1);
    }
    else if (file->type == RETRO_TYPE_LAUNCH)
    {
        char *part = strdup(file->app->partition);
        char *name = strdup(file->app->short_name);
        char *args = strdup(file->app->paths.roms);
        int flags = gui.startup_mode ? RG_BOOT_ONCE : 0;
        safe_switch_app(part, name, args, -1, flags);
    }
}

static uint32_t crc_read_file(retro_file_t *file, bool interactive)
{
    uint8_t buffer[0x800];
    uint32_t crc_tmp = 0;
    bool done = false;
    int count = -1;
    FILE *fp;

    if (file == NULL)
        return 0;

    if ((fp = fopen(get_file_path(file), "rb")))
    {
        fseek(fp, file->app->crc_offset, SEEK_SET);

        while (count != 0)
        {
            // Give up on any button press to improve responsiveness
            if (interactive && (gui.joystick = rg_input_read_gamepad()))
                break;

            count = fread(buffer, 1, sizeof(buffer), fp);
            crc_tmp = rg_crc32(crc_tmp, buffer, count);
        }

        done = feof(fp);

        fclose(fp);
    }

    return done ? crc_tmp : 0;
}

static void crc_cache_init(void)
{
    crc_cache = calloc(1, sizeof(*crc_cache));
    if (!crc_cache)
    {
        RG_LOGE("Failed to allocate crc_cache!");
        return;
    }

    void *data_ptr = crc_cache;
    size_t data_len = sizeof(*crc_cache);
    rg_storage_read_file(RG_BASE_PATH_CACHE "/crc32.bin", &data_ptr, &data_len, RG_FILE_USER_BUFFER);
    if (crc_cache->magic == CRC_CACHE_MAGIC && crc_cache->count <= CRC_CACHE_MAX_ENTRIES)
    {
        RG_LOGI("Loaded CRC cache (entries: %d)", (int)crc_cache->count);
        crc_cache_dirty = false;
    }
    else
    {
        crc_cache->count = 0;
    }
}

static void crc_cache_save(void)
{
    if (!crc_cache || !crc_cache_dirty)
        return;

    RG_LOGI("Saving CRC cache...");
    size_t data_len = RG_MIN(8 + (crc_cache->count * sizeof(crc_cache->entries[0])), sizeof(*crc_cache));
    crc_cache_dirty = !rg_storage_write_file(RG_BASE_PATH_CACHE"/crc32.bin", crc_cache, data_len, 0);
}

static uint32_t crc_cache_calc_key(retro_file_t *file)
{
    // return ((uint64_t)rg_crc32(0, (void *)file->name, strlen(file->name)) << 33 | file->size);
    // This should be reasonably unique
    const char *path = get_file_path(file);
    return rg_crc32(0, (const uint8_t *)path, strlen(path));
}

static int crc_cache_find(retro_file_t *file)
{
    if (!crc_cache)
        return -1;

    uint32_t key = crc_cache_calc_key(file);

    for (int i = 0; i < crc_cache->count; i++)
    {
        if (crc_cache->entries[i].key == key)
            return i;
    }

    return -1;
}

static uint32_t crc_cache_lookup(retro_file_t *file)
{
    int index = crc_cache_find(file);
    if (index != -1)
        return crc_cache->entries[index].crc;
    return 0;
}

static void crc_cache_update(retro_file_t *file)
{
    if (!crc_cache)
        return;

    uint32_t key = crc_cache_calc_key(file);
    int index = crc_cache_find(file);
    if (index == -1)
    {
        if (crc_cache->count < CRC_CACHE_MAX_ENTRIES)
            index = crc_cache->count++;
        else
            index = rand() % CRC_CACHE_MAX_ENTRIES;

        RG_LOGI("Adding %08X => %08X to cache (new total: %d)",
            (int)key, (int)file->checksum, (int)crc_cache->count);
    }
    else
    {
        RG_LOGI("Updating %08X => %08X to cache (total: %d)",
            (int)key, (int)file->checksum, (int)crc_cache->count);
    }

    crc_cache->magic = CRC_CACHE_MAGIC;
    crc_cache->entries[index].key = key;
    crc_cache->entries[index].crc = file->checksum;
    crc_cache_dirty = true;

    // crc_cache_save();
}

void crc_cache_prebuild(void)
{
    if (!crc_cache)
        return;

    for (int i = 0; i < apps_count; i++)
    {
        retro_app_t *app = apps[i];

        if (!app->available)
            continue;

        if (!app->initialized)
            application_init(app);

        for (int j = 0; j < app->files_count; j++)
        {
            retro_file_t *file = &app->files[j];
            if (file->type != RETRO_TYPE_FILE)
                continue;

            rg_gui_draw_message(_("Scanning %s %d/%d"), app->short_name, j, app->files_count);

            // Give up on any button press to improve responsiveness
            if (rg_input_read_gamepad())
                break;

            if (file->checksum)
                continue;

            if ((file->checksum = crc_cache_lookup(file)))
                continue;

            if ((file->checksum = crc_read_file(file, true)))
                crc_cache_update(file);
        }

        if (rg_input_read_gamepad())
            break;

        crc_cache_save();
        gui_redraw();
    }

    crc_cache_save();
}

static void tab_refresh(tab_t *tab, const char *selected)
{
    retro_app_t *app = (retro_app_t *)tab->arg;

    memset(&tab->status, 0, sizeof(tab->status));

    const char *basepath = rg_unique_string(app->paths.roms);
    const char *folder = rg_unique_string(tab->navpath ?: basepath);
    size_t items_count = 0;
    char *ext = NULL;

    if (folder == basepath)
        tab->navpath = NULL;

    if (app->files_count > 0)
    {
        gui_resize_list(tab, app->files_count);

        for (size_t i = 0; i < app->files_count; i++)
        {
            retro_file_t *file = &app->files[i];

            if (file->type == RETRO_TYPE_INVALID || !file->name)
                continue;

            if (file->folder != folder && strcmp(file->folder, folder) != 0)
                continue;

            if (file->type == RETRO_TYPE_FOLDER)
            {
                listbox_item_t *item = &tab->listbox.items[items_count++];
                snprintf(item->text, sizeof(item->text), "[%.40s]", file->name);
                item->group = 1;
                item->arg = file;
            }
            else if (file->type == RETRO_TYPE_FILE)
            {
                listbox_item_t *item = &tab->listbox.items[items_count++];
                snprintf(item->text, sizeof(item->text), "%s", file->name);
                if ((ext = strrchr(item->text, '.')))
                    *ext = 0;
                item->group = 2;
                item->arg = file;
            }
            else if (file->type == RETRO_TYPE_LAUNCH)
            {
                listbox_item_t *item = &tab->listbox.items[items_count++];
                snprintf(item->text, sizeof(item->text), "%s", file->name);
                item->group = 0;
                item->arg = file;
            }
        }
    }

    gui_resize_list(tab, items_count);
    gui_sort_list(tab);

    if (items_count == 0)
    {
        gui_resize_list(tab, 6);
        sprintf(tab->listbox.items[0].text, _("Welcome to Retro-Go!"));
        sprintf(tab->listbox.items[1].text, " ");
        sprintf(tab->listbox.items[2].text, _("Place roms in folder: %s"), rg_relpath(app->paths.roms));
        sprintf(tab->listbox.items[3].text, _("With file extension: %s"), app->extensions);
        sprintf(tab->listbox.items[4].text, " ");
        sprintf(tab->listbox.items[5].text, _("You can hide this tab in the menu"));
        tab->listbox.cursor = 4;
    }
    else if (selected)
    {
        for (int i = 0; i < tab->listbox.length; i++)
        {
            retro_file_t *file = tab->listbox.items[i].arg;
            if (file && strcmp(file->name, selected) == 0) // file->folder == selected->folder
            {
                tab->listbox.cursor = i;
                break;
            }
        }
    }

    gui_scroll_list(tab, SCROLL_SET, tab->listbox.cursor);
}

static void event_handler(gui_event_t event, tab_t *tab)
{
    listbox_item_t *item = gui_get_selected_item(tab);
    retro_app_t *app = (retro_app_t *)tab->arg;
    retro_file_t *file = (retro_file_t *)(item ? item->arg : NULL);

    if (event == TAB_INIT)
    {
        application_init(app);
        tab->navpath = NULL;

        retro_file_t *selected = bookmark_find_by_app(BOOK_TYPE_RECENT, app);
        if (selected) // && !rg_storage_exists(get_file_path(selected)))
        {
            // rg_storage_exists can take a long time on large folders (200ms), this is much faster
            for (size_t i = 0; i < app->files_count; ++i)
            {
                retro_file_t *file = &app->files[i];
                if (selected->folder == file->folder && strcmp(selected->name, file->name) == 0)
                {
                    tab->navpath = file->folder;
                    break;
                }
            }
        }

        tab_refresh(tab, selected ? selected->name : NULL);
    }
    else if (event == TAB_DEINIT)
    {
        if (app && app->initialized)
        {
            rg_bucket_free(app->filenames);
            app->filenames = rg_bucket_create(4096);
            app->files_count = 0;
            app->initialized = false;
        }
    }
    else if (event == TAB_REFRESH)
    {
        tab_refresh(tab, NULL);
    }
    else if (event == TAB_ENTER || event == TAB_LEAVE || event == TAB_SCROLL)
    {
        gui_set_status(tab, NULL, "");
        gui_set_preview(tab, NULL);
    }
    else if (event == TAB_IDLE)
    {
        if (file && !tab->preview && gui.idle_counter == 1)
            gui_load_preview(tab);
    }
    else if (event == TAB_ACTION)
    {
        if (file)
        {
            if (file->type == RETRO_TYPE_FOLDER)
            {
                tab->navpath = rg_unique_string(get_file_path(file));
                tab->listbox.cursor = 0;
                tab_refresh(tab, NULL);
            }
            else if (file->type == RETRO_TYPE_FILE)
            {
                application_show_file_menu(file, false);
            }
            else if (file->type == RETRO_TYPE_LAUNCH)
            {
                retro_app_t *target = file->app ? file->app : app;
                char *part = strdup(target->partition);
                char *name = strdup(target->short_name);
                char *args = strdup(target->paths.roms);
                int flags = gui.startup_mode ? RG_BOOT_ONCE : 0;
                safe_switch_app(part, name, args, -1, flags);
            }
        }
    }
    else if (event == TAB_BACK)
    {
        if (tab->navpath)
        {
            const char *from = rg_basename(rg_unique_string(tab->navpath));

            tab->navpath = rg_unique_string(rg_dirname(tab->navpath));
            tab->listbox.cursor = 0;

            tab_refresh(tab, from);
        }
    }
}

bool application_path_to_file(const char *path, retro_file_t *file)
{
    RG_ASSERT_ARG(path && file);

    for (int i = 0; i < apps_count; ++i)
    {
        size_t baselen = strlen(apps[i]->paths.roms);
        if (strncmp(path, apps[i]->paths.roms, baselen) == 0 && path[baselen] == '/')
        {
            *file = (retro_file_t) {
                .name = strdup(rg_basename(path)),
                .folder = rg_unique_string(rg_dirname(path)),
                .saves = 0xFF, // We don't know, but we want gui_load_preview to check if needed
                .type = RETRO_TYPE_FILE,
                .app = apps[i],
            };
            return true;
        }
    }

    return false;
}

bool application_get_file_crc32(retro_file_t *file)
{
    uint32_t crc_tmp = 0;

    if (file == NULL)
        return false;

    if (file->checksum > 0)
        return true;

    if ((crc_tmp = crc_cache_lookup(file)))
    {
        file->checksum = crc_tmp;
    }
    else
    {
        tab_t *tab = gui_get_current_tab();
        gui_set_status(tab, NULL, "CRC32...");
        gui_redraw(); // gui_draw_status(tab);

        if ((crc_tmp = crc_read_file(file, true)))
        {
            file->checksum = crc_tmp;
            crc_cache_update(file);
        }

        gui_set_status(tab, NULL, "");
        gui_redraw(); // gui_draw_status(tab);
    }

    return file->checksum > 0;
}

static void show_file_info(retro_file_t *file)
{
    char filesize[16];
    char filecrc[16] = "Compute";
    rg_stat_t info = rg_storage_stat(get_file_path(file));

    if (!info.exists)
    {
        rg_gui_alert(_("File not found"), file->name);
        return;
    }

    rg_gui_option_t options[] = {
        {0, _("Name"), (char *)file->name, 1, NULL},
        {0, _("Folder"), (char *)file->folder, 1, NULL},
        {0, _("Size"), filesize, 1, NULL},
        {3, _("CRC32"), filecrc, 1, NULL},
        RG_DIALOG_SEPARATOR,
        {5, _("Delete file"), NULL, 1, NULL},
        {1, _("Close"), NULL, 1, NULL},
        RG_DIALOG_END,
    };

    sprintf(filesize, "%d KB", (int)info.size / 1024);

    while (true) // We loop in case we need to update the CRC
    {
        if (file->checksum)
            sprintf(filecrc, "%08X (%d)", (int)file->checksum, file->app->crc_offset);

        switch (rg_gui_dialog(_("File properties"), options, -1))
        {
        case 3:
            application_get_file_crc32(file);
            continue;
        case 5:
            if (rg_gui_confirm(_("Delete selected file?"), 0, 0))
            {
                if (remove(get_file_path(file)) == 0)
                {
                    bookmark_remove(BOOK_TYPE_FAVORITE, file);
                    bookmark_remove(BOOK_TYPE_RECENT, file);
                    file->type = RETRO_TYPE_INVALID;
                    gui_event(TAB_REFRESH, gui_get_current_tab());
                    return;
                }
            }
            continue;
        default:
            return;
        }
    }
}

// NES only: per-ROM core (0 = FCEUmm, 1 = Nofrendo), stored for the nes-go app.
// The key is "Core" + CRC32 of the ROM path.
static char nes_core_key[16];

static rg_gui_event_t nes_core_cb(rg_gui_option_t *opt, rg_gui_event_t event)
{
    int core = rg_settings_get_number("nes-go", nes_core_key,
                                      rg_settings_get_number("nes-go", "Core",
                                                            rg_settings_get_number("nes", nes_core_key,
                                                                                  rg_settings_get_number("nes", "Core", 0)))) ? 1 : 0;
    if (event == RG_DIALOG_PREV || event == RG_DIALOG_NEXT || event == RG_DIALOG_ENTER)
    {
        core = !core;
        rg_settings_set_number("nes-go", nes_core_key, core);
        rg_settings_commit();
        strcpy(opt->value, core ? "Nofrendo" : "FCEUmm");
        return RG_DIALOG_REDRAW;
    }
    strcpy(opt->value, core ? "Nofrendo" : "FCEUmm");
    return RG_DIALOG_VOID;
}

void application_show_file_menu(retro_file_t *file, bool advanced)
{
    char *rom_path = strdup(get_file_path(file));
    char *sram_path = rg_emu_get_path(RG_PATH_SAVE_SRAM, rom_path);
    rg_emu_states_t *savestates = rg_emu_get_states(rom_path, 4);
    bool has_save = savestates->used > 0; // Don't rely on file->saves just yet
    bool has_sram = rg_storage_exists(sram_path);
    bool is_fav = bookmark_exists(BOOK_TYPE_FAVORITE, file);
    int slot = -1;

    rg_gui_option_t choices[] = {
        {0, _("Resume game"), NULL, has_save, NULL},
        {1, _("New game"), NULL, 1, NULL},
        {6, "NES Core", "-", RG_DIALOG_FLAG_HIDDEN, &nes_core_cb},
        RG_DIALOG_SEPARATOR,
        {3, is_fav ? _("Del favorite") : _("Add favorite"), NULL, 1, NULL},
        {2, _("Delete save"), NULL, has_save || has_sram, NULL},
        RG_DIALOG_SEPARATOR,
        {4, _("Properties"), NULL, 1, NULL},
        RG_DIALOG_END,
    };

    if (strcmp(file->app->short_name, "nes") == 0 ||
        strcmp(file->app->short_name, "nes-go") == 0 ||
        strcmp(file->app->partition, "nes-go") == 0)
    {
        snprintf(nes_core_key, sizeof(nes_core_key), "Core%08x",
                 (unsigned)rg_crc32(0, (const uint8_t *)rom_path, strlen(rom_path)));
        choices[2].flags = RG_DIALOG_FLAG_NORMAL;
    }
    else
    {
        choices[3].flags = RG_DIALOG_FLAG_HIDDEN; // separator after the NES-only row
    }

    int sel = rg_gui_dialog(NULL, choices, has_save ? 0 : 1);
    switch (sel)
    {
    case 0:
        if ((slot = rg_gui_savestate_menu(_("Resume"), rom_path)) == -1)
            break;
        /* fallthrough */
    case 1:
        crc_cache_save();
        gui_save_config();
        application_start(file, slot);
        break;

    case 2:
        while ((slot = rg_gui_savestate_menu(_("Delete save?"), rom_path)) != -1)
        {
            remove(savestates->slots[slot].preview);
            remove(savestates->slots[slot].file);
            // FIXME: We should update the last slot used here
        }
        if (has_sram && rg_gui_confirm(_("Delete sram file?"), 0, 0))
        {
            remove(sram_path);
        }
        break;

    case 3:
        if (is_fav)
            bookmark_remove(BOOK_TYPE_FAVORITE, file);
        else
            bookmark_add(BOOK_TYPE_FAVORITE, file); // This could relocate *file
        break;

    case 4:
        show_file_info(file);
        break;

    case 6: // NES Core row handled by its callback
        break;

    default:
        break;
    }

    free(rom_path);
    free(sram_path);
    free(savestates);

    // gui_redraw();
}

static retro_app_t *application_add(const char *desc, const char *name, const char *exts,
                                    const char *part, uint16_t crc_offset, bool launch_direct,
                                    bool force_available)
{
    RG_ASSERT_ARG(desc && name && exts && part);

    /* Pool cores and ports do not live in the partition table, and ports have
     * no partition of their own at all, so the caller can vouch for them. */
    if (!force_available && !rg_system_have_app(part))
    {
        RG_LOGI("Application '%s' (%s) not present, skipping", desc, part);
        return NULL;
    }

    /* A built-in registration supplies compatibility defaults, but an
     * installed pool core's bundled metadata is the runtime source of truth.
     * This lets titles, ROM filters/folders, and direct-launch behavior change
     * when a core is replaced, without adding another launcher registration. */
    core_assets_manifest_t core_meta = {0};
    bool has_core_meta = core_pool_get_assets(part, &core_meta);
    const char *runtime_desc = has_core_meta && core_meta.title[0] ? core_meta.title : desc;
    const char *runtime_exts = has_core_meta ? core_meta.rom_extensions : exts;
    bool runtime_direct = has_core_meta
        ? core_meta.launch_mode == CORE_LAUNCH_DIRECT
        : launch_direct;

    if (apps_count >= sizeof(apps) / sizeof(apps[0]) || gui.tabs_count >= sizeof(gui.tabs) / sizeof(gui.tabs[0]))
    {
        RG_LOGW("Launcher tab limit reached; skipping '%s'", runtime_desc);
        return NULL;
    }

    retro_app_t *app = calloc(1, sizeof(retro_app_t));
    if (!app)
        return NULL;
    apps[apps_count++] = app;

    snprintf(app->description, sizeof(app->description), "%s", runtime_desc);
    snprintf(app->short_name, sizeof(app->short_name), "%s", name);
    snprintf(app->partition, sizeof(app->partition), "%s", part);
    snprintf(app->extensions, sizeof(app->extensions), " %s ", runtime_exts);
    snprintf(app->paths.covers, RG_PATH_MAX, RG_BASE_PATH_COVERS "/%s", app->short_name);
    snprintf(app->paths.saves, RG_PATH_MAX, RG_BASE_PATH_SAVES "/%s", app->short_name);
    snprintf(app->paths.roms, RG_PATH_MAX, RG_BASE_PATH_ROMS "/%s", app->short_name);
    app->available = true;
    app->launch_direct = runtime_direct;
    if (has_core_meta)
        snprintf(app->paths.roms, sizeof(app->paths.roms), "%s/%s",
                 RG_BASE_PATH_ROMS, core_meta.rom_folder);
    app->files = calloc(100, sizeof(retro_file_t));
    app->files_capacity = 100;
    app->filenames = rg_bucket_create(4096);
    app->crc_offset = crc_offset;

    gui_add_tab(app->short_name, app->description, app, event_handler);
    return app;
}

static void application(const char *desc, const char *name, const char *exts,
                        const char *part, uint16_t crc_offset)
{
    application_add(desc, name, exts, part, crc_offset, false, false);
}

static bool application_has_core(int index)
{
    for (int i = 0; i < apps_count; i++)
        if (core_pool_entry_matches_app(index, apps[i]->partition))
            return true;
    return false;
}

static void applications_add_installed_cores(void)
{
    retro_app_t *ports_app = NULL;

    for (int i = 0; i < core_pool_count(); i++)
    {
        const core_entry_t *entry = core_pool_entry(i);
        if (!entry || application_has_core(i))
            continue;

        core_assets_manifest_t meta = {0};
        bool has_metadata = core_pool_get_assets(entry->name, &meta);
        if (!has_metadata)
        {
            snprintf(meta.id, sizeof(meta.id), "%s", entry->name);
            snprintf(meta.title, sizeof(meta.title), "%s", entry->title[0] ? entry->title : entry->name);
            snprintf(meta.rom_folder, sizeof(meta.rom_folder), "%s", entry->name);
            meta.launch_mode = CORE_LAUNCH_DIRECT;
        }

        if (meta.launch_mode == CORE_LAUNCH_DIRECT)
        {
            if (!ports_app)
            {
                ports_app = application_add("Ports", "ports", "none", "ports", 0, false, true);
                if (!ports_app)
                    continue;
                ports_app->initialized = true;
            }

            if (apps_count >= sizeof(apps) / sizeof(apps[0]))
            {
                RG_LOGW("Launcher app limit reached; skipping port '%s'", meta.title);
                continue;
            }

            retro_app_t *port = calloc(1, sizeof(retro_app_t));
            if (!port)
                continue;
            apps[apps_count++] = port;

            snprintf(port->description, sizeof(port->description), "%s", meta.title);
            snprintf(port->short_name, sizeof(port->short_name), "%s", meta.id);
            snprintf(port->partition, sizeof(port->partition), "%s", entry->name);
            snprintf(port->paths.covers, RG_PATH_MAX, RG_BASE_PATH_COVERS "/%s", port->short_name);
            snprintf(port->paths.saves, RG_PATH_MAX, RG_BASE_PATH_SAVES "/%s", port->short_name);
            snprintf(port->paths.roms, sizeof(port->paths.roms), "%s/%s",
                     RG_BASE_PATH_ROMS, meta.rom_folder);
            port->available = true;
            port->initialized = true;
            port->launch_direct = true;

            if (ports_app->files_count + 1 > ports_app->files_capacity)
            {
                size_t new_cap = ports_app->files_capacity + 16;
                retro_file_t *new_buf = realloc(ports_app->files, new_cap * sizeof(retro_file_t));
                if (!new_buf)
                    continue;
                ports_app->files = new_buf;
                ports_app->files_capacity = new_cap;
            }

            ports_app->files[ports_app->files_count++] = (retro_file_t) {
                .name = rg_unique_string(port->description),
                .folder = rg_unique_string(ports_app->paths.roms),
                .type = RETRO_TYPE_LAUNCH,
                .app = port,
            };
            RG_LOGI("Added direct-launch port '%s' (%s) to Ports tab", port->description, entry->name);
            continue;
        }

        RG_LOGI("Adding installed pool core '%s' as launcher tab '%s' (%s)",
                entry->name, meta.id,
                has_metadata ? "bundled metadata" : "legacy metadata");
        retro_app_t *app = application_add(meta.title, meta.id, meta.rom_extensions,
                                           entry->name, 0,
                                           false,
                                           true);
        if (app)
        {
            snprintf(app->paths.roms, sizeof(app->paths.roms), "%s/%s",
                     RG_BASE_PATH_ROMS, meta.rom_folder);
            RG_LOGI("Added installed core tab '%s' (%s)", app->description, app->short_name);
        }
    }
}

void applications_init(void) {
  // application("Nintendo Gameboy Advance", "gba", "gba zip", "gbsp", 0);
  // application("Neo Geo Pocket", "ngp", "ngp ngc zip", "ngp-go", 0);
  // application("Super Mario 64", "n64", "z64 zip", "sm64-go", 0);
  // application("Mario Kart 64", "n64", "z64 zip", "mk64-go", 0);
  // application("Store", "store", "none", "store", 0);
  // application("Jazz Jackrabbit", "openjazz", "jazz", "openjazz", 0);
  // application("DevilutionX-go", "diablo", "diablo", "devilutionx-go", 0);
  // application("J2ME", "jar", "jar", "j2me-go", 0);
  // application("Arcade (MAME)", "arcade", "zip", "mame-go", 0);
  // application("WonderSwan", "ws", "ws wsc zip", "wsc-go", 0);
  // application("Pico-8", "pico8", "p8 png zip", "pico8", 0);
  // application("MSX", "msx", "rom mx1 mx2 dsk", "retro-home", 0);
  // application("SNK Neo Geo", "neogeo", "zip", "mame-go", 0);
  // application("Sega Mega Drive", "md", "md gen bin zip", "gwenesis", 0);
  // application("ScummVM", "scummvm", "scummvm svm zip", "scummvm-go", 0);
  // application("Commodore Amiga", "amiga", "adf adz rp9 hdf zip", "amiga-go", 0);
  // application("Sinclair ZX Spectrum", "spectrum", "z80 sna tap tzx zip", "zx-go", 0);
  // application("GTA Vice City", "gtavc", "bin gta", "gtavc-go", 0);

  applications_add_installed_cores();

    // Special app to bootstrap native esp32 binaries from the SD card
    // application("Bootstrap", "apps", "bin elf", "bootstrap", 0);

    if (rg_system_get_stats().freeMemory > 0x100000)
        crc_cache_init();
}
