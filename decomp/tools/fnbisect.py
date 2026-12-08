#!/usr/bin/env python3
# bisect.py init | good | bad   (run from the repo root). Finds the native function that breaks a test.
# init: candidates = every tested=1 function; writes recomp skip list bisect_skip.txt (first half).
# good = scene fine with the listed functions skipped (culprit is among them); bad = still broken (culprit is in the other half).
import re,sys,json,os
S='bisect_state.json'
def tested():
    return [m.group(1) for m in re.finditer(r'\{0x([0-9a-f]{8})u, P_\w+, H\w+, "[^"]+", \{[^}]*\}, \d+, [01], 1, [01]\}',open('decomp/port/gen/registry.c').read())]
def names():
    return {a:n for a,n in re.findall(r'\{0x([0-9a-f]{8})u, P_\w+, H\w+, "([^"]+)"',open('decomp/port/gen/registry.c').read())}
def step(st):
    c=st['cand']
    if len(c)==1: print('CULPRIT:',c[0],names().get(c[0])); open('bisect_skip.txt','w').write(c[0]); return
    h=c[:len(c)//2]; st['half']=h; open('bisect_skip.txt','w').write(','.join(h))
    print(len(c),'candidates, skipping',len(h),'- run play_bisect.bat, then: py decomp/tools/fnbisect.py good|bad')
if sys.argv[1]=='init':
    st={'cand':tested(),'half':[]}; step(st)
else:
    st=json.load(open(S)); h=set(st['half'])
    st['cand']=[a for a in st['cand'] if (a in h)==(sys.argv[1]=='good')]
    step(st)
json.dump(st,open(S,'w'))
