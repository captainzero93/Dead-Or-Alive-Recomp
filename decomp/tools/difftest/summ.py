import re,sys,collections
r={}
for l in open(sys.argv[1]):
    m=re.match(r'([0-9a-f]{8}) (.{60}) ok +(\d+) bad +(\d+) skip +(\d+) (.*)',l)
    if m: r[m.group(1)]=(m.group(2).strip(),int(m.group(3)),int(m.group(4)),int(m.group(5)),m.group(6))
cap=set()
src=open('dt/difftest.py').read(); ns={}
exec('import struct\nimport numpy as np\nRAM=0x200000\n'+src[src.index('def records'):src.index('def all_states')],ns)
for c in ('dt/cap.bin','dt/cap2.bin','dt/cap3.bin'):
    for x in ns['records'](c): cap.add('%08x'%x[0])
P=lambda f:[a for a,x in r.items() if f(a,x)]
print('funcs',len(r))
print('pass captured',len(P(lambda a,x:x[1] and not x[2] and a in cap)),'pass borrowed-only',len(P(lambda a,x:x[1] and not x[2] and a not in cap)))
print('bad',len(P(lambda a,x:x[2])),'untestable',len(P(lambda a,x:not x[1] and not x[2])))
if len(sys.argv)>2:
    for a in P(lambda a,x:x[2] and a in cap): print(a,r[a][0][:45],r[a][1],r[a][2],r[a][4][:80])
