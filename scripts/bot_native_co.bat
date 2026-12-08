@echo off
rem Native bot run + fight_UpdateAllFighters 800c6df8 forced as a coroutine native: bot_tour.txt route. Results: auto_native.log, shots_nco\
rem Leave the pad alone. Results: auto_bot.log, shots_nco\ (window shot every 15 s). Ends by itself (or killed after 40 min).
cd /d "%~dp0"
set DOA_BOT=%~dp0bot_tour.txt
set DOA_BOT_SHOT_EVERY=900
set DOA_SHOT_NOGFX=1
set DOA_PORT=on
set DOA_PORT_FORCE=800c6df8
set DOA_PORT_TRACE=800c6df8
set DOA_PORT_SKIP=8002aabc,80031d5c
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0auto_play.ps1" auto_nco 40
move /y recomp\viewshot_*.ppm shots_nco\ >nul
move /y recomp\viewscene_*.bin shots_nco\ >nul
echo done
exit
