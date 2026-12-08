@echo off
rem Native bot tour forcing the list in %FORCE_FILE% (one comma line). Results: %RUNNAME%.log, shots_%RUNNAME%\. Set FORCE_FILE and RUNNAME first (runner jobs do).
cd /d "%~dp0"
if "%BOT_FILE%"=="" set BOT_FILE=bot_tour.txt
set DOA_BOT=%~dp0%BOT_FILE%
set DOA_BOT_SHOT_EVERY=900
set DOA_SHOT_NOGFX=1
if "%PORT_MODE%"=="" set PORT_MODE=on
set DOA_PORT=%PORT_MODE%
if defined FORCE_FILE for /f "usebackq delims=" %%L in ("%FORCE_FILE%") do set DOA_PORT_FORCE=%%L
if "%ORIG%"=="1" set DOA_PORT_ORIG=1
set DOA_PORT_SKIP=8002aabc,80031d5c
if defined TEST_SEED set DOA_TEST_SEED=%TEST_SEED%
if not exist shots_%RUNNAME% mkdir shots_%RUNNAME%
del /q shots_%RUNNAME%\*.ppm 2>nul
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0auto_play.ps1" %RUNNAME% 30
move /y recomp\viewshot_*.ppm shots_%RUNNAME%\ >nul
move /y recomp\viewscene_*.bin shots_%RUNNAME%\ >nul
exit
