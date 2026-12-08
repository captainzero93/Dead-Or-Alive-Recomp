# Builds release\ from the finished build. Run via release.bat.
# Ships: exe, assets, OpenBIOS, mods, config, overlay toolchain, licenses.
# Never ships: disc, saves, user settings, generated C, sources.
$ErrorActionPreference = 'Stop'
$proj = Join-Path $PSScriptRoot 'game\DOARecomp'
$b    = Join-Path $proj 'build-decomp'   # the DOA port build (build_recomp.bat); build-release is plain psxrecomp
$rc   = Join-Path $proj 'build-recompiler'
$fw   = Join-Path $proj 'psxrecomp'
$out  = Join-Path $PSScriptRoot 'release'
$dl   = Join-Path $PSScriptRoot '.dl-cache'

foreach ($f in "$b\DOA_Recompiled.exe", "$rc\psxrecomp-game.exe", "$rc\psxrecomp-bios.exe") {
  if (-not (Test-Path $f)) { throw "Missing $f -- build first." }
}

# keep user files across rebuilds (settings, pad/key maps, disc/bios paths, saves)
$keep = Join-Path $PSScriptRoot '.release-keep'
if (Test-Path $out) {
  New-Item -ItemType Directory $keep -Force | Out-Null
  foreach ($f in 'settings.toml','input.ini','keybinds.ini','launcher-window.ini','disc.cfg','bios.cfg','saves') {
    if (Test-Path "$out\$f") { Move-Item "$out\$f" $keep -Force }
  }
  Remove-Item $out -Recurse -Force
}
New-Item -ItemType Directory $out | Out-Null

# game
Copy-Item "$b\DOA_Recompiled.exe" $out
if (Test-Path "$b\doa_view.exe") { Copy-Item "$b\doa_view.exe" $out }
Get-ChildItem $b -Filter *.dll -ErrorAction SilentlyContinue | Copy-Item -Destination $out
foreach ($d in 'assets','bios','mods') { Copy-Item "$b\$d" "$out\$d" -Recurse }
foreach ($f in 'game.toml','game_options.toml','psx_game_version.txt','overlay_captures.json','DOA_Recompiled.execution.json') {
  if (Test-Path "$b\$f") { Copy-Item "$b\$f" $out }
}
Remove-Item "$out\mods\state.toml" -ErrorAction SilentlyContinue
New-Item -ItemType Directory "$out\saves" | Out-Null

# overlay toolchain (pinned embedded Python + tcc downloaded once into .dl-cache)
python "$fw\tools\release_stage.py" stage-toolchain `
  --stage $out --recomp-dir $rc `
  --recomp-tools "$fw\tools" --recomp-include "$fw\runtime\include" `
  --dl-cache $dl --platform win
if ($LASTEXITCODE -ne 0) { throw "stage-toolchain failed" }

# pad mapping: left stick also presses the d-pad (DOA is digital-only; netplay does not fold the stick)
Copy-Item (Join-Path $PSScriptRoot 'decomp\mods\input_default.ini') "$out\input.ini"

# start bats (cd to the exe folder first: disc.cfg and logs are relative)
Set-Content "$out\PLAY.bat" "@echo off`r`ncd /d `"%~dp0`"`r`nstart `"`" DOA_Recompiled.exe`r`n" -NoNewline
Set-Content "$out\PLAY_NETPLAY_DELAY.bat" "@echo off`r`nrem Netplay without rollback. Every player uses this.`r`ncd /d `"%~dp0`"`r`nset PSX_NET_MODE=delay`r`nstart `"`" DOA_Recompiled.exe`r`n" -NoNewline
Set-Content "$out\PLAY_NETPLAY_DIAG.bat" "@echo off`r`nrem Netplay with diagnostics: saves\netplay\net_diag.jsonl, net_log.txt (engine log + per-second timing: guest ms, admit wait ms, replay %%, worst present gap).`r`ncd /d `"%~dp0`"`r`nset PSX_NET_DIAG=1`r`nset PSX_NET_DIAG_HZ=4`r`nset PSX_FPS_TELEMETRY=1`r`nset PSX_NETPLAY_TIMING=1`r`nset DOA_PROF=1`r`nstart `"`" /min cmd /c `"DOA_Recompiled.exe > net_log.txt 2>&1`"`r`n" -NoNewline

# licenses + readme
New-Item -ItemType Directory "$out\licenses" | Out-Null
if (Test-Path "$fw\runtime\licenses") { Copy-Item "$fw\runtime\licenses\*" "$out\licenses" -Recurse }
foreach ($f in 'THIRD_PARTY_ATTRIBUTION.md','PERMISSIONS.md') { if (Test-Path "$fw\$f") { Copy-Item "$fw\$f" "$out\licenses" } }
if (Test-Path "$fw\LICENSE") { Copy-Item "$fw\LICENSE" "$out\licenses\psxrecomp-LICENSE" }
if (Test-Path "$proj\recomp-ui\LICENSE") { Copy-Item "$proj\recomp-ui\LICENSE" "$out\licenses\recomp-ui-LICENSE" }
$ver = (Get-Content "$proj\VERSION" -Raw).Trim()
(Get-Content "$proj\packaging\release\START_HERE.txt" -Raw) -replace '@VERSION@', $ver | Set-Content "$out\START_HERE.txt"

# safety checks
$bad = Get-ChildItem $out -Recurse -File | Where-Object {
  $_.Extension -in '.cue','.iso','.chd','.mcr','.mcd','.mcc','.img' -or
  ($_.Extension -eq '.bin' -and $_.Name -ne 'openbios.bin') -or
  ($_.Name -match '^(SLUS|SCES|SLES|SLPS)[_-]\d' -and $_.Extension -ne '.toml') }
if ($bad) { throw "Refusing: disc/BIOS/save files in release:`n$($bad.FullName -join "`n")" }

# restore user files (after the safety check: saves hold card images)
if (Test-Path $keep) {
  Get-ChildItem $keep | ForEach-Object { Copy-Item $_.FullName $out -Recurse -Force }
  Remove-Item $keep -Recurse -Force
}

$files = Get-ChildItem $out -Recurse -File
"{0} files, {1:N0} MB -> {2}" -f $files.Count, (($files | Measure-Object Length -Sum).Sum/1MB), $out
