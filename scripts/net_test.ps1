# net_test.ps1 <name> [delay] [keep]: local 2-instance netplay (recomp\ = slot 0, netB\ = slot 1) with netscriptA/B.txt.
# delay 0 forces rollbacks (predictions miss on every input change). keep=1 sets DOA_NET_KEEPWAITS (old behaviour).
# Output: <name>_A.out/_B.out (stdout), <name>_A_port.log/_B_port.log, <name>_A_gfx.log/_B_gfx.log
param([string]$name, [int]$delay = 0, [int]$keep = 0, [int]$frames = 8400, [int]$jitter = 0, [int]$selftest = 0, [string]$ir = '')
# ir: PSX_INTERNAL_RESOLUTION for both instances (e.g. 4x); PSX_NETPLAY_TIMING=1 always
# selftest=K: PSX_RB_DET_SELFTEST=K (slot 0 forces a 16-tick rollback every K ticks)
# jitter=N: suspend slot 1 for N ms every 400 ms (late inputs -> real rollbacks on slot 0, like a bad link)
$root = $PSScriptRoot
Copy-Item "$root\recomp\DOA_Recompiled.exe" "$root\netB\" -Force
if ($keep) { $env:DOA_NET_KEEPWAITS = '1' } else { Remove-Item Env:DOA_NET_KEEPWAITS -ErrorAction SilentlyContinue }
$sid = 424242
$env:PSX_NETPLAY_TIMING = "1"; $env:PSX_FPS_TELEMETRY = "1"; $env:DOA_PROF = "1"
if ($ir) { $env:PSX_INTERNAL_RESOLUTION = $ir } else { Remove-Item Env:PSX_INTERNAL_RESOLUTION -ErrorAction SilentlyContinue }
$env:PSX_NET_MODE = "rollback"   # CLI sessions default to delay; the lobby uses rollback
if ($selftest) { $env:PSX_RB_DET_SELFTEST = "$selftest" } else { Remove-Item Env:PSX_RB_DET_SELFTEST -ErrorAction SilentlyContinue }
function Run($dir, $slot, $bind, $peer, $script, $tag) {
  Start-Process "$root\$dir\DOA_Recompiled.exe" -WorkingDirectory "$root\$dir" -WindowStyle Minimized -PassThru `
    -RedirectStandardOutput "$root\${name}_$tag.out" -RedirectStandardError "$root\${name}_$tag.err" `
    -ArgumentList "--net-slot $slot --net-bind 127.0.0.1:$bind --net-peer 127.0.0.1:$peer --net-delay $delay --net-session-id $sid --input-script `"$root\$script`" --exit-at-frame $frames"
}
$a = Run 'recomp' 0 7777 7778 'netscriptA.txt' 'A'
$b = Run 'netB' 1 7778 7777 'netscriptB.txt' 'B'
if ($jitter -gt 0) {
  Add-Type -Name NtP -Namespace W -MemberDefinition '[DllImport("ntdll.dll")] public static extern int NtSuspendProcess(IntPtr h); [DllImport("ntdll.dll")] public static extern int NtResumeProcess(IntPtr h);'
  $t0 = Get-Date
  while (-not $a.HasExited -and -not $b.HasExited -and ((Get-Date) - $t0).TotalSeconds -lt 420) {
    Start-Sleep -Milliseconds 400
    if (-not $b.HasExited) { [W.NtP]::NtSuspendProcess($b.Handle) | Out-Null; Start-Sleep -Milliseconds $jitter; [W.NtP]::NtResumeProcess($b.Handle) | Out-Null }
  }
}
$ok = $a.WaitForExit(420000) -and $b.WaitForExit(60000)
if (-not $ok) { foreach ($p in $a, $b) { if (-not $p.HasExited) { $p.Kill() } }; "TIMEOUT" | Out-File "$root\$name.result" } else { "exit $($a.ExitCode) $($b.ExitCode)" | Out-File "$root\$name.result" }
Copy-Item "$root\recomp\doa_port.log" "$root\${name}_A_port.log"; Copy-Item "$root\netB\doa_port.log" "$root\${name}_B_port.log"
Copy-Item "$root\recomp\doa_gfx.log" "$root\${name}_A_gfx.log"; Copy-Item "$root\netB\doa_gfx.log" "$root\${name}_B_gfx.log"
