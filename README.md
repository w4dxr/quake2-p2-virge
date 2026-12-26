# Quake II — 3Dlabs Permedia 2 & S3 ViRGE Renderers

Custom Windows 95/98 OpenGL renderer DLLs compiled from the *Quake II* `ref_gl` source targeting late-1990s **3Dlabs Permedia 2** (`ref_p2.dll`) and **S3 ViRGE** (`ref_vg.dll`) accelerators.

## Included Binaries
- **`ref_p2.dll`** — Custom OpenGL renderer targeting 3Dlabs Permedia 2 cards (e.g., Diamond Fire GL 1000 Pro)
- **`ref_vg.dll`** — Custom OpenGL renderer targeting S3 ViRGE family cards

Prebuilt release packages are available on the [Releases](https://github.com/w4dxr/quake2-p2-virge/releases) page and on [w4dxr.us](https://w4dxr.us/tech/vintage-computing/).

## Installation & Usage
1. Extract `ref_p2.dll` and/or `ref_vg.dll` into your *Quake II* root directory alongside `quake2.exe`.
2. Launch *Quake II* with the renderer flag for your card:
   - **3Dlabs Permedia 2:** `quake2.exe +set vid_ref p2`
   - **S3 ViRGE:** `quake2.exe +set vid_ref vg`

*(Optional: append `+set vid_fullscreen 1` or `+set gl_mode 3` for 640×480 fullscreen.)*

## Latest Release Checksums (`v2026.12.25`)
```text
7446fd420c9e8845b7538a0601c52e91714b89ed9e834f3c00cd1347bf119b12  ref_p2.dll
b9c44e3831b6db67f20e56117dff6a3e223f496757029960bafe2ff7edc4ea7c  ref_vg.dll
