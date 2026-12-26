# Fallout-Go: Fallout 1 Port for Retro-Go (ESP32-S3)

**Fallout-Go** is a native port of **Fallout 1 Community Edition** (`fallout1-ce`) running on the Retro-Go firmware framework for ESP32-S3 handheld consoles (`my-handheld`: 8MB Octal PSRAM, 16MB Flash, 320x240 SPI LCD, D-Pad, A/B/X/Y, START/SELECT).

It is configured as a **direct-launch port** (`launch_mode: "direct"`) under the **Ports** tab.

---

## 📁 SD Card Folder Structure

Format your micro SD card as FAT32. Place the Fallout 1 game files in `/sd/roms/fallout/fallout1/`:

```
sdcard/
└── roms/
    └── fallout/
        └── fallout1/
            ├── master.dat                   <-- From Fallout 1 (Steam / GOG / CD)
            ├── critter.dat                  <-- From Fallout 1 (Steam / GOG / CD)
            └── fallout.cfg                  (Auto-created on first boot)
```

> **Note:** Both lowercase (`master.dat`, `critter.dat`) and uppercase (`MASTER.DAT`, `CRITTER.DAT`) filenames are supported.

---

## 🎮 Controls

| Console Button | Fallout Action | PC Equivalent |
|---|---|---|
| **D-Pad (Up/Down/Left/Right)** | Move virtual mouse cursor (`8 ms` poll, `5.0 → 16.0 px/tick` ramp) | Mouse Movement |
| **A** | Primary Action: Interact, Walk, Attack, Talk, Select | Left Mouse Click |
| **B** | Secondary Action: Toggle cursor mode, Examine/Look, Cancel | Right Mouse Click |
| **X** | Inventory screen | `I` Key |
| **Y** | End Turn (Combat) / Confirm dialog | `Spacebar` |
| **START** | Character Sheet / Skills / Perks | `C` Key |
| **SELECT** | In-game Options Menu / Escape | `ESC` Key |
| **HOLD MENU (0.5s)** | Retro-Go System Menu (Audio, Brightness, Exit) | System Menu |

---

## ⚙️ Technical Architecture & Optimizations

1. **PSRAM BSS Placement (`main/fallout.lf`):**
   Redirects `libfallout1.a` `.bss`, `.common`, `.sbss`, and `.scommon` sections into external Octal PSRAM (`extern_ram`) to preserve internal SRAM for FreeRTOS tasks and DMA.

2. **6 MB SPI Flash Art Cache (`main/fo1_flash_cache.c`):**
   Uses `[0x280000, 0x880000)` inside the running partition (reserved in `launcher/main/core_pool.c`) with a dedicated internal-SRAM worker task (`fo1_fc`) and `64 KB` erase blocks. Caches sprites from `128 B` to `512 KB` (`2048` slots), bringing cave/combat steady-state performance to **38–42 FPS**.

3. **Display Scaling (`components/fallout_common/sdl/SDL_video.c`):**
   Renders to a private `640×480` 8-bit backbuffer (`svga.cc`) and downscales in real time using a **SWAR 2×2 RGB565 box-average** LUT directly into a native `320×240 RGB565` framebuffer.

4. **Known Status:**
   - Video, controls, and saving are working (`.max_files = 8` in `rg_storage.c` + NULL guards in `MapDirErase()`).
   - Intro movie (`MOVIE_OVRINTRO`) is skipped on new game start.
   - Audio is not yet finalized.

---

## 🔨 How to Build

From the `retro-go-pro/apps` directory:

```powershell
python rg_tool.py --target=my-handheld build-core fallout-go
```

Output binary is staged to `apps/apps_bin/fallout-go.bin`.

---

## 📜 Credits

- **Fallout 1 Community Edition (`fallout1-ce`):** [alexbatalov/fallout1-ce](https://github.com/alexbatalov/fallout1-ce)
- **Interplay Entertainment & Black Isle Studios:** Original creators of Fallout (1997).
- **Retro-Go Team:** Handheld retro gaming framework for ESP32.
