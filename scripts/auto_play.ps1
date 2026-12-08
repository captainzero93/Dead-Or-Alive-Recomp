# auto_play.ps1 <name> <minutes>: run DOA_Recompiled.exe (no replay, --no-launcher) with the caller's env; kill after <minutes>.
param([string]$name, [int]$minutes = 30)
$root = $PSScriptRoot
Set-Location (Join-Path $root 'recomp')
$ws = if ($env:DOA_MIN) { 'Minimized' } else { 'Normal' }   # DOA_MIN=1 (runner.ps1): start minimized, no focus steal
$p = Start-Process -FilePath '.\DOA_Recompiled.exe' -ArgumentList @('--no-launcher') -WindowStyle $ws -PassThru
try { $p.PriorityClass = $(if ($env:DOA_PRIO) { $env:DOA_PRIO } else { 'BelowNormal' }) } catch {}   # DOA_PRIO=Normal for timing checks
if ($p.WaitForExit($minutes * 60000)) { $r = "exit $($p.ExitCode)" } else { $p.Kill(); $p.WaitForExit(); $r = 'killed (timeout)' }
Copy-Item doa_port.log (Join-Path $root "$name.log") -Force
Set-Content (Join-Path $root "$name.result") $r
Write-Host "$name : $r"
