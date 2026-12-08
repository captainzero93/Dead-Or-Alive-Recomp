# Development notes

Paths are relative to the project root (the folder where you ran `setup.ps1`). Terminal is PowerShell: run programs in the current folder as `./prog`.

## Layout
- `game\DOARecomp`: psxrecomp project (build from here). `recomp\`: run folder (exe, logs, saves).
- `decomp\port\gen\*.c`: converted functions, one file each, made by `decomp\tools` (doa2c.py, autofix.py, maskfix.py, callfix.py, select.py, mkreg.py). Never edit by hand if you can regenerate; hand fixes are noted in the file.
- `decomp\port\src\*.c`: readable versions by subsystem. `decomp\port\gen\registry.c`: address -> native, guards, cycle credit, tested flag.
- `decomp\port\doa_port.c`: dispatch, verify mode, coroutines. `doa_gfx.c`, `doa_gpu.c`, `doa_view.c`: renderer. `doa_cd.c`, `doa_music.c`, `snd\`: CD and sound.
- `decomp\functions.tsv`: every function. Readable Ghidra C is regenerated from your own disc: `./decomp/tools/run_ghidra.ps1` (needs Ghidra, set `$env:GHIDRA_HOME`). It writes `decomp\src`, which is never committed.

## Rules
- Do not commit: disc data, `generated\`, `overlay_static\`, `decomp\src`, built exes.
- Do not build inside the psxrecomp folder. Do not copy psxrecomp code into `decomp\port` (PolyForm Noncommercial).
- After code changes run `./build_recomp.bat` (log `build_recomp.log`).
- New native function: run it in verify mode first, then native. Promote only from identical (SAME) runs or clean offline results, never from a "NOT CONVERTED" stub. Don't mark snd/spu/timer/IRQ functions tested from offline tests alone.
- A void-typed function can return v0. Check callers before marking tested.
- Check every converted function for a switch / jump table that Ghidra turned into calls.
- Ghidra traps seen: `(char)` loads where the asm uses `lbu`; word defines on halfword/byte data; unsigned compares written as signed; 64-bit results cut to 32 bits; pointer stores into 4-byte guest stack slots; frames smaller than the deepest local; dropped call arguments.
- A heavy native called from another native gets no entry cycle credit: charge the measured cycles with `doa_credit()`. Registry credits come from measured cycles (`decomp\tools\setcredit.py`), not instruction counts.
- Thread loops (forever loops with thread_Sleep / ExitSelf) are coroutines (`s_co_list`), not fiber natives. Rule: set `F->ret` after the last `CO_CALL`; no inner `switch` in a coroutine body.

## Environment
- `DOA_PORT=off|on|capture|audit` (unset = verify, log `doa_port.log`). `DOA_PORT_SKIP=addr,...` keeps functions original. `DOA_PORT_FORCE=addr,...` runs untested ones. `DOA_PORT_ORIG=1` all original. `DOA_TEST_SEED=n` fixed RNG seed.
- `DOA_GPU=full|own|soft|on|off`, `DOA_VIEW=off`, `DOA_SND=off`, `DOA_CD=off`, `DOA_MUSIC=off`, `DOA_CD_WARM=0`, `DOA_MC_SYNC=1`, `RECOMP_IMAGE_NO_MEMLOAD=1`.
- Netplay timing: `PSX_NET_MODE=delay|rollback`, `PSX_NET_DIAG=1`, `PSX_NETPLAY_TIMING=1`, `PSX_FPS_TELEMETRY=1`, `DOA_PROF=1` (stall sampler, writes `doa_prof.log`).
- Crash address: `nm -n recomp/DOA_Recompiled.exe`, image base `0x140000000` + module offset from `psx_last_run_report.json`.

## Test workflow
- `./runner.bat` starts a background job runner: `queue\NN_name.bat` jobs run one at a time, results in `queue\done\`.
- Bot routes (`scripts\bot_*.txt`) play a mode with scripted input; `DOA_BOT_SHOT_EVERY=N` takes window shots. `bot_native_list.bat` runs one; `ORIG=1` makes the reference run. Compare: `python3 bis_cmp.py <run> <reference>`. Use `TEST_SEED=90`.
- Find the function behind a difference: `bis_frame.sh` / `bis_step.sh` with `decomp\tools\fnbisect.py` (about 10 runs).
- Offline: `decomp\tools\difftest` (unicorn, original vs native on captured states). A pass with many skipped variants is weak.
- Rollback netplay locally: `./net_test.ps1 <name>`, then `python3 netcmp.py <name>` (checkpoints, 0 differences expected).
- Replays are recorded to `recomp\saves\replays`. Check one with `trace_*` tools in the replay folder and `decomp\tools\tracediff.py`.

## Netplay notes
- Every native layer with host-side state (own GPU, sound, CD, music) and every native that parks on a host fiber falls back to the original path in a session, because rollback snapshots do not contain host state. `doa_gfx.log` "parked native jobs" must be 0 at vblank.
- Overlays are compiled into the exe (`./static_overlays.bat`), so no code is interpreted in a session.
- psxrecomp forces vsync off in netplay and paces by wall clock; the display refresh rate does not matter.

## Local psxrecomp changes
`patches\README.md`. Reapply after a psxrecomp update.
