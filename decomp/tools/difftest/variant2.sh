#!/bin/bash
# variant.sh <name> [env...]: regenerate all programs with env into dt/v_<name>, build harness, difftest -> dt/v_<name>/dt.txt
set -e; cd "${DOA_DT:-$HOME/doa}"; N=$1; V=dt/v_$N; shift
T=${TIER:-tree/port/build/tier1.tsv}
UCLIB=/usr/local/lib/python3.13/dist-packages/unicorn/lib
rm -rf $V; mkdir -p $V/obj $V/gen
cp tree/port/doa_port.h tree/port/doa_port_rt.h $V/
for P in SLUS OV00 OV01 OV02 OV03 OV04; do env "$@" python3 tree/tools/doa2c.py ${OUT:-out}/meta_$P.jsonl $V/build/$P >/dev/null; done
for P in SLUS OV00 OV01 OV02 OV03 OV04; do python3 tree/tools/autofix.py $V/build/$P >/dev/null 2>&1 || true; done
python3 tree/tools/maskfix.py $V/build/*/*.c >/dev/null; python3 tree/tools/callfix.py $V/build/*/*.c; cp $T $V/build/tier1.tsv
if [ -n "$UPROMO" ]; then awk '{print "'$V'/build/"$1"/"$2".c"}' $T | while read f; do [ -f "$f" ] && echo $f; done | xargs -P16 -n4 python3 tree/tools/upromo.py > $V/upromo.log; fi
# a function that does not compile in this variant falls back to the baseline file
while read P A NAME; do
  f=$V/build/$P/$A.c
  if ! grep -q "^$A.c	ok" $V/build/$P/cc.tsv 2>/dev/null; then cp dt/v_g/build/$P/$A.c $f 2>/dev/null || cp tree/port/build/$P/$A.c $f 2>/dev/null || cp gte/port/build/$P/$A.c $f; echo "$P $A" >> $V/fallback; fi
done < $T
python3 tree/tools/mkreg.py ${OUT:-out} $V bins >/dev/null
ls $V/gen/*.c | xargs -P16 -I{} sh -c 'clang-18 -O2 -fno-strict-aliasing -fwrapv -w -I'$V' -c {} -o '$V'/obj/$(basename {}).o'
clang-18 -O2 -w -c dt/harness4.c -o $V/obj/zz_harness.o && clang-18 -O2 -c dt/gte/gte_min.c -o $V/obj/zz_gte.o && clang-18 $V/obj/*.o -o $V/harness -no-pie $UCLIB/libunicorn.so.2 -Wl,-rpath,$UCLIB
cp $T $V/tier1.tsv
python3 dt/difftest.py ${CAPS:-dt/cap.bin,dt/cap2.bin} $V/harness ${OUT:-out} ${NV:-30} > $V/dt.txt 2>&1
mv difftest.json $V/ 2>/dev/null || true
echo "$N: bad $(awk '/ bad +[1-9]/' $V/dt.txt | wc -l) fallback $(cat $V/fallback 2>/dev/null | wc -l)"
