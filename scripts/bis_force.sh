#!/bin/bash
# bis_force.sh: bisect a crash among forced natives. bf_cand.txt = candidates (comma line). Step: judges last run (end line = no crash), queues next half.
cd ~/mnt/DOArecomp
n=$(cat bf_n 2>/dev/null || echo 0)
if [ $n -gt 0 ]; then
  [ -f queue/done/f$(printf %02d $n)_bf$n.txt ] || { echo "step $n running"; exit 1; }
  if grep -q ": end |" bf$n.log; then cp bf_rest.txt bf_cand.txt; r=ok; else cp bf_half.txt bf_cand.txt; r=crash; fi
  echo "step $n: $r, left $(tr , '\n' < bf_cand.txt | wc -l): $(cat bf_cand.txt | cut -c1-200)"
fi
c=$(tr , '\n' < bf_cand.txt | grep -c .)
[ $c -le 1 ] && { echo "CULPRIT $(cat bf_cand.txt)"; exit 2; }
n=$((n+1)); echo $n > bf_n
tr , '\n' < bf_cand.txt | grep . > /tmp/bfl; h=$(( (c+1)/2 ))
head -$h /tmp/bfl | paste -sd, > bf_half.txt; tail -n +$((h+1)) /tmp/bfl | paste -sd, > bf_rest.txt
printf '@echo off\r\nset FORCE_FILE=bf_half.txt\r\nset RUNNAME=bf%s\r\nset BOT_FILE=bot_fs.txt\r\ncall bot_bisect.bat\r\n' $n > queue/f$(printf %02d $n)_bf$n.bat
echo "queued step $n ($h of $c)"
