<p align="center">
  <img src="imagenes/dmc.jpeg" alt="Devil May Cry 4 refrain — PSP Edition" width="100%"/>
</p>

<h1 align="center">Devil May Cry 4 refrain — PSP Edition</h1>

Static ARMv7-to-MIPS recompilation port of **Devil May Cry 4 refrain** (iOS) running natively on **PlayStation Portable (PSP-2000 / PSP-3000 / PSP Go — 64 MB RAM)** and **PPSSPP**.

---

## Highlights & Performance (Real PSP-2000 Hardware)

- **Menus:** 59.9 FPS locked
- **Exploration & Combat:** 30.0 – 59.4 FPS
- **Boss Fight (Berial):** 27.5 – 30.0 FPS (`sync = 0.0 ms`)
- **Audio:** Dedicated high-priority PSP OpenAL mixer thread (`512`-sample low-latency buffer, BGM + SFX, 0.0 ms main-thread overhead)
- **Graphics (`gles_psp.c`):**
  - Triple-buffered 16-bit `GU_PSM_5650` framebuffers with async double-buffered `GU_SEND` CPU+GPU overlap
  - Native PSP hardware paletted textures (`GU_PSM_T8` / `GU_PSM_T4` + `GU_PSM_4444` CLUT) at native resolution (up to 512×512)
  - In-place 8-row band texture swizzling + 896 KB on-chip VRAM eDRAM texture residency cache
  - Hardware `GU_ALPHA_TEST` discard on transparent blended particles/fire
  - Adaptive floor subdivision + isolated 1 MB static stage mesh cache
  - On-screen iPhone touch controls automatically hidden during combat (keeping HUD, map/compass, and pause icon)
- **CPU (`recomp_helpers.h`, `gen/recomp_01.c`):**
  - Branchless MIPS `lwl`/`lwr` + `swl`/`swr` unaligned memory helpers
  - Native C/FPU fast-paths for all 4 skeletal skinning & mesh transform branches (`fn_0120E4`) and Q12 4×4 matrix multiplication (`fn_012A64`)
  - Direct kernel `sceIoRead` + 2,781-entry FNV-1a `data/` directory hash table for fast loading from Memory Stick

---

## Controls

| PSP Button | Action (Combat) | Action (Menus) |
| :--- | :--- | :--- |
| **Analog Stick / D-Pad** | Move Nero | Move cursor |
| **Square / Triangle** | Attack (Sword / Blue Rose) | — |
| **Cross** | Jump / Dodge | Tap / Confirm |
| **Circle** | Devil Bringer / Buster | — |
| **L** | Jump / Dodge | — |
| **R** | Devil Trigger | — |
| **Start** | Pause / Menu | — |

---

## Installation (PSP-2000 / 3000 / Go & PPSSPP)

1. Download the release package (`DMC4_REFRAIN_PSP`) from **GitHub Releases**.
2. Copy the `DMC4_REFRAIN_PSP` folder to:
   ```
   ms0:/PSP/GAME/DMC4_REFRAIN_PSP/
   ```
   *(Make sure `EBOOT.PBP` and the `data/` folder are inside `DMC4_REFRAIN_PSP/`.)*
3. Launch from the PSP XMB (requires CFW on a 64 MB PSP Slim/3000/Go, or PPSSPP).

---

## Building from Source

Requires the **PSPSDK / pspdev** toolchain (`psp-gcc`, `pack-pbp`, `psp-fixup-imports`).

1. Update `$PSPDEV` in `psp_recomp/build.ps1` to point to your local `pspdev` installation.
2. Run:
   ```powershell
   powershell -ExecutionPolicy Bypass -File .\psp_recomp\build.ps1
   ```
3. The compiled `EBOOT.PBP` is generated in `psp_recomp/build/EBOOT.PBP` and copied to `release/DMC4_REFRAIN_PSP/EBOOT.PBP`.

---

## Repository Structure

```
.
├── imagenes/          # Logo & screenshots
├── img/               # XMB ICON0.PNG and PIC1.PNG
├── psp_recomp/
│   ├── build.ps1      # PSP build script
│   └── src/           # C runtime (GLES->GU, OpenAL, iOS runtime, main) & recompiled ARM->C sources
├── .gitignore
└── README.md
```
