# GTA 2 for ESP32-S3 (`gta2-go`)

Native ESP32-S3 Retro-Go port of **Grand Theft Auto 2** (`gta2_re`), based on the lightweight **8 MB N64 port (`gta2n64`)**.

- **Binary:** `apps_bin/gta2-go.bin` (`1.31 MB` / `0x14e7e0`, **zero copyrighted game assets embedded**)
- **Target:** ESP32-S3 (`MY-HANDHELD`), 240 MHz dual-core, 16 MB Flash, 8 MB Octal PSRAM (80 MHz), 320×240 ILI9341 SPI LCD, USB DAC

---

## Upstream Credits

- **[`CriminalRETeam/gta2_re`](https://github.com/CriminalRETeam/gta2_re)** — GTA 2 PC decompilation (`f945bd13d2f3d03ebfe973e8f83c0c856d58b374`)
- **[`gtampdotcom/gta2n64`](https://github.com/gtampdotcom/gta2n64)** — 8 MB N64 Expansion Pak port (platform/GBH abstraction & ROM-mapping hooks)
- **Retro-Go** — handheld launcher, display, input, storage, GUI, and USB DAC audio framework

---

## Required SD Card Files (File List)

Copy your own PC GTA 2 `data/` directory to `/sd/roms/gta2/data/` (audio music/movies/multiplayer maps can be omitted to save space):

```text
/sd/roms/gta2/
├── GTA 2.bin                  # Empty dummy starter file for the launcher
├── player/                    # Auto-created on first save (plyslot0.dat, ...)
└── data/
    ├── e.gxt                  # Text table (checked at boot)
    ├── fstyle.sty             # Frontend font & UI style (0.73 MB)
    ├── nyc.gci                # Car physics table (38 KB)
    ├── bil.sty / bil.gmp / bil.scr   # Downtown District (6.18 / 1.24 / 0.08 MB)
    ├── ste.sty / ste.gmp / ste.scr   # Industrial District (6.18 / 1.13 / 0.08 MB)
    ├── wil.sty / wil.gmp / wil.scr   # Residential District (6.18 / 1.12 / 0.08 MB)
    ├── bil/ ste/ wil/         # Mission scripts (.scr)
    ├── frontend/              # Menu TGA artwork (1.tga, 2.tga, ...)
    ├── Audio/
    │   ├── FSTYLE.RAW / FSTYLE.SDT   # Frontend SFX
    │   ├── bil.raw / bil.sdt         # Downtown SFX (5.86 MB)
    │   ├── STE.RAW / STE.SDT         # Industrial SFX (5.86 MB)
    │   └── WIL.RAW / WIL.SDT         # Residential SFX (5.84 MB)
    └── Keyboard/ attract/
```

*(Note: `gtaudio/` music tracks, `movie/` cutscenes, `*-multi.gmp`, and `MP*.gmp` are optional and not needed.)*

---

## Controls

### In-Game
| Button | Action |
|---|---|
| **D-Pad** | Move / Drive |
| **`A`** | Fire |
| **`B`** | Handbrake / Jump |
| **`START`** | Enter / Exit Car |
| **`Y` (tap)** | Special (`Tab` — horn / taunt / siren) |
| **`Y + LEFT / RIGHT`** | Previous / Next Weapon (`J` / `K`) |
| **`SELECT` (hold ~250 ms)** | Pause (`F6`) |
| **`SELECT + START`** | Open **Retro-Go Game Menu** (**Options** / **Cheats**) |

### GTA 2 Main Menu
| Button | Action |
|---|---|
| **D-Pad** | Navigate menu (Arrow keys) |
| **`A` / `B` / `START`** | Confirm (`Enter`) |
| **`X` / `SELECT`** | Back (`Esc`) |

---

## Emulator Options & Cheats

Open **`SELECT + START` → Options**:

| Option | Values | Default | Notes |
|---|---|---|---|
| **Cheats** | `>` | — | Opens Cheats submenu |
| **Audio** | `SFX` / `OFF` | `SFX` | Core 1 22,050 Hz 6-voice SFX mixer |
| **Aim Sight** | `ON` / `OFF` | `ON` | 4-dot yellow/red aiming line on foot |
| **Foot Zoom** | `120%`–`200%` | `165%` | Smooth camera zoom while walking |
| **Car Zoom** | `90%`–`150%` | `105%` | Smooth camera zoom while driving |

### Cheats Submenu (`Options → Cheats`)
- **Master Cheats** (`ON` / `OFF`) — enables/disables all toggle cheats below
- **Unlimited Health** (`ON` / `OFF`) — keeps health full + invulnerability
- **Unlimited Ammo** (`ON` / `OFF`) — infinite ammo for active weapon (`0xFFFF`)
- **No Wanted Level** (`ON` / `OFF`) — locks wanted level to `0`
- **Repair Car** (`Run`) — restores player & current vehicle health
- **Give All Guns** (`Run`) — adds weapons `0–10` with `99` ammo each
- **Give Cash (+100k)** (`Run`) — adds `$100,000`
- **Spawn Sports Car** (`Run`) — spawns a `GT24640` near player (4-offset search)

---

## Game Saving

- All `player/` paths (`plyslot0.dat`, profiles, progress) are routed directly to **`/sd/roms/gta2/player/`** on the SD card (auto-created on write).
- Save in-game at any **Jesus Saves church** (original PC GTA 2 save system).
- Load your slot from the GTA 2 **Main Menu**.
- Retro-Go save states are not used (native C++ port with dynamic PSRAM + flash XIP `.sty` mapping).

---

## Performance Benchmarks (ESP32-S3 @ 240 MHz)

| Scenario | FPS | Draw Time | Tris | Free Memory |
|---|---|---|---|---|
| **Title / Main Menu** | `30.3–30.4 fps` | `26.1–26.9 ms` | `18–66` | `int=78 KB`, `psram=4.0 MB` |
| **Normal / Light (paced audio)** | **`18.0–21.8 fps`** | **`25.2–34.5 ms`** | `194–241` | `int=22–31 KB`, `psram=3.53 MB` |
| **2-min Mixed Gameplay** | median **`16.1 fps`** (avg `15.2`, max `19.3`) | median **`34.1 ms`** | `208–475` | `int=23 KB`, `psram=3.54 MB` (flat) |
| **Heavy (`tri=307`)** | `14.2–16.2 fps` | `38.7–45.2 ms` | `259–307` | `int=31 KB`, `psram=4.06 MB` |
| **Chain Explosion (`tri=381–490`)** | `6.0–7.3 fps` | `107.7–137.4 ms` | `381–490` | `int=31 KB`, `psram=4.06 MB` |

- **Stack headroom:** `~11.9 KB` free (`16 KB` task stack)
- **USB Audio:** `22,050 Hz` stereo, `overruns 0`, `err 0`, `bad packets 0`

---

## Technical Info & Key Port Fixes

### Partition Table (`partitions_gta2.csv`)
| Partition | Type / SubType | Offset | Size | Purpose |
|---|---|---|---|---|
| `launcher` | `app` / `ota_0` | `0x010000` | `1.125 MB` | Retro-Go Launcher |
| `gta2-go` | `app` / `ota_1` | `0x130000` | `4.0 MB` | `gta2-go.bin` (`1.31 MB`) |
| `gta2_sty` | `data` / `0x99` | `0x530000` | `7.0 MB` | One-time flash XIP cache for city `.sty` (`6.18 MB`) |

### Key Architecture & Bug Fixes
1. **Flash XIP `.sty` cache (`esp_platform.c`)**: `bil.sty`/`ste.sty`/`wil.sty` (`6.18 MB` each) are copied once per city into the `gta2_sty` data partition and mapped read-only via `esp_partition_mmap()`, freeing ~6 MB of PSRAM via `Gta2Port_MapGlobalChunk()`.
2. **Read-only flash write guards (`gtx_0x106C.cpp`, `gbh_n64.cpp`)**: added `gta2_n64_is_rom()` to replace N64's `>= 0xB0000000u` checks so sprite row clearing and palette registration don't write to XIP flash.
3. **Static ctor order fiasco (`win32_n64.cpp`)**: converted `gClasses`, `gQueue`, `gRegistry`, `gOpenKeys` to construct-on-first-use function-local statics.
4. **DRAM headroom (`gbh_n64.cpp`, `frame_n64.cpp`, `rg_main.c`)**: moved `gLights`/`gBinNext`/`gScreenTable`/`gTxtEnt` to PSRAM (`EXT_RAM_BSS_ATTR`) and tuned task stack to `16 KB`.
5. **TGA & endianness fixes (`Frontend.cpp`, `gbh_n64.cpp`, `CarInfoTable.cpp`, `CMakeLists.txt`)**:
   - Bypassed N64's `gta2_n64_image_from_rom()` to load PC TGAs from SD into PSRAM.
   - Fixed `ImageHalf16()` 4× heap-overflow (`memcpy` removed on downsampled branch) and LE RGB555 byte order.
   - Disabled N64's big-endian `+1` byte shift in `nyc.gci` parsing (`CarInfoTable.cpp`).
   - Added `-fsigned-char` across all `gta2_re` C++ files (fixing `field_39_z_col == -1` and all signed-char checks).
6. **Custom `-O3` 2D software renderer (`esp_render.c`)**:
   - Ping-pong double-buffered **direct big-endian RGB565** output (zero extra copy/byte-swap pass).
   - `512`-slot texture cache (`ESP_CACHE_N`, prevents mid-frame slot collision).
   - `0x200u` quad splitting, `blend & 0xFFu` masking, and opaque alpha promotion (`alpha >= 220` → `blend = 0`).
   - Normalized UV × `(tex->w, tex->h)` scaling, top-left fill rule, pixel-center snapping, and 1:1 exact blit fast-path.
   - Early X-bounds reject, `span_f >= 0.25f` sliver guard, specialized `pow2` opaque/alpha/additive inner loops (black-skip on additive fire/explosions).
7. **Core 1 SFX audio mixer (`esp_audio.c`, `cSampleManager.cpp`)**:
   - Dedicated Core 1 task (`priority 2`, `4 KB` stack) mixing up to **6 voices** at `22,050 Hz` stereo with exact `23.22 ms` pacing (`0` overruns).
   - Virtual bank base (`0x50000000u`) + **512 KB PSRAM SFX cache** (zero RAM wasted on `5.85 MB` `.raw` banks).
