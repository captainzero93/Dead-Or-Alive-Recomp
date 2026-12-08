#!/bin/bash
# unaff.sh addr: register inputs (unaff_/in_) of each direct callee of addr (Ghidra output)
cd ~/mnt/DOArecomp/decomp
for c in $(python3 ~/dt/sw.py $1 | awk 'NR>1{print $1}'); do
  for f in out/dec_*.c; do r=$(awk -v a="@ $c" 'index($0,a)&&/^\/\/ ====/{p=1;next} p&&/^\/\/ ====/{exit} p' $f | grep -o "unaff_[a-z0-9]*\|in_[a-z][a-z0-9]\b\|in_register_[0-9a-f]*" | sort -u | tr '\n' ' '); [ -n "$r" ] && echo "$c $(basename $f) $r"; done
done
