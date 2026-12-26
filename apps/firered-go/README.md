# firered-go (Pokémon FireRed — Native ESP32-S3 Retro-Go Port)

Native C decompilation port of **Pokémon FireRed** (`pret/pokefirered` via `pokefirered-portable`) running on ESP32-S3 (`MY-HANDHELD`) under Retro-Go.

## Features
- **Full native performance:** Direct Mode 0 `RGB565_BE` scanline renderer (including affine sprites) + dual-core split rendering + triple-buffered async LCD blit.
- **Full MP2K + CGB audio:** All **347 songs**, SFX, and Pokémon cries at `21060 Hz` with decoupled `60.0 Hz` audio/logic loop.
- **External SD-card asset packs:** Shrinks `firered-go.bin` from `9.48 MB` → **`~5.77 MB`** with zero SD lag during gameplay (loaded into PSRAM at boot).
- **Saves & Save States:** Atomic in-game battery save (`firered.sav`) + Retro-Go **4-slot Save States** (`state*.sav` + PNG thumbnails).
- **Simple Options Menu (`OPTION` / `Select + Start`):**
  - **Audio:** `Off` / `On`
  - **Frame Pace:** `Auto` / `60 fps` / `30 fps` / `Unlocked`
  - **New Game +:** `Off` (100% vanilla FireRed) / `On` (enables all NG+ features below)

## New Game + Mode (`New Game +: On`)
When **`New Game +`** is **`Off`**, the game plays as **100% authentic vanilla Pokémon FireRed**.
When **`New Game +`** is **`On`**, the following enhancements are enabled:

### 1. No Trade Evolutions (NTEVO)
- **Level 37 evolutions:** Kadabra → **Alakazam**, Machoke → **Machamp**, Graveler → **Golem**, Haunter → **Gengar**
- **Level-up while holding item** (item is consumed, National Dex rule preserved):
  - Poliwhirl (`King's Rock`) → **Politoed**
  - Slowpoke (`King's Rock`) → **Slowking**
  - Onix (`Metal Coat`) → **Steelix**
  - Scyther (`Metal Coat`) → **Scizor**
  - Seadra (`Dragon Scale`) → **Kingdra**
  - Porygon (`Up-Grade`) → **Porygon2**
  - Clamperl (`Deep Sea Tooth` / `Deep Sea Scale`) → **Huntail** / **Gorebyss**

### 2. Post-Champion LeafGreen Encounters
After beating the Elite Four & Champion (`FLAG_SYS_GAME_CLEAR`), wild encounters in the same routes, caves, water, and fishing spots become a **50/50 split** with their LeafGreen counterparts:
- **Ekans / Arbok** ↔ **Sandshrew / Sandslash**
- **Oddish / Gloom** ↔ **Bellsprout / Weepinbell**
- **Psyduck / Golduck** ↔ **Slowpoke / Slowbro**
- **Growlithe** ↔ **Vulpix**
- **Shellder** ↔ **Staryu**
- **Scyther** ↔ **Pinsir**
- **Electabuzz** ↔ **Magmar**
- **Wooper** ↔ **Marill** *(Sevii)*
- **Murkrow** ↔ **Misdreavus** *(Sevii)*
- **Qwilfish** ↔ **Remoraid** *(Sevii)*
- **Delibird** ↔ **Mantine** *(Sevii)*

### 3. Post-Champion Starters & Fossils (15% rare spawns)
- **Viridian Forest:** Bulbasaur, Chikorita, Treecko *(Grass starters)*
- **Pokémon Mansion (1F–B1F):** Charmander, Cyndaquil, Torchic *(Fire starters)*
- **Route 21 (North & South, Pallet → Cinnabar water route):** Squirtle, Totodile, Mudkip *(Water starters)*
- **Rock Tunnel (1F & B1F):** Omanyte, Kabuto, Lileep, Anorith *(Fossil Pokémon; Aerodactyl is already via Old Amber)*

### 4. Post-Champion Mystery Gift (Event & Mythical Pokémon)
1. Visit any **Poké Mart** and enter **`LINK TOGETHER WITH ALL`** on the counter clipboard to unlock **`MYSTERY GIFT`** on the title screen.
2. Beat the Elite Four & Champion (`FLAG_SYS_GAME_CLEAR`).
3. Turn **`New Game +: On`** in the Options menu.
4. Save, restart, and select **`MYSTERY GIFT`** on the title screen (one-time per save) to receive:
   - **MysticTicket** + Navel Rock ferry unlock (**Lugia & Ho-Oh**)
   - **AuroraTicket** + Birth Island ferry unlock (**Deoxys**)
   - **Mew** (Lv 25), **Celebi** (Lv 25), and **Jirachi** (Lv 25) *(added to party or PC)*

*(Still exclusive to other games / single-choice per save: other Hitmon, the other 2 roaming Legendary Beasts, and non-starter/non-fossil Hoenn-only Pokémon for Emerald.)*

## SD Card Setup
Generate the external asset packs using the one-click tool in `firered-tools/Extract_FireRed_Assets.bat` and copy both files to:
- `/sd/roms/firered/waves.bin` (~2.07 MB)
- `/sd/roms/firered/gfx.bin` (~1.28 MB)

## Notes on GitHub / Copyright
Only port source code, extractor scripts, original launcher art, and documentation should be committed to Git. Never upload `.gba` ROMs, `waves.bin`, `gfx.bin`, `.o` files, or compiled `firered-go.bin` files containing game assets.
