#!/bin/bash
# run_watch.sh: watch the running job ~165 s; STOP the game when doa_port.log stalls 60 s. Prints last bot line.
cd ~/mnt/DOArecomp; t0=$(date +%s)
while [ $(( $(date +%s)-t0 )) -lt 165 ] && [ -n "$(ls queue/run)" ]; do
  age=$(( $(date +%s) - $(stat -c %Y recomp/doa_port.log $(ls -t recomp/viewshot_*.ppm 2>/dev/null | head -1) | sort -n | tail -1) ))
  [ $age -gt 90 ] && [ ! -f queue/STOP ] && { touch queue/STOP; echo "stall -> STOP"; }
  sleep 10
done
grep "^bot" recomp/doa_port.log | tail -1; ls queue/run
