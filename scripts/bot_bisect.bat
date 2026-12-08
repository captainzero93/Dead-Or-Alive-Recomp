@echo off
rem Bisect run: bot_first.txt, native, functions in bisect_skip.txt kept original (or DOA_PORT_ORIG=1 when ORIG=1). Results: %RUNNAME%.log, shots_%RUNNAME%\
cd /d "%~dp0"
if "%BOT_FILE%"=="" set BOT_FILE=bot_first.txt
set DOA_BOT=%~dp0%BOT_FILE%
if "%SHOT_EVERY%"=="" set SHOT_EVERY=999999
set DOA_BOT_SHOT_EVERY=%SHOT_EVERY%
set DOA_SHOT_NOGFX=1
if "%PORT_MODE%"=="" set PORT_MODE=on
set DOA_PORT=%PORT_MODE%
set DOA_PORT_SKIP=8002aabc,80031d5c
if defined TEST_SEED set DOA_TEST_SEED=%TEST_SEED%
if defined FORCE_FILE for /f "usebackq delims=" %%L in ("%FORCE_FILE%") do set DOA_PORT_FORCE=%%L
if "%ORIG%"=="1" (set DOA_PORT_ORIG=1) else (set DOA_PORT_SKIPFILE=%~dp0bisect_skip.txt)
if not exist shots_%RUNNAME% mkdir shots_%RUNNAME%
del /q shots_%RUNNAME%\*.ppm 2>nul
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0auto_play.ps1" %RUNNAME% 10
move /y recomp\viewshot_*.ppm shots_%RUNNAME%\ >nul
move /y recomp\viewscene_*.bin shots_%RUNNAME%\ >nul
exit
