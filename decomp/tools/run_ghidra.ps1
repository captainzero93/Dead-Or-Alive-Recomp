# <project>> powershell -ExecutionPolicy Bypass -File ./decomp/tools/run_ghidra.ps1 [-Ghidra <ghidra install>] [-Only SLUS,OV00] [-Meta]
# Builds Ghidra project Ghidra\DOAFULL (SLUS, MOVIE, MOVIE2, OV00-OV04), applies repo names/structs/globals,
# writes decomp\out\dec_<prog>.c, then regenerates decomp\src and decomp\include.
param([switch]$Meta, [string]$Ghidra = $(if ($env:GHIDRA_HOME) { $env:GHIDRA_HOME } else { '<ghidra install>' }), [string[]]$Only = @('SLUS','MOVIE','MOVIE2','OV00','OV01','OV02','OV03','OV04'))
$ErrorActionPreference = 'Stop'
$Only = @($Only | ForEach-Object { $_ -split ',' })   # powershell -File passes -Only SLUS,OV00 as one string
$root  = Resolve-Path "$PSScriptRoot\..\.."
$ah    = Join-Path $Ghidra 'support\analyzeHeadless.bat'
$ref   = Join-Path $root 'deadoralive-psx-decomp-main\ghidra'
$dec   = Join-Path $root 'decomp'
$out   = Join-Path $dec 'out'
$proj  = Join-Path $root 'Ghidra'
$sp    = "$ref\scripts;$dec\tools\ghidra_scripts"
$bin   = @{ SLUS = "$proj\SLUS.BIN"; MOVIE = "$proj\bins\MOVIE.BIN"; MOVIE2 = "$proj\bins\MOVIE2.BIN"; OV00 = "$proj\bins\OV00.BIN"; OV01 = "$proj\bins\OV01.BIN"; OV02 = "$proj\bins\OV02.BIN"; OV03 = "$proj\bins\OV03.BIN"; OV04 = "$proj\bins\OV04.BIN" }
foreach ($b in $bin.Values) { if (-not (Test-Path $b)) { throw "Missing $b" } }
if (-not (Test-Path $ah)) { throw "Missing $ah (pass -Ghidra <folder>)" }
New-Item -ItemType Directory -Force $out | Out-Null

# base, end of own range, extra memory (other programs' code), other programs whose names apply
$cfg = @{
  SLUS   = @('80010000','80094800', @("file=$($bin.OV00)@80094800:3e0"), @('OV00'))
  MOVIE  = @('80100000','8018d800', @(), @())
  MOVIE2 = @('8012d000','801ba800', @(), @())
  OV00   = @('80094420','80103a28', @("file=$($bin.SLUS)@80010000:0:84420"), @('SLUS'))
  OV01   = @('80094420','80096d90', @("file=$($bin.SLUS)@80010000:0:84420"), @('SLUS'))
  OV02   = @('80094420','800a1b32', @("file=$($bin.SLUS)@80010000:0:84420"), @('SLUS'))
  OV03   = @('801e9000','801ec520', @("file=$($bin.SLUS)@80010000:0:84420", "file=$($bin.OV00)@80094420"), @('SLUS','OV00'))
  OV04   = @('801e9000','801eb660', @("file=$($bin.SLUS)@80010000:0:84420", "file=$($bin.OV00)@80094420"), @('SLUS','OV00'))
}
$del = (Get-Content "$ref\del_SLUS.txt") | Where-Object { $_.Trim() } | ForEach-Object { $_.Trim() }

foreach ($p in $Only) {
  $base, $end, $mem, $other = $cfg[$p]
  $hands = @("$ref\hand_$p.txt") + ($other | ForEach-Object { "$ref\hand_$_.txt" })
  $a = @($proj, "DOAFULL", '-import', $bin[$p], '-overwrite', '-processor', 'MIPS:LE:32:default', '-loader', 'BinaryLoader',
         '-loader-baseAddr', "0x$base", '-scriptPath', $sp, '-preScript', 'SeedMipsFunctionsAt.java')
  if ($p -eq 'SLUS') { $a += @('-postScript', 'DeleteFunctions.java') + $del }
  $a += @('-postScript', 'MemMap.java') + $mem + @('bss=80000000-80200000', 'bss=1f800000-1f800400')
  $a += @('-postScript', 'EnsureFuncs.java', "@$base") + $hands
  $a += @('-postScript', 'MergeTails.java') + (@($p) + $other | ForEach-Object { "$ref\merge_$_.txt" })
  $a += @('-postScript', 'ParamId.java', '-postScript', 'DefineStructs.java', "$ref\globals\structs_DOA_all.txt", '/DeadOrAlivePSX')
  foreach ($o in $other) { $a += @('-postScript', 'ApplyNames.java', "$ref\hand_$o.txt") }
  $a += @('-postScript', 'ApplyNames.java', "$ref\hand_$p.txt")
  foreach ($o in $other) { $a += @('-postScript', 'ApplyGlobals.java', "$ref\globals\globals_$o.txt") }
  $a += @('-postScript', 'ApplyGlobals.java', "$ref\globals\globals_$p.txt")
  $a += @('-postScript', 'CsDumpAll.java', "$out\dec_$p.c", "0x$base", "0x$end")
  if ($Meta) { $a += @('-postScript', 'ExportPortMeta.java', "$out\meta_$p.jsonl", "0x$base", "0x$end") }   # input for tools\doa2c.py
  "== $p"
  $a = @($a | ForEach-Object { if ([string]$_ -match '[;=]') { '"' + $_ + '"' } else { $_ } })   # cmd.exe (analyzeHeadless.bat) splits unquoted args at ; and =
  & $ah @a 2>&1 | Tee-Object "$out\ghidra_$p.log" | Select-String 'MemMap|EnsureFuncs:|MergeTails:|ParamId:|structs:|ApplyNames:|globals:|dumped|ERROR'
}

python "$dec\tools\split.py" $out $dec $ref
python "$dec\tools\mkhdr.py" "$ref\globals\structs_DOA_all.txt" "$dec\include\doa_types.h"
"Done. Project: $proj\DOAFULL.gpr  Source: $dec\src"
