# rr-go (Ridge Racer)

Static PlayStation 1 recompilation port of **Ridge Racer (JP, `SLPS-00001`)** for **Retro-Go** on ESP32-S3 (`MY-HANDHELD`).

## About the Game
Unlike a general-purpose PS1 emulator, `rr-go` runs statically recompiled MIPS R3000A C code translated from the original `PSX.EXE` (**949 functions**), paired with a custom lightweight PlayStation software GPU/GTE runtime tuned for ESP32-S3:
- **Dual-core architecture:**
  - **Core 0:** Game logic, GTE transforms, display blit, input, and Retro-Go UI.
  - **Core 1:** Dedicated `rr_gpu` rasterizer worker fed by a lock-free `8192`-word (`32 KB` internal SRAM) SPSC GP0 ring buffer.
- **Async double-buffered frame swap:** On double-buffered screens (Car Select, In-Race), `gp1(0x05)` presents the previous completed buffer while Core 1 rasterizes the newly queued frame into the alternate buffer, overlapping game logic and rasterization. Single-buffered screens automatically sync before presenting.
- **No CD audio:** Audio is stubbed (`22050 Hz` dummy driver for Retro-Go menu compatibility), allowing the required game data to fit in **~3.45 MB**.

## SD Card Setup
Copy the following two files from **Ridge Racer (JP) (`SLPS-00001`)** into `/sd/roms/rr/`:

```text
/sd/
└── roms/
    └── rr/
        ├── data.iso    (~3.04 MB — Track 01 decoded to ISO9660, 1,559 sectors, volume ID "RIDGERACER")
        └── PSX.EXE     (~0.41 MB — extracted from data.iso, SHA-1: 31ec5d3616a0fdb456da27a984fc5b92259ff1f6)
```

Launch **Ridge Racer** from Retro-Go and select `data.iso`.

## Controls
| Handheld Button | PlayStation Mapping | Action |
| :--- | :--- | :--- |
| **D-Pad** | D-Pad | Steer / Menu navigation |
| **A** | Cross (×) | Accelerate / Confirm |
| **B** | Square (□) | Brake / Reverse |
| **X** | Circle (○) | Cancel / Shift gear |
| **Y** | Triangle (△) | Camera view |
| **L / R** | L1 / R1 | Drift / Shift |
| **Start** | Start | Start / Pause |
| **Select** | Select | Select |
| **Select + Start (hold)** | — | Retro-Go Game Menu |

## Measured Performance (ESP32-S3 @ 240 MHz)
| Scene | Single-Core Baseline | Optimized Single-Core | Dual-Core + Async Swap | Optimized (Phase 1–7) |
| :--- | :---: | :---: | :---: | :---: |
| **Title** | `11.1 fps` | `23.3 fps` | `24.9 fps` | `24.9 fps` |
| **Car Select** | `8.4 fps` | `13.8 fps` | `21.6 fps` | `21.6 fps` |
| **In-Race** | `2.7 fps` | `4.8–5.7 fps` | `5.5–6.5 fps` | **`7.8–8.7 fps`** (`10` burst, `wait=0.0 ms`, `dma=2.0–2.5 ms`) |

### Phase 1–7 Optimizations
- **GPU (`main/m0/gpu.c`):** Exact scanline edge-walker `[xl, xr]`, internal SRAM 256-entry CLUT cache (`s_clut_cache`), `s_inv_dy[512]` reciprocal LUT, 32-bit paired writes for solid fills, batch-level `rr_gpu_us` timing, `128 KB` PSRAM GP0 ring buffer (`32768` words), `gpu_gp0_batch()` packet copy, and async Core 1 blit offload (`rg_video.c`).
- **GTE (`main/m0/gte.c`):** `__builtin_clz` in `gte_divide` & `LZCS`, 32-bit `s16 × s16` products in `rtp` / `mat_vec`, and `IRAM_ATTR` on hot GTE functions.
- **Dispatch & Stability:** O(1) direct-mapped `1024`-entry `psx_dispatch` cache in `IRAM` (`main/m0/main.c`) and `app_main()` keep-alive loop (`main/rg_main.c`).

## Known Notes
- **Small green pillar in the upper sky (top 1/16–2/16):** minor visual artifact that does not affect gameplay (likely related to `RR_FAST_UNLIT=1` in `main/m0/gpu.c` or an upstream skybox seam).
- **Audio:** Disabled (`main/rg_audio.c` stub).

## Launcher Art
Located in `art/` (indexed 8-bit PNGs, `#FF00FF` chroma-key on banner & logo):
- `background.png` (`320×240`)
- `banner.png` (`272×24`)
- `logo.png` (`46×50`)

## Credits
- **Ridge Racer** — © Namco Ltd. (1994, PlayStation `SLPS-00001`). No copyrighted game files are included in this repository.
- **[rr-decomp](https://github.com/kazuyette/rr-decomp)** — by **kazuyette** (MIPS R3000A static recompilation tooling and PS1 runtime).
- **[Retro-Go](https://github.com/ducalex/retro-go)** — by **ducalex** and contributors.
- **[splat](https://github.com/ethteck/splat)** & **spimdisasm** — binary splitting and disassembly tooling.
- ESP32-S3 `rr-go` port, `-O2`/fixed-point/IRAM GPU optimizations, dual-core GP0 worker, async frame swap, and launcher art built for `MY-HANDHELD`.
