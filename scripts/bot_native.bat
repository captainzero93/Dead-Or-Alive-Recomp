@echo off
rem Unattended play session in NATIVE mode (DOA_PORT=on, all tested functions native): bot_tour.txt route. Results: auto_native.log, shots_native\
rem Leave the pad alone. Results: auto_bot.log, shots_native\ (window shot every 15 s). Ends by itself (or killed after 40 min).
cd /d "%~dp0"
set DOA_BOT=%~dp0bot_tour.txt
set DOA_BOT_SHOT_EVERY=900
set DOA_SHOT_NOGFX=1
set DOA_PORT=on
set DOA_PORT_SKIP=8002aabc,80031d5c
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0auto_play.ps1" auto_native 40
move /y recomp\viewshot_*.ppm shots_native\ >nul
move /y recomp\viewscene_*.bin shots_native\ >nul
echo done
exit
