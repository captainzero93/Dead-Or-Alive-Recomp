@echo off
rem Bakes captured overlays into the exe (native in netplay). Input: overlay_captures_all.json (recomp\overlay_captures.json + .d merged).
rem Output: game\DOARecomp\overlay_static (linked via GAME_OVERLAY_STATIC_C). Then ./build_recomp.bat.
cd /d "%~dp0game\DOARecomp"
python psxrecomp\tools\compile_overlays.py --static --captures "%~dp0overlay_captures_all.json" --game-toml game.toml --recompiler build-recompiler\psxrecomp-game.exe --runtime-include psxrecomp\runtime\include --out-dir overlay_static > "%~dp0static_compile.log" 2>&1
echo EXIT %ERRORLEVEL% >> "%~dp0static_compile.log"
