# Run from the project root in PowerShell:  ./setup.ps1
$ErrorActionPreference = 'Stop'
$root = $PSScriptRoot
$disc = Get-ChildItem $root -Filter '*.cue' | Select-Object -First 1 -ExpandProperty FullName   # your own disc: Dead or Alive (USA).cue
if (-not $disc) { throw "Put your Dead or Alive (USA) .bin/.cue in $root" }

function Have($c) { [bool](Get-Command $c -ErrorAction SilentlyContinue) }

# 1. prerequisites
$pk = @{ git='Git.Git'; python='Python.Python.3.12'; cmake='Kitware.CMake'; ninja='Ninja-build.Ninja' }
foreach ($k in $pk.Keys) { if (-not (Have $k)) { winget install -e --id $pk[$k] --accept-source-agreements --accept-package-agreements } }

# compiler: VS 2022 Build Tools (C++), skipped if already present
$vw = "${env:ProgramFiles(x86)}\Microsoft Visual Studio\Installer\vswhere.exe"
if (-not (Test-Path $vw) -or -not (& $vw -products * -requires Microsoft.VisualStudio.Component.VC.Tools.x86.x64 -property installationPath)) {
  winget install -e --id Microsoft.VisualStudio.2022.BuildTools --accept-source-agreements --accept-package-agreements `
    --override "--passive --wait --add Microsoft.VisualStudio.Workload.VCTools --includeRecommended"
}

# refresh PATH for this session
$env:Path = [Environment]::GetEnvironmentVariable('Path','Machine') + ';' + [Environment]::GetEnvironmentVariable('Path','User')

# 2. sources
$psx = Join-Path $root 'psxrecomp'
if (-not (Test-Path $psx)) { git clone --recurse-submodules https://github.com/mstan/psxrecomp $psx }
else { git -C $psx pull; git -C $psx submodule update --init --recursive }
$ref = Join-Path $root 'deadoralive-psx-decomp-main'   # reference map already downloaded

# 3. scaffold project (answer Y to Generate)
$proj = Join-Path $root 'game'
New-Item -ItemType Directory -Force $proj | Out-Null
powershell -File (Join-Path $psx 'tools\new_project_layout\setup_project.ps1') -Disc $disc -Dir $proj
