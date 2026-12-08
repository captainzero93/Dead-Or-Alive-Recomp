#!/bin/bash
# bf_watch.sh: drive bis_force.sh for ~165 s; STOP a run whose doa_port.log stalls 45 s.
cd ~/mnt/DOArecomp; t0=$(date +%s)
while [ $(( $(date +%s)-t0 )) -lt 165 ]; do
  out=$(./bis_force.sh); rc=$?; echo "$out" | grep -v running
  [ $rc -eq 2 ] && exit 2
  if [ $rc -eq 1 ] && [ -n "$(ls queue/run)" ]; then
    age=$(( $(date +%s) - $(stat -c %Y recomp/doa_port.log $(ls -t recomp/viewshot_*.ppm 2>/dev/null | head -1) | sort -n | tail -1) ))
    [ $age -gt 45 ] && [ ! -f queue/STOP ] && { touch queue/STOP; echo "stall -> STOP"; }
  fi
  sleep 8
done
