# tree.py addr: tested functions in the static call tree of addr
import json,re,os,sys
R=os.path.expanduser('~/mnt/DOArecomp/decomp/')
meta={}
for p in ['SLUS','OV00','OV01','OV02','OV03','OV04']:
    for l in open(R+f'out/meta_{p}.jsonl'):
        m=json.loads(l); meta.setdefault(m['addr'],m)
reg=open(R+'port/gen/registry.c').read()
tested={int(a,16) for a,t in re.findall(r'\{0x([0-9a-f]{8})u, P_\w+, \w+, "[^"]+", \{[^}]*\}, \d+, [01], ([01])',reg) if t=='1'}
r=int(sys.argv[1],16); seen=set(); st=[r]
while st:
    a=st.pop()
    if a in seen or a not in meta: continue
    seen.add(a); st+=[c['addr'] for c in meta[a]['calls']]
print(' '.join('%08x'%a for a in sorted(seen&tested) if a!=r))
