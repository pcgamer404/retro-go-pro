# VMU-Go (Dreamcast VMU)

VMU-Go brings Sega Dreamcast Visual Memory Unit (VMU) mini-games to Retro-Go handhelds. It is based on the **VeMUlator** libretro core and ported from `DynaMight1124/retro-go` (`vmu-emulator` branch). It emulates the VMU CPU, 48x32 monochrome LCD (with optional status icon row), buzzer audio, timers, interrupts, and 128 KiB flash storage.

## App Metadata (`core.json`)

| Field | Value |
| --- | --- |
| ID | `vmu-go` |
| Title | `Dreamcast VMU` |
| Launch mode | `rom` |
| ROM folder | `/sd/roms/vmu/` |
| Supported extensions | `.vms`, `.dci`, `.bin` (128 KiB flash dump), `.zip` (one ROM per zip) |

## Get Started

1. Build or flash a Retro-Go Pro firmware that includes `vmu-go`.
2. Copy your VMU mini-games to `/sd/roms/vmu/` on your SD card. A plain `.vms` file is the simplest format; `.dci`, full 128 KiB `.bin` flash dumps, and single-ROM `.zip` archives are also supported.
3. Open **Dreamcast VMU** in the Retro-Go launcher and pick a game.

## Controls

| Control | Function |
| --- | --- |
| D-pad | VMU directions |
| A / B | VMU action buttons |
| START | VMU `MODE` button (when BIOS is active) |
| SELECT | VMU `SLEEP` button (when BIOS is active) |
| MENU | Retro-Go game menu (save/load state, reset, exit) |
| OPTION | Retro-Go options menu (scaling, emulator options) |

## Emulator Options

### LCD Palettes

Defined in [`main/lcd.h`](main/lcd.h):

| Palette | Background | Ink |
| --- | --- | --- |
| Original | `#FFFFFF` | `#000000` |
| VMU Green *(default)* | `#83B083` | `#133B25` |
| Olive LCD | `#B4B87D` | `#343E19` |
| Blue Ink | `#85B2C2` | `#202466` |
| Gray | `#B6BDB7` | `#28302E` |

### Pixel Grid

- **Off** (native 48×32 / 48×42)
- **Low** (4×4 cell, subtle gap contrast)
- **Medium** *(default)* (4×4 cell, balanced gap contrast)
- **High** (4×4 cell, strong gap contrast)

Changes take effect when returning to the game and persist across launches. Presentation settings do not alter core pixels or save-state data.

### Display Scaling

The image fills the screen by default. Other scaling modes can be selected from the Retro-Go options menu and are remembered per app.

## Saving & Save States

- Flash writes made by games are saved separately from the original ROM using atomic writes ([`main/persistence.h`](main/persistence.h)) with CRC32 dirty-checking so unchanged flash isn't rewritten.
- Use **Exit** from the Retro-Go game menu so VMU-Go can flush pending flash saves to the SD card before returning to the launcher.
- Save states capture the full VMU session, including flash contents — loading an older state can roll back in-game progress.

## Optional BIOS

To boot the original Dreamcast VMU menu, clock, and file manager:

1. Copy your VMU BIOS dump to `/sd/retro-go/bios/vmu_bios.bin`.
2. Enable **BIOS (restart)** under **Emulator options**.
3. Exit and relaunch the game.
4. At the VMU menu, press **START** (`MODE`) to cycle to **Game**, then press **A** to open it.

You can also enable **Icon row (BIOS only)** to display the VMU status symbols below the LCD when a valid BIOS is loaded (takes effect after relaunch). If the BIOS is missing or invalid, VMU-Go falls back to BIOS-free mode.

## Artwork

Launcher art copied from `DynaMight1124/retro-go` (`vmu-emulator`, `themes/default/*_vmu.png`):

- `art/background.png` (from `background_vmu.png`)
- `art/banner.png` (from `banner_vmu.png`)
- `art/logo.png` (from `logo_vmu.png`)

## Directory Layout

- `art/` — Launcher background, banner, and logo PNGs
- `components/vemulator/` — VeMUlator core and bundled `libretro-common` helpers
- `main/main.cpp` — Retro-Go frontend, input, audio, menu, and loop
- `main/lcd.h` — Monochrome-to-palette & pixel-grid renderer
- `main/persistence.h` — CRC32 & atomic flash persistence helpers
- `main/runtime.h` — VMU runtime wrapper and state management
- `CMakeLists.txt` — ESP-IDF project definition (supports `../base.cmake` and `../../base.cmake`)
- `core.json` — Retro-Go Pro app metadata

## Building (`esp32s3` / `RG_TARGET_MY_HANDHELD`)

```powershell
$env:IDF_TARGET="esp32s3"
idf.py -DRG_BUILD_TARGET=RG_TARGET_MY_HANDHELD -DRG_PROJECT_APP=vmu-go build
```

Verified binary size: `0x8da40` bytes (~567 KB), 45% free in a `0x100000` (1 MB) app partition.

## Credits

- **Mahmoud Jaoune** — original VeMUlator developer
- VeMUlator libretro contributors
- **DynaMight1124** & Retro-Go developers — Retro-Go `vmu-go` port and artwork

See [`components/vemulator/README.md`](components/vemulator/README.md) for upstream notes and [`components/vemulator/COPYING`](components/vemulator/COPYING) for license terms.
