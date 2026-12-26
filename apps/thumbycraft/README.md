# ThumbyCraft for Retro-Go Pro

A Minecraft-style 3D voxel survival and creative game for ESP32 handhelds running **Retro-Go Pro** (ported from `DynaMight1124/retro-go`, `ThumbyCraft` branch, with custom `my-handheld` button mappings). Everything is rendered in real time by a dual-core CPU raycaster — no GPU required — with procedural worlds, crafting, mobs, redstone, music, and persistent saves.

## App Metadata (`core.json`)

| Field | Value |
| --- | --- |
| ID | `thumbycraft` |
| Title | `ThumbyCraft` |
| Launch mode | `rom` (self-contained launcher trigger) |
| ROM folder | `/sd/roms/thumbycraft/` |
| Trigger file | Empty `ThumbyCraft.sh` file (`.sh`) |
| Saves / settings | `/sd/retro-go/saves/thumbycraft/` |

## Features

- **Infinite procedural worlds** across 8 biomes (plains, forest, desert, taiga, swamp, mountains, jungle, savanna) with caves, lava, water, and structures
- **Survival & Creative modes** with mining, block placement, health, tools, bows/arrows, and fly mode
- **Crafting, furnaces & chests** with loot and persistent world edits
- **Passive & hostile mobs** plus a day/night cycle and drifting clouds
- **Redstone & contraptions** including TNT, pistons, doors, trapdoors, ladders, pressure pads, levers, and torches
- **Built-in soundtrack & sound effects** (procedurally synthesized — no external audio files needed)
- **4 world save slots** with preview thumbnails and configurable auto-save
- **Persistent in-game settings** (control scheme, Invert Y, FPS readout, render toggles, audio, and auto-save)

## Setup

ThumbyCraft is self-contained and requires **no ROMs or external asset files**.

1. Build or flash a Retro-Go Pro firmware that includes the `thumbycraft` app.
2. Create an empty file named `ThumbyCraft.sh` inside `/sd/roms/thumbycraft/` on your SD card.
3. Select **ThumbyCraft** from the Retro-Go launcher.
4. On the title screen, use the **D-Pad** to choose **New World** (or an existing save slot) and press **A** to start.

Worlds and settings are stored automatically on your SD card under `/sd/retro-go/saves/thumbycraft/`.

### Hardware Tuning

ThumbyCraft automatically tunes its view distance and world window to match your chip:

| Chip Family | World Window | Draw Distance |
| --- | --- | --- |
| **ESP32** (e.g. CYD) | `24 × 64 × 24` | 22 blocks |
| **ESP32-S3** (e.g. `MY-HANDHELD`) | `32 × 64 × 32` | 30 blocks |
| **ESP32-P4** | `64 × 64 × 64` | 60 blocks (full upstream parity) |

## Controls (`MY-HANDHELD` / Retro-Go Pro)

In this build, `Y` and `X` replace `SELECT` and `START` for gameplay shoulder actions (`LB`/`RB`), freeing `START` and `SELECT` holds for quick menu shortcuts:

| Button | Action |
| --- | --- |
| **D-Pad** | Look / Move (depends on selected control scheme) |
| **A** | Action / Confirm (mine, attack, or jump depending on scheme) |
| **B** | Secondary Action / Back (place, use, or look-modifier depending on scheme) |
| **Y** (or **L**) | Left Shoulder (`LB`) — **Move forward** (in Classic scheme) |
| **X** (or **R**) | Right Shoulder (`RB`) — **Jump** (in Classic scheme) |
| **Hold `START` (≥ 450 ms)** | Open **Inventory** menu |
| **Hold `SELECT` (≥ 450 ms)** | Open **Crafting** menu |
| **`SELECT + START`** (`MENU`) | Open / close the **in-game menu** — also **exits Crafting and Inventory menus** |
| **`START + B`** (`OPTION`) | Open the **Retro-Go system menu** (display scaling, exit to launcher, etc.) |
| **Hold `MENU` + `Y`/`X`** | Cycle hotbar slot left / right |
| **Hold `MENU` + `A`** | Toggle Fly mode (Creative mode only) |

> **Tip:** To exit the **Inventory** or **Crafting** menu back to gameplay, press **`SELECT + START`** (or navigate back via `B` / `MENU`).
>
> On the **title screen**, both `Y`/`X` and `SELECT`/`START` act as `LB`/`RB`.

### Control Schemes

You can switch between **6 built-in control schemes** at any time from **Menu → Controls** (where `LB` = **Y** / **L** and `RB` = **X** / **R**):

- **Classic** — `LB` walk, `RB` jump, D-Pad look
- **Classic flip** — `RB` walk, `LB` jump, D-Pad look
- **Walk + strafe** — D-Pad moves/strafes, hold `LB` to look, `RB` jumps
- **Walk + turn** — D-Pad moves/turns, hold `LB` to pitch, `RB` jumps
- **Console + turn** — D-Pad moves/turns, hold `B` to look, `A` jumps, `LB` places, `RB` breaks
- **Console + strafe** — D-Pad moves/strafes, hold `B` to look, `A` jumps, `LB` places, `RB` breaks

Your chosen control scheme is saved automatically and persists across restarts and new worlds.

## Saving Worlds & Settings

- **Save / Load World**: Open the in-game **Menu** (`SELECT + START`) and choose **Save world** or **Load world** to pick one of the 4 slots. (Retro-Go's generic save-state menu is not used — always save via the in-game menu.)
- **Auto-Save**: Configurable in the in-game menu (`Off`, `60s`, `Idle`, or `Event`). Auto-save runs automatically once a world has been saved to a slot.
- **Settings**: Changes made in the in-game menu (control scheme, Invert Y, Show FPS, Far LOD, Ground cover, Interlace, Low-res, Torch light, Music, Volume, and Auto-save) are saved automatically to `settings.bin` when you close the menu.

## Directory Layout

- `components/thumbycraft/` — Voxel engine, renderer, audio, world gen, menus (`craft_menu.c`/`craft_menu.h`)
- `main/main.c` — Retro-Go frontend, dual-core render worker, input mapping & hold shortcuts
- `main/craft_settings.c` / `main/craft_settings.h` — Settings persistence bridge
- `CMakeLists.txt` — ESP-IDF project definition (supports `../base.cmake` and `../../base.cmake`)
- `core.json` — Retro-Go Pro app metadata

## Building (`esp32s3` / `RG_TARGET_MY_HANDHELD`)

```powershell
$env:IDF_TARGET="esp32s3"
idf.py -DRG_BUILD_TARGET=RG_TARGET_MY_HANDHELD -DRG_PROJECT_APP=thumbycraft build
```

Verified binary size: `0xec380` bytes (~945 KB), 8% free in a `0x100000` (1 MB) app partition.

## Credits & Acknowledgements

- **Original ThumbyCraft**: Created by [austinio7116](https://github.com/austinio7116/ThumbyCraft) for the TinyCircuits Thumby Color. All core gameplay, world generation, raycasting engine, and procedural audio come from the original project.
- **Settings Persistence**: `settings.bin` persistence design ported from [chrisdiana/ThumbyCraft](https://github.com/chrisdiana/ThumbyCraft).
- **Retro-Go Port**: `DynaMight1124/retro-go` (`ThumbyCraft` branch) and the [Retro-Go](https://github.com/ducalex/retro-go) platform by ducalex and contributors.
- Inspired by *Minecraft* (Mojang) and *Minecraft 4K* (Markus Persson).
