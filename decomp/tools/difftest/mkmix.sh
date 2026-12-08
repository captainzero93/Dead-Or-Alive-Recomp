#!/bin/bash
# mkmix.sh <variant dirs...>: build dt/v_mix from the passing variants and re-test it with 150 variants per state
set -e; cd "${DOA_DT:-$HOME/doa}"; V=dt/v_mix
python3 dt/mix.py $V "$@"
mkdir -p $V/gen $V/obj && cp tree/port/doa_port.h tree/port/doa_port_rt.h $V/ && rm -f $V/obj/*.o && python3 tree/tools/mkreg.py out $V bins tree/functions.tsv
ls $V/gen/*.c | xargs -P16 -I{} sh -c 'clang-18 -O2 -fno-strict-aliasing -fwrapv -w -c {} -o '$V'/obj/$(basename {}).o'
UCLIB=/usr/local/lib/python3.13/dist-packages/unicorn/lib
clang-18 -O2 -w -c dt/harness4.c -o $V/obj/zz_harness.o && clang-18 -O2 -c dt/gte/gte_min.c -o $V/obj/zz_gte.o && clang-18 $V/obj/*.o -o $V/harness -no-pie $UCLIB/libunicorn.so.2 -Wl,-rpath,$UCLIB && cp $V/build/tier1.tsv $V/
python3 dt/difftest.py ${CAPS:-dt/cap.bin,dt/cap2.bin} $V/harness out ${NV:-150} > $V/dt.txt 2>&1
echo "mix bad: $(awk '/ bad +[1-9]/' $V/dt.txt | wc -l) tested $(grep -c ' ok ' $V/dt.txt)"
