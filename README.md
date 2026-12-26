# Retro-Go Pro

A custom handheld build based on [ducalex/retro-go](https://github.com/ducalex/retro-go), the open-source firmware powering most ESP32 retro handhelds. This fork adds an on-device ROM Store app, extra emulator cores and ports, faster emulation, and a handful of control/UI tweaks.

For the full feature set, supported hardware list and general documentation, see the original repo: **https://github.com/ducalex/retro-go**

## What's New

- **Neo Launcher UI** & unified **Ports** tab (`launch_mode: "direct"` ports launch immediately on `A`)
- **App Manager flash store reservations** for `gta2-go` (`[0x200000, 0x900000)`) and `fallout-go` (`[0x280000, 0x880000)`)
- **Faster SNES** (`snes-go`), **Neo Geo Pocket** (`ngp-go`), and **GBA dynarec** (`gbsp`, from [pjcau/retro-go](https://github.com/pjcau/retro-go))
- **Arcade support:** added `mame-go`, ported from [pjcau/retro-go](https://github.com/pjcau/retro-go)
- **USB DAC audio option** for the [ESP32-S3-DevKitC-1 v1.1](https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32s3/esp32-s3-devkitc-1/user_guide_v1.1.html) (see [USB DAC Audio](#usb-dac-audio))
- **[Retro-Go Assistant](https://github.com/pcgamer404/Retro-go-Assistant):** a Windows GUI for building, flashing and monitoring (see below)

### New & Updated Apps

<details>
<summary><strong>Direct-Launch Ports (click to expand)</strong></summary>

| App | Folder / README | Notes |
|---|---|---|
| **Carmageddon** *(New)* | [apps/carma-go/](apps/carma-go/) | Direct-launch port (`launch_mode: "direct"`) |
| **Grand Theft Auto 2** *(New)* | [apps/gta2-go/](apps/gta2-go/) | Decomp port with cheats, zoom, target line, low-overhead audio, App Manager store `[0x200000, 0x900000)` |
| **Ridge Racer** *(New)* | [apps/rr-go/](apps/rr-go/) | Direct-launch port with performance optimizations |
| **Pokemon Emerald** *(New)* | [apps/emerald-go/](apps/emerald-go/) | Direct-launch port with New Game+, legendary encounters, fixed saves/states |
| **Pokemon FireRed** *(New)* | [apps/firered-go/](apps/firered-go/) | Direct-launch port with compact 4-bit Neo launcher art |
| **Fallout 1** *(Updated)* | [apps/fallout-go/](apps/fallout-go/) | Fallout 1 only, direct launch, 6 MB SPI Flash art cache (`[0x280000, 0x880000)`), SWAR 2×2 RGB565 scaling |
| **Tomb Raider** *(Updated)* | [apps/openlara/](apps/openlara/) | Converted to `launch_mode: "direct"` |
| **Diablo** *(Updated)* | [apps/devilutionx-go/](apps/devilutionx-go/) | Converted to `launch_mode: "direct"` |

</details>

<details>
<summary><strong>New Emulators & Homebrew (click to expand)</strong></summary>

| App | Folder / README | Notes |
|---|---|---|
| **ThumbyCraft** *(New)* | [apps/thumbycraft/](apps/thumbycraft/) | Homebrew voxel game with compact 4-bit Neo launcher art |
| **Tiny 386** *(New)* | [apps/tiny386-go/](apps/tiny386-go/) | x86 PC emulator core |
| **Dreamcast VMU** *(New)* | [apps/vmu-go/](apps/vmu-go/) | Dreamcast VMU emulator core |

</details>

<details>
<summary><strong>Updated Emulator Cores (click to expand)</strong></summary>

| App | Folder / README | Notes |
|---|---|---|
| **Atari 2600 (StellaDS)** | [apps/a26-go/](apps/a26-go/) | Cleaned up unused StellaDS headers/assets and updated `main.cpp` |
| **Game Boy Advance (dynarec)** | [apps/gbsp/](apps/gbsp/) | Updated gpSP/dynarec sources and `main.c` integration |
| **Neo Geo Pocket** | [apps/ngp-go/](apps/ngp-go/) | Streamlined RACE core and updated `main.cpp` |
| **Sega Genesis / Mega Drive** | [apps/gwenesis/](apps/gwenesis/) | Updated VDP memory handling and `main.c` integration |

</details>

<details>
<summary><strong>Updated Neo Launcher Banner Art (click to expand)</strong></summary>

- [apps/a52-go/](apps/a52-go/) — Atari 5200
- [apps/a78-go/](apps/a78-go/) — Atari 7800
- [apps/arcade3d/](apps/arcade3d/) — Arcade 3D
- [apps/cannonball/](apps/cannonball/) — OutRun
- [apps/celeste/](apps/celeste/) — Celeste Classic
- [apps/classicube/](apps/classicube/) — ClassiCube
- [apps/cnc-go/](apps/cnc-go/) — Command & Conquer
- [apps/duke3d-go/](apps/duke3d-go/) — Duke Nukem 3D
- [apps/gameboy-go/](apps/gameboy-go/) — Game Boy / Game Boy Color
- [apps/gw-go/](apps/gw-go/) — Game & Watch
- [apps/j2me-go/](apps/j2me-go/) — J2ME

</details>

## Highlights

- **ROM Store** app: browse and download games directly on-device
- **App Manager**: install emulator/port apps from the SD card into a shared flash pool
- **Turbo-fire** and **combo button** controls
- Simplified **ROM art** placement (drop art right next to your ROMs)
- Extra emulator cores and game ports beyond stock retro-go
- Optional **USB DAC audio** output for the ESP32-S3-DevKitC-1

## Supported Systems

**Nintendo**: NES, SNES, GB, GBC, GBA (dynarec), Game & Watch

**Sega**: Game Gear, Master System, Genesis / Mega Drive, SG-1000, Dreamcast VMU (`vmu-go`)

**Atari**: 2600, 5200, 7800, Lynx

**Computers**: Commodore 64, Commodore Amiga (`amiga-go`), MSX, Sinclair ZX Spectrum (`zx-go`), x86 PC (`tiny386-go`)

**Arcade**: MAME (`mame-go`), Arcade 3D (`arcade3d`)

**Other**: PC Engine, ColecoVision, WonderSwan (+ Color), Neo Geo Pocket (+ Color), J2ME (`j2me-go`), ScummVM (`scummvm-go`), PICO-8 *(slow)*

## Ports

<details>
<summary><strong>All Ports & Direct-Launch Games (click to expand)</strong></summary>

- **Direct-launch (`Ports` tab):** [Carmageddon](apps/carma-go/) · [Castlevania: SotN](apps/sotn-go/) · [Diablo](apps/devilutionx-go/) · [Fallout 1](apps/fallout-go/) · [Grand Theft Auto 2](apps/gta2-go/) · [Oregon Trail](apps/oregontrail/) · [Pokemon Emerald](apps/emerald-go/) · [Pokemon FireRed](apps/firered-go/) · [Ridge Racer](apps/rr-go/) · [Tomb Raider (`OpenLara`)](apps/openlara/)
- **ROM/data-launch ports:** [Celeste Classic](apps/celeste/) · [ClassiCube](apps/classicube/) · [Command & Conquer](apps/cnc-go/) · [DOOM (`prboom-go`)](apps/prboom-go/) · [Duke Nukem 3D](apps/duke3d-go/) · [GTA Vice City](apps/gtavc-go/) · [Jazz Jackrabbit](apps/openjazz/) · [Mario Kart 64](apps/mk64-go/) · [OutRun (`cannonball`)](apps/cannonball/) · [Quake](apps/quake-go/) · [Quake II](apps/quake2-go/) · [Rise of the Triad](apps/rott/) · [Super Mario 64](apps/sm64-go/) *(slow)* · [ThumbyCraft](apps/thumbycraft/) · [Tyrian](apps/opentyrian/) · [Wolfenstein 3D](apps/wolf4sdl/)

</details>

> **Note:** Ports require your own legally obtained game files. None are included.

## Retro-Go Assistant

![Retro-Go Assistant](https://raw.githubusercontent.com/pcgamer404/Retro-go-Assistant/main/docs/screenshot.png)

[**Retro-Go Assistant**](https://github.com/pcgamer404/Retro-go-Assistant) is a Windows GUI around `rg_tool.py`, so you don't need an ESP-IDF terminal:

- Detects apps and targets automatically from this project
- One-click Build, Build + Flash, Build Image, Flash, Full-Image flash and Clean
- Built-in serial monitor with full boot logs, auto baud and crash decoding
- Finds and uses your ESP-IDF environment for you

Drop `retro_go_assistant.py` (or the built `.exe`) next to `rg_tool.py` and run it. Full details are in its repo.

## Additional Features

### App Manager

Emulators and ports no longer need a fixed partition each: they are
installed into a shared flash pool (`apps`) at runtime. Each app is a normal `.bin`, which
`python rg_tool.py build-core <app>` produces in `apps_bin/`.

1. Copy the `.bin` files to `/sd/apps/` on the SD card.
2. Launcher **About** → **App manager**.
3. **Install from SD** → pick a file. **Boot now** starts it after a restart,
   **Delete** frees its space, **Format** clears the list.

Installed ROM-based apps show up as normal launcher tabs, and `launch_mode: "direct"` ports are grouped under the unified **Ports** tab.

Some ports also reserve a writable flash store inside their own partition:
- `mk64-go`: `[0x1DF000, 0xC00000)`
- `gta2-go`: `[0x200000, 0x900000)`
- `fallout-go`: `[0x280000, 0x880000)`

The list is kept in two flash copies plus `/sd/apps/manifest.bak`. If both
flash copies get damaged, the launcher restores from the SD copy and logs
`Core manifest was missing, restored N core(s)`. Nothing erases the list at
power-on, so a hung game cannot make installed apps disappear — use
**Delete** / **Format** to remove them.

When updating the firmware:

- `retro-go_<ver>_<target>.img` is a full image; it overwrites the pool, so
  installed apps must be reinstalled afterwards.
- `retro-go_<ver>_<target>_partial.img` ends where the pool starts and updates
  bootloader + launcher only, keeping the installed apps:

  ```bash
  esptool.py --chip esp32s3 --port COM3 write_flash 0x0 retro-go_<ver>_<target>_partial.img
  ```

See [CORE_MANAGER.md](CORE_MANAGER.md) for the pool layout and boot path.

### ROM Store

Browse and download ROMs directly from the device menu. The Store app reads its URL at runtime, so no store address is compiled into the firmware.

1. Set up your own backend using [pcgamer404/RG-Store-Backend](https://github.com/pcgamer404/RG-Store-Backend)
2. Create `/sd/retro-go/config/store.json` on the SD card:
   ```json
   {
       "url": "https://your-store-url.example.com/roms"
   }
   ```

The URL must include the `/roms` folder. If the file is missing or still contains the placeholder, the store shows an alert and opens its on-device URL editor.

The Store also supports name search/filter, sorting (newest, A-Z, downloaded first), download progress with cancel/retry, cover-art fetching, and catalogs for Atari 5200/7800, J2ME (`.jar`), MAME (`arcade`), and ScummVM.

### USB DAC Audio

An optional **USB DAC** audio output, aimed at the [ESP32-S3-DevKitC-1 v1.1](https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32s3/esp32-s3-devkitc-1/user_guide_v1.1.html) dev board. It lets that board produce sound through a USB DAC instead of dedicated audio hardware.

<!-- TODO: add which USB-C port the DAC plugs into and the config.h option that enables it -->

The DevKitC-1 has two USB-C ports (native USB and a USB-UART bridge), so check the [user guide](https://docs.espressif.com/projects/esp-dev-kits/en/latest/esp32s3/esp32-s3-devkitc-1/user_guide_v1.1.html) for which one is which.

**Earphone buttons** (HID controls on USB-C headsets/adapters that expose them, e.g. the ZedPunch dongle):

| Button | Action |
|---|---|
| **+** | volume up (5% steps, repeats while held; also unmutes) |
| **−** | volume down (same) |
| **Middle, short press** | mute on/off |
| **Middle, long press (~0.6 s)** | open the Retro-Go menu / options (same as the Options button in a game) |

The buttons are read from the dongle's HID interface by `components/retro-go/drivers/audio/usb_hid.c`, so they work in every core that uses the USB audio driver, with no per-core changes.

![ESP32-S3-DevKitC-1 v1.1](docs/esp32-s3-devkitc-1-v1.1.png)

### Minor Improvements

- **Select + Start** opens the menu
- Added **turbo** A (X) and B (Y) buttons for NES games
- **ROM art** can be placed directly in the `roms` folder alongside the ROM

  **Priority order:** `roms folder` → `romart folder` → CRC-based art

  Art file names must match the ROM file name (e.g. `game1.nes` → `game1.png`). For romart dimensions and format, see [ducalex/retro-go](https://github.com/ducalex/retro-go).

## Hardware

### Pinout: Buttons

Configured in `components/retro-go/targets/<device>/config.h`:

| Button | GPIO | Pull-up | Active Level |
|---|---|---|---|
| Up | GPIO_NUM_8 | Yes | LOW |
| Down | GPIO_NUM_6 | Yes | LOW |
| Left | GPIO_NUM_7 | Yes | LOW |
| Right | GPIO_NUM_15 | Yes | LOW |
| Select | GPIO_NUM_5 | Yes | LOW |
| Start | GPIO_NUM_2 | Yes | LOW |
| A | GPIO_NUM_47 | Yes | LOW |
| B | GPIO_NUM_40 | Yes | LOW |
| Y | GPIO_NUM_21 | Yes | LOW |
| X | GPIO_NUM_1 | Yes | LOW |

### Pinout: Display (SPI)

| Signal | GPIO |
|---|---|
| MISO | Not connected (-1) |
| MOSI | GPIO_NUM_13 |
| CLK | GPIO_NUM_12 |
| CS | GPIO_NUM_10 |
| DC | GPIO_NUM_11 |
| Backlight | GPIO_NUM_14 |
| RST | Not connected (-1) |

### Pinout: SD Card (SPI)

| Signal | GPIO |
|---|---|
| MISO | GPIO_NUM_9 |
| MOSI | GPIO_NUM_13 |
| CLK | GPIO_NUM_12 |
| CS | GPIO_NUM_18 |

> **Note:** Audio and battery-status GPIO are **disabled by default** and must be enabled in the same `config.h` for your board.

## Building & Flashing

Built with **ESP-IDF v5.3.5** using retro-go's own tool, `rg_tool.py`, which wraps `idf.py` to handle the multi-app build (plain `idf.py` can't). Run from the project root, or use the [Retro-Go Assistant](#retro-go-assistant) instead of typing commands.

Set your port and target once with the environment variables `RG_TOOL_PORT` and `RG_TOOL_TARGET`, or pass `--port` / `--target`. See `python rg_tool.py --help` for all flags.

### Default build apps

`nes`, `gb`, `gbc`, `gw` (Game & Watch), `gg` (Game Gear), `sms` (Master System), `lynx`, `colecovision`, `pce` (PC Engine), `celeste`, `openlara`, `cannonball`, `classicube`, `ngp-go` (Neo Geo Pocket). Others, such as `gbsp` and `mame-go`, can be added by name.

### Build commands

```bash
# Flashable .img (serial flash)
python rg_tool.py --target=my-handheld build-img

# .fw (SD-card firmware update file)
python rg_tool.py --target=my-handheld build-fw

# Specific apps only
python rg_tool.py --target=my-handheld build-img launcher nes doom

# Clean release build
python rg_tool.py --target=my-handheld release

# Build one emulator/port core and stage it in apps_bin/ (then copy to /sd/apps/)
python rg_tool.py --target=my-handheld build-core fallout-go
```

### Flashing

```bash
# One app (fast, skips repackaging)
python rg_tool.py --target=my-handheld --port=COM3 flash nes

# Several apps
python rg_tool.py --target=my-handheld --port=COM3 flash launcher nes doom celeste

# Flash, then open the serial monitor
python rg_tool.py --target=my-handheld --port=COM3 run nes

# Full .img directly with esptool
esptool.py --chip esp32s3 --port COM3 --baud 921600 write_flash --flash_size detect 0x0 build/retro-go_my-handheld.img
```

> On Windows, `./rg_tool.py ...` may pick the wrong Python. Use `python rg_tool.py ...`.

## Credits

- [ducalex](https://github.com/ducalex) and contributors: original [retro-go](https://github.com/ducalex/retro-go) firmware
- [pjcau](https://github.com/pjcau/retro-go): GBA dynarec (`gbsp`) and `mame-go`
- [DynaMight1124](https://github.com/DynaMight1124): new ports and emulators
- [pcgamer404](https://github.com/pcgamer404): [RG-Store-Backend](https://github.com/pcgamer404/RG-Store-Backend) and [Retro-Go Assistant](https://github.com/pcgamer404/Retro-go-Assistant)
- All upstream emulator core and port authors
