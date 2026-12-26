# Pokémon Emerald (`emerald-go`) for Retro-Go (ESP32-S3)

Native decompilation port of Pokémon Emerald (`BPEE`) for Retro-Go on ESP32-S3 (`MY-HANDHELD`).

## Features
- **Locked 60 fps** dual-core Direct Mode 0 renderer + async SPI LCD blit (`draw=5–7.8 ms`, `blit=1.5–2.3 ms`).
- **21,060 Hz Audio** with CGB + DirectSound streaming from SD via a **2 MB PSRAM LRU cache** (`overruns 0`).
- **External SD asset packs** (`gfx.bin` & `waves.bin`) — keeps the app binary small and clean of ROM assets.
- **In-game saves & 4-slot Save States** with PNG thumbnails (`/sd/retro-go/saves/emerald/`).
- **Optional New Game +** (toggle in Options menu): NTEVO, all 9 starters, Kanto & Hoenn fossils, all 5 missing Hoenn lines, 7 one-catch-only post-game legendaries, and post-game Mystery Gift (`Claim`). See [NEW_GAME_PLUS.md](NEW_GAME_PLUS.md).

## SD Card Setup
Run `Extract_Emerald_Assets.bat` from `emerald-tools/` (drag-and-drop your legally obtained Pokémon Emerald `BPEE` ROM), then copy the generated files to:
```
/sd/roms/emerald/gfx.bin
/sd/roms/emerald/waves.bin
```

## Build
```bash
python apps/rg_tool.py --target my-handheld build-app emerald-go
```
Output is staged to `apps/apps_bin/emerald-go.bin`.
