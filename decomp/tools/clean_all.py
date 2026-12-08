#!/usr/bin/env python3
"""clean_all.py <gen dir> <src out dir> [meta dir] [functions.tsv]: run clean.py for every decomp module that has
converted functions in <gen dir>: one readable <module>.c/.h/_glue.c per subsystem."""
import os, re, subprocess, sys
GEN, OUT = sys.argv[1:3]
MD = sys.argv[3] if len(sys.argv) > 3 else 'out'
FT = sys.argv[4] if len(sys.argv) > 4 else 'tree/functions.tsv'
mod = {}
for l in open(FT):
    t = l.rstrip('\n').split('\t')
    if t[0] != 'prog': mod[(t[0], int(t[1], 16))] = os.path.basename(t[4]).replace('.c', '')
mods = sorted({mod.get((m.group(1), int(m.group(2), 16)), 'misc') for f in os.listdir(GEN)
               for m in [re.match(r'(\w+)_([0-9a-f]{8})\.c$', f)] if m})
for md in mods:
    subprocess.run([sys.executable, os.path.join(os.path.dirname(__file__), 'clean.py'), GEN, OUT, md, 'module:' + md, MD, FT], check=True)
