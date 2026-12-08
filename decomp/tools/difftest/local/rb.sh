#!/bin/bash
# rb.sh file.c...: recompile port files (gen/ or src/ relative to decomp/port) and relink the harness
P=~/mnt/DOArecomp/decomp/port; UL=$(python3 -c "import unicorn,os;print(os.path.dirname(unicorn.__file__))")/lib
cd ~/dt
for f in "$@"; do python3 -m ziglang cc -O2 -fno-sanitize=all -fno-strict-aliasing -fwrapv -w -I$P -I$P/src -c $P/$f -o obj/$(dirname $f)_$(basename $f).o || exit 1; done
gcc obj/*.o h5.o gte.o void.o -o harness -no-pie $UL/libunicorn.so.2 -Wl,-rpath,$UL -lm && echo linked
