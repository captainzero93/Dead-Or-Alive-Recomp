<p align="center">
  <img src="docs/banner.jpg" alt="Dead or Alive" width="100%">
</p>

<h1 align="center">DOA Native (unofficial)</h1>
<p align="center"><b>Dead or Alive (PS1, 1998) running as native PC code.</b><br>
Static recompile + hand decompiled C, checked frame for frame against the original.</p>

<p align="center">
  <img src="https://img.shields.io/badge/platform-Windows-red">
  <img src="https://img.shields.io/badge/game%20logic-1130%20functions%20native-black">
  <img src="https://img.shields.io/badge/bot%20tour-identical%20to%20original-red">
  <img src="https://img.shields.io/badge/license-MIT-black">
</p>

<p align="center">
  <img src="docs/screenshot_fight.jpg" alt="In-game fight, widescreen, native" width="100%">
</p>

---

## What is this

A native PC port of **Dead or Alive** (NTSC-U, SLUS-00606) built on [psxrecomp](https://github.com/mstan/psxrecomp).

- Every MIPS instruction runs as recompiled native x86. No CPU emulation.
- The game itself (menus, fighters, AI, camera, stages, rendering setup, every mode) is replaced by **readable, hand decompiled C**.
- Each C function swaps in at its original address and is checked against the original: same RAM, same frames, same pixels.
- Widescreen, high internal resolution, native sound, mods, 2 players, rollback netplay.

**No game data is included.** Bring your own disc (USA, SLUS-00606).

## Status

| Area | State |
|---|---|
| Game logic | **1130** of 1874 functions (73.5% of the game code by size) decompiled to C, native. Fights 96%, character select 93%, menus and records 94%, ending 100%. The rest is mostly PsyQ library code, replaced by the hardware layer below |
| Bot tour identical to the original (every screenshot compared) | Options, Key Config, Extra Config (fighting order, stage list), Team, Tournament, Time Attack, Survival, Kumite, Versus (2 players, result screen), Training, Congrats / ending |
| Replaced by the native GPU / not real functions | 9 (model draw paths and vertex transform owned by `doa_gfx.c`; 2 Ghidra fragments) |
| Kept as original by choice | 11: boot GPU init (3), `model_ParseRelocate`, character select portrait loader, movie launch (2), sound shutdown, sound tick timer + SPU address setup (hang at boot when native), error trap |
| Not yet reached by a test route | ~30: ranking entry, memory card menu, secret extra menu, a few attract / fight helpers and math helpers. They run the original code. |
| Dead code | 37 functions with no callers |
| Hardware layer | Native GPU + widescreen viewer (`doa_gpu.c`, `doa_gfx.c`, `doa_view.c`), native sound (lain SPU), native CD loads and CD audio. Pads, memory card, BIOS: psxrecomp runtime |
| Launcher | pads, keyboard, P2, memory cards, mods, settings, netplay plumbing |
| Netplay | 2 PCs, rollback, in sync (LAN tested); overlays compiled into the exe; widescreen viewer allowed |

### How it works
- Each game function is C that replaces the original at its address (`registry.c`, `doa_port.c`). Verify mode runs both and compares RAM. Audit mode samples calls.
- The 14 game thread mains are coroutines, so no host fibers stay parked across a thread switch. All game state lives in guest RAM, which is what lets rollback netplay save and restore it.
- Natives charge the original's measured cycle cost, so frame timing and RNG match the original.
- Replays are deterministic: the pad re-sample after the frame pacer is recorded.
- The disc image is loaded into RAM and memory card saves are written in the background, so nothing stalls a frame.

### How it is verified
- **Bot routes** (`scripts/bot_*.txt`) play every mode with scripted input for both pads (`press`, `press2`) and take a screenshot every 900 frames.
- Each route runs twice, original code vs native C, with a fixed RNG seed (`TEST_SEED`). `bis_cmp.py` compares every shot. The full tour is 69 shots, all identical.
- **Bisect**: a mismatch is bisected to the one guilty function in ~10 runs (`bis_frame.sh`, `decomp/tools/fnbisect.py`).
- **Offline difftest**: functions run native vs original under unicorn on captured and borrowed game states.
- **Cycle credit**: natives charge the original's measured cycle cost (`setcredit.py`, `DOA_CYCLOG`), so frame timing and RNG stay identical.

### Differences from the original
- `800a648c` (part chain setup): the original reads its chain list through RAM word 0 when a character/costume has no chains (Bass and others). That word holds CD position bytes, so the result depended on timing and could corrupt P2's AI data. Native sets no chains.
- Everything else is checked to behave the same as the original.

### Known issues
- Ranking entry, memory card menu and the secret extra menu are not covered by a test route (original code runs).
- Netplay: client window stays open when the host quits, lobby repeats "player has joined", analog stick untested, internet play untested.

## Layout

```
decomp/port/src        decompiled C, by subsystem
decomp/port/gen        decompiled C, one file per function
decomp/port/gen/registry.c   address -> native function, guards, cycle credit, tested flag
decomp/port/doa_port.c native/original dispatch, verify mode, coroutines for game threads
decomp/port/snd        libsnd / libspu (vendored, MIT)
decomp/functions.tsv   every function: address, size, name (reference C: regenerate decomp/src with decomp/tools/run_ghidra.ps1 from your disc)
decomp/tools           registry, bisect, cycle credit, xrefs, offline difftest
game/DOARecomp/        psxrecomp project glue (CMakeLists with the DOA_DECOMP block, codegen setup, pinned framework)
patches/               local psxrecomp + launcher changes as git diffs against pinned commits
scripts/               job runner, bot routes, pixel compare, bisect drivers (run from the project root)
ROADMAP.md, docs/DEVELOPMENT.md   plans and developer notes
```

## Running

1. Download `DOA-Native-0.1.0-win64.zip` from [Releases](../../releases), or build it yourself (below). Extract it and start `DOA_Recompiled.exe`; the launcher asks for your disc image on first run.
2. The disc image is loaded into RAM at start (about 560 MB), so play never reads the disk.
3. Widescreen viewer, native sound and music are on by default. Settings and pad mapping are in the launcher.

### Netplay
- Two PCs on the same exe. Host creates a lobby, the other joins. Rollback is the default.
- Tested on LAN only. Internet play is untested.
- `PLAY_NETPLAY_DELAY.bat` switches to delay sync. `PLAY_NETPLAY_DIAG.bat` writes timing logs.
- Both PCs must run the identical `DOA_Recompiled.exe` or the lobby rejects the join.

## Roadmap

See [ROADMAP.md](ROADMAP.md). Developer notes (layout, rules, env vars, test workflow): [docs/DEVELOPMENT.md](docs/DEVELOPMENT.md).

## Building

1. Put your own disc image (`Dead or Alive (USA).bin/.cue`, SLUS-00606) in the repo root and copy `scripts/*` to the repo root.
2. PowerShell: `./setup.ps1`. Installs Git, Python, CMake, Ninja, VS Build Tools, clones psxrecomp and scaffolds the psxrecomp project in `game\DOARecomp` (answer Y to Generate).
3. Copy this repo's `game/DOARecomp/*` over the scaffold. Check out the pinned psxrecomp / recomp-image-core / recomp-ui commits in `game\DOARecomp` and apply the diffs ([patches/README.md](patches/README.md)).
4. `./build_recomp.bat`. Output: `recomp\DOA_Recompiled.exe`.
5. Optional, needed for smooth netplay: play once so overlays get captured, merge `recomp\overlay_captures.json` + `.d` into `overlay_captures_all.json`, run `./static_overlays.bat`, rebuild. The generated `game\DOARecomp\overlay_static` is game-derived: never commit it.

psxrecomp is PolyForm Noncommercial and not included. Test workflow: [docs/DEVELOPMENT.md](docs/DEVELOPMENT.md).

## Credits

- **psxrecomp** by mstan: the recompiler and runtime.
- **deadoralive-psx-decomp** by indieindie7: function names (MIT).
- **lain-psx-decompiled** / **PsyCross**: libsnd / libspu (MIT).
- Port, decompilation and tooling: captainzero93 (ChoomRaider).

## Licence

- This repo's own code: MIT ([LICENSE](LICENSE)). Vendored libsnd / libspu from lain-psx-decompiled: MIT. Function names from deadoralive-psx-decomp: MIT ([decomp/LICENSE.names-indieindie7](decomp/LICENSE.names-indieindie7)).
- psxrecomp and its shared cores are PolyForm Noncommercial 1.0.0. The files in `patches/` contain their code, so they carry that licence and the built exe is for noncommercial use.

Dead or Alive is a trademark of Koei Tecmo. This project is not affiliated with Koei Tecmo. You need your own legally obtained disc.
