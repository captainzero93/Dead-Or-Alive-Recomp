# sw.py addr...: for each callee of addr, does its static call tree reach a guest thread switch (ChangeThread)?
import json,sys,os
R=os.path.expanduser('~/mnt/DOArecomp/decomp/')
meta={}
for p in ['SLUS','OV00','OV01','OV02','OV03','OV04']:
    for l in open(R+f'out/meta_{p}.jsonl'):
        m=json.loads(l); meta.setdefault(m['addr'],m)
names={}
for l in open(R+'functions.tsv'):
    t=l.split('\t')
    if t[0]!='prog': names.setdefault(int(t[1],16),t[2])
SW={a for a,n in names.items() if 'ChangeThread' in n}|{0x8004d014,0x8004d128,0x8004d230,0x8004d36c,0x8004d3a4}
memo={}
def sw(a,st=()):
    if a in SW: return True
    if a in memo: return memo[a]
    if a in st or a not in meta: return False
    m=meta[a]
    r=any(sw(c['addr'],st+(a,)) for c in m['calls']) or (bool(m.get('indirect')) and not names.get(a,'').startswith('bios'))
    memo[a]=r; return r
def why(a,st=()):
    if a in SW: return names.get(a,'%x'%a)
    m=meta.get(a)
    if not m or a in st: return ''
    for c in m['calls']:
        if sw(c['addr']): return names.get(a,'')[:25]+' > '+why(c['addr'],st+(a,))
    return names.get(a,'')[:25]+' (indirect)'
for x in sys.argv[1:]:
    a=int(x,16); print('%08x %s'%(a,names.get(a)), 'indirect' if meta[a].get('indirect') else '')
    for c in meta[a]['calls']:
        print('   %08x %-55s %s'%(c['addr'],names.get(c['addr'],'?')[:55],('SWITCH '+why(c['addr'])) if sw(c['addr']) else ''))
