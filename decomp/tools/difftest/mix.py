#!/usr/bin/env python3
"""mix.py <out V> <variant V>...: per function take the first variant whose difftest had 0 bad (and >0 ok);
writes <out>/build (files) and <out>/build/tier1.tsv with only those functions. Untested/failing functions are dropped."""
import os, re, shutil, sys
out, vs = sys.argv[1], sys.argv[2:]
res = {v: {} for v in vs}
for v in vs:
    for l in open(f'{v}/dt.txt'):
        m = re.match(r'([0-9a-f]{8}) .* ok +(\d+) bad +(\d+)', l)
        if m: res[v][m.group(1)] = (int(m.group(2)), int(m.group(3)))
shutil.rmtree(out, ignore_errors=True); os.makedirs(out + '/build')
keep, pick = [], {}
for l in open(os.environ.get('TIER', 'tree/port/build/tier1.tsv')):
    p, a, n = l.rstrip('\n').split('\t')
    for v in vs:
        ok, bad = res[v].get(a, (0, 1))
        if ok and not bad:
            os.makedirs(f'{out}/build/{p}', exist_ok=True)
            shutil.copy(f'{v}/build/{p}/{a}.c', f'{out}/build/{p}/{a}.c'); keep.append(l); pick[a] = v; break
# a kept function must only call kept functions (native calls into dropped code would bypass the test)
import json, glob
calls = {}
for f in glob.glob('out/meta_*.jsonl'):
    if 'MOVIE' in f: continue
    for l in open(f):
        m = json.loads(l); calls.setdefault('%08x' % m['addr'], ['%08x' % c['addr'] for c in m['calls']])
t1 = {l.split('\t')[1] for l in open(os.environ.get('TIER', 'tree/port/build/tier1.tsv'))}
kept = {l.split('\t')[1] for l in keep}
while not os.environ.get('NOCLOSE'):
    drop = {a for a in kept if any(c in t1 and c not in kept for c in calls[a])}
    if not drop: break
    kept -= drop
keep = [l for l in keep if l.split('\t')[1] in kept]; pick = {a: v for a, v in pick.items() if a in kept}
open(f'{out}/build/tier1.tsv', 'w').writelines(keep)
import collections; print(len(keep), 'kept', collections.Counter(pick.values()))
