#!/bin/bash
# bis_frame.sh: one bisect step judged by the bot frame of a log line. Env: P (prefix), BOT, PAT (grep pattern), WANT (expected "bot N:" prefix).
cd ~/mnt/DOArecomp
n=$(cat ${P}_n 2>/dev/null || echo 1)
f=$(ls queue/done/*_${P}$n.txt 2>/dev/null)
[ -z "$f" ] && { echo "step $n running"; exit 1; }
l=$(grep -m1 "$PAT" ${P}$n.log); echo "step $n: $l"
case "$l" in "$WANT"*) v=good;; *) v=bad;; esac
out=$(python3 decomp/tools/fnbisect.py $v); echo "$out"
echo "$out" | grep -q CULPRIT && exit 2
n=$((n+1)); echo $n > ${P}_n
printf '@echo off\r\nset RUNNAME=%s%s\r\nset BOT_FILE=%s\r\nset TEST_SEED=90\r\ncall "%%~dp0..\\..\\bot_bisect_long.bat"\r\n' $P $n $BOT > queue/9$(printf %02d $n)_${P}$n.bat
exit 0
