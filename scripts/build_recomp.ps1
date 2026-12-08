# Run via build_recomp.bat. Builds the game with decomp\hle and decomp\port C swapped in and copies it to recomp\ next to this script.
# recomp\ is updated, never wiped: saves and settings there are kept.
$ErrorActionPreference = 'Stop'
Start-Transcript -Path (Join-Path $PSScriptRoot 'build_recomp.log') -Force | Out-Null   # what this script printed, incl. errors

$root = $PSScriptRoot
$proj = Join-Path $root 'game\DOARecomp'
$b    = Join-Path $proj 'build-decomp'
$out  = Join-Path $root 'recomp'
$tc   = Join-Path $env:USERPROFILE '.local\share\retcomm\toolchains\cmake-clang-v1\latest\bin'
if (Test-Path $tc) { $env:PATH = "$tc;$env:PATH" }

Set-Location $proj
$cm = (Get-Content CMakeLists.txt -Raw) -replace "`r`n","`n"   # rebuild.ps1 wipes the block; replace it when cmake_block.txt changes
$blk = (Get-Content (Join-Path $root 'decomp\hle\cmake_block.txt') -Raw) -replace "`r`n","`n"
if (-not $cm.Contains($blk.Trim())) {
  $i = $cm.IndexOf('# Hand-decompiled replacements'); if ($i -ge 0) { $cm = $cm.Substring(0, $i) }
  Set-Content CMakeLists.txt ($cm.TrimEnd() + "`n" + $blk) -NoNewline
}
python (Join-Path $root 'decomp\port\patch_psxrecomp.py') "$proj\psxrecomp\runtime"
if ($LASTEXITCODE -ne 0) { throw "psxrecomp patch failed" }
$pkg = 'mods\preloaded\packages\doa.enhancement.widescreen'
if (-not (Test-Path $pkg)) { New-Item -ItemType Directory -Force 'mods\preloaded\packages' | Out-Null; Copy-Item (Join-Path $root 'decomp\mods\doa.enhancement.widescreen') 'mods\preloaded\packages\' -Recurse }
if (-not (Select-String -Path game.toml -Pattern '^\[widescreen\]' -Quiet)) {
  Add-Content game.toml (Get-Content (Join-Path $root 'decomp\mods\game_toml_widescreen.txt') -Raw)
}
if (-not (Test-Path "$b\build.ninja")) {
  "== configure build-decomp (first time only)"
  Remove-Item "$b\CMakeCache.txt", "$b\CMakeFiles" -Recurse -Force -ErrorAction SilentlyContinue   # leftovers from a failed configure
  $t = $tc -replace '\\','/'; $deps = "$proj\build-release\_deps" -replace '\\','/'   # CMake reads \ as escapes
  & cmake -S . -B build-decomp -G Ninja -DCMAKE_BUILD_TYPE=Release `
    "-DCMAKE_C_COMPILER=$t/clang.exe" "-DCMAKE_CXX_COMPILER=$t/clang++.exe" "-DCMAKE_RC_COMPILER=$t/windres.exe" `
    "-DCMAKE_CXX_FLAGS=-DFMT_CONSTEVAL= -DFMT_USE_CONSTEVAL=0 -fno-char8_t" `
    "-DFETCHCONTENT_BASE_DIR=$deps" -DPSXRECOMP_REQUIRE_GAME_C=ON -DDOA_DECOMP=ON `
    "-DZLIB_INCLUDE_DIR=$t/../deps/include" "-DZLIB_LIBRARY=$t/../deps/lib/libz.a"
  if ($LASTEXITCODE -ne 0) { throw "cmake configure failed" }
}
"== build (log: game\DOARecomp\build-decomp.log)"
cmd /c "ninja -C build-decomp > build-decomp.log 2>&1"   # via cmd: PowerShell treats any ninja/cmake stderr line as fatal
$rc = $LASTEXITCODE
Select-String -Path build-decomp.log -Pattern 'error|FAILED|Linking' | ForEach-Object { $_.Line }
if ($rc -ne 0) { throw "build failed, see game\DOARecomp\build-decomp.log" }

"== copy to $out"
New-Item -ItemType Directory -Force $out, "$out\saves" | Out-Null
Copy-Item "$b\DOA_Recompiled.exe" $out -Force
if (Test-Path "$b\doa_view.exe") { Copy-Item "$b\doa_view.exe" $out -Force }
Get-ChildItem $b -Filter *.dll -ErrorAction SilentlyContinue | Copy-Item -Destination $out -Force
foreach ($d in 'assets','bios','mods') { robocopy "$b\$d" "$out\$d" /E /NFL /NDL /NJH /NJS /NP | Out-Null }
foreach ($f in 'game.toml','game_options.toml','psx_game_version.txt','overlay_captures.json','DOA_Recompiled.execution.json') {
  if (Test-Path "$b\$f") { Copy-Item "$b\$f" $out -Force }
}
if (-not (Test-Path "$out\overlay_toolchain")) {   # overlay toolchain, same as release.ps1 (cached in .dl-cache)
  python "$proj\psxrecomp\tools\release_stage.py" stage-toolchain --stage $out --recomp-dir "$proj\build-recompiler" `
    --recomp-tools "$proj\psxrecomp\tools" --recomp-include "$proj\psxrecomp\runtime\include" `
    --dl-cache (Join-Path $root '.dl-cache') --platform win
}

"== shortcuts"
$sh = New-Object -ComObject WScript.Shell
foreach ($s in @(
  @('EDIT decomp C (compiled into recomp).lnk', "$root\decomp\port"),
  @('READ decomp source (reference).lnk',      "$root\decomp\src"),
  @('PLAY recomp.lnk',                          "$out\DOA_Recompiled.exe"))) {
  $l = $sh.CreateShortcut((Join-Path $root $s[0])); $l.TargetPath = $s[1]
  if ($s[1] -like '*.exe') { $l.WorkingDirectory = $out }
  $l.Save()
}
"Done: $out\DOA_Recompiled.exe"
