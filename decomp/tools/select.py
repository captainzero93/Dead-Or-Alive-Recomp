#!/usr/bin/env python3
"""select.py <out dir> <port/build> <functions.tsv>: tier-1 set = compiled functions whose whole call tree is compiled,
game code (not library/hardware modules), no indirect calls. Prints counts, writes <build>/tier1.tsv (prog, addr, name)."""
import json, os, sys
OUT, B, FT = sys.argv[1:4]
LIB = {'psyq_api','cd','spu','snd','pad','gpu','gs','gte','mcard','biosa0','biosb0','biosc0','kernel','etc','sys',
       'thread','dma','intr','vsync','sio','tim','tmd','mdec','st','movie','sound','sfx','dbgpad'}
mod = {}
for l in open(FT):
    t = l.rstrip('\n').split('\t')
    if t[0] != 'prog': mod[(t[0], int(t[1], 16))] = os.path.basename(t[4]).replace('.c', '')
SEE = {'SLUS':['SLUS'],'OV00':['OV00','SLUS'],'OV01':['OV01','SLUS'],'OV02':['OV02','SLUS'],'OV03':['OV03','SLUS','OV00'],'OV04':['OV04','SLUS','OV00']}
meta, ok = {}, {}
for p in SEE:
    for l in open(f'{OUT}/meta_{p}.jsonl'):
        m = json.loads(l); meta[(p, m['addr'])] = m
    cc = f'{B}/{p}/cc.tsv'
    for l in open(cc):
        f, st, _ = l.rstrip('\n').split('\t')
        if st == 'ok': ok[(p, int(f[:8], 16))] = 1
def resolve(p, a):
    for q in SEE[p]:
        if (q, a) in meta: return (q, a)
    return None
memo = {}
def good(k, stack=()):
    if k in memo: return memo[k]
    if k in stack: return True        # recursion: decided by the rest of the cycle
    m = meta.get(k)
    r = bool(m) and k in ok and not m.get('indirect') and mod.get(k, 'misc') not in LIB
    if r:
        for c in m['calls']:
            ck = resolve(k[0], c['addr'])
            if ck is None or not good(ck, stack + (k,)): r = False; break
    memo[k] = r; return r
t1 = sorted(k for k in ok if good(k))
with open(f'{B}/tier1.tsv', 'w') as w:
    for p, a in t1: w.write('%s\t%08x\t%s\n' % (p, a, meta[(p, a)]['name']))
import collections
print('compiled', len(ok), 'tier1', len(t1), dict(collections.Counter(p for p, _ in t1)))
leaf = sum(1 for k in t1 if not meta[k]['calls']); print('  of which leaf', leaf)
