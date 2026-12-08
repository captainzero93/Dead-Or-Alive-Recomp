# runner.ps1: background job runner. Runs queue\*.bat one at a time (name order), hidden; the game starts minimized.
# A job moves to queue\run\ while it runs, then queue\done\<name>.txt gets its exit code and times.
# queue\STOP closes the running game. queue\QUIT ends the runner. Editing runner.ps1 restarts it between jobs.
$root = $PSScriptRoot; $q = Join-Path $root 'queue'; $me = $PSCommandPath; $stamp = (Get-Item $me).LastWriteTime
$env:DOA_MIN = '1'
New-Item -ItemType Directory -Force "$q\run", "$q\done" | Out-Null
Write-Host "runner: watching $q (close this window to stop)"
while (-not (Test-Path "$q\QUIT")) {
    if ((Get-Item $me).LastWriteTime -ne $stamp) { Write-Host 'runner.ps1 changed: restarting'; & powershell -NoProfile -ExecutionPolicy Bypass -File $me; exit }
    $job = Get-ChildItem "$q\*.bat" | Sort-Object Name | Select-Object -First 1
    if (-not $job) { Start-Sleep 5; continue }
    $run = Join-Path "$q\run" $job.Name; Move-Item $job.FullName $run -Force
    $t0 = Get-Date; Write-Host "$($t0.ToString('HH:mm:ss')) start $($job.Name)"
    $p = Start-Process cmd.exe -ArgumentList @('/c', "`"$run`"") -WorkingDirectory $root -WindowStyle Hidden -PassThru
    while (-not $p.WaitForExit(2000)) {
        if (Test-Path "$q\STOP") { Remove-Item "$q\STOP"; Stop-Process -Name DOA_Recompiled -ErrorAction SilentlyContinue; Write-Host 'STOP: game closed' }
    }
    Set-Content (Join-Path "$q\done" ($job.BaseName + '.txt')) "exit $($p.ExitCode) start $($t0.ToString('HH:mm:ss')) end $((Get-Date).ToString('HH:mm:ss'))"
    Remove-Item $run; Write-Host "$((Get-Date).ToString('HH:mm:ss')) done $($job.Name) exit $($p.ExitCode)"
}
Remove-Item "$q\QUIT"; Write-Host 'runner: QUIT'
