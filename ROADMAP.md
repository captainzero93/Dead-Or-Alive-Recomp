# Roadmap

## Done
- 1130 of 1874 game functions native (73.5% of the game code by size). Whole bot tour identical to the original.
- Own GPU, widescreen viewer, native sound, native CD loads and music.
- Rollback and delay netplay between two PCs. Overlays compiled into the exe. Disc image in RAM, memory card saves on a background thread.

## Next
- Netplay: lobby "player has joined" spam, join stutter, analog stick check, client window when the host quits.
- Last game functions: ranking entry, memory card menu, secret extra menu (need bot routes), `charsel_on_char_or_costume_change`, `model_ParseRelocate`.

## Later
- Own thread scheduler (all 14 thread mains are coroutines already), so no game state lives on host fibers.
- Own renderer, sound and music inside netplay (their state into the rollback snapshot), smaller snapshots.
- Native movie player (STR/MDEC + XA on the host), own start-up screen.
- Controllers and 2-player on real pads.
- Extracted assets, modding tools, character mods, English subtitles.
- Decompile Tecmo's sound driver and the remaining PsyQ code.
