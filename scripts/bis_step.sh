#!/bin/bash
# bis_step.sh: one bisect step. Env: P (run prefix, default bis_s), REF (reference shots, default bis_orig), THR, BOT (bot file), SE (shot every).
cd ~/mnt/DOArecomp
P=${P:-bis_s}; REF=${REF:-bis_orig}; THR=${THR:-0.001}; BOT=${BOT:-bot_first.txt}; SE=${SE:-999999}
n=$(cat ${P}_n 2>/dev/null || echo 1)
f=$(ls queue/done/*_${P}$n.txt 2>/dev/null)
[ -z "$f" ] && { echo "step $n running"; exit 1; }
r=$(python3 -I bis_cmp.py ${P}$n $REF $THR); echo "step $n: $r"
case "$r" in *SAME) v=good;; *) v=bad;; esac
out=$(python3 -I decomp/tools/fnbisect.py $v); echo "$out"
echo "$out" | grep -q CULPRIT && exit 2
n=$((n+1)); echo $n > ${P}_n
printf '@echo off\r\nset RUNNAME=%s%s\r\nset BOT_FILE=%s\r\nset SHOT_EVERY=%s\r\ncall "%%~dp0..\\..\\bot_bisect.bat"\r\n' $P $n $BOT $SE > queue/9$(printf %02d $n)_${P}$n.bat
exit 0
