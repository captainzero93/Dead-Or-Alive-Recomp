# varb.py addr N : borrowed states as dt2 builds them; variant N of each; prints diffs of the failing ones
import sys,os,struct,random
import numpy as np
A,N=sys.argv[1],int(sys.argv[2])
sys.argv=[sys.argv[0],'x',os.path.abspath('./harness'),os.path.expanduser('~/mnt/DOArecomp/decomp/out')]
import importlib.util
spec=importlib.util.spec_from_file_location('dt','difftest.py'); dt=importlib.util.module_from_spec(spec); spec.loader.exec_module(dt)
prog={}
for l in open('tier1.tsv'): p,a,_=l.split('\t'); prog.setdefault(a,[]).append(p)
pool={l.split()[0]:l.split()[1:] for l in open('st/pool.txt')}
addr=int(A,16); m=dt.meta[addr]
for p in prog[A]:
    rnd0=random.Random(addr^0x5eed)
    for s in pool[p]:
        b=open(f'st/{s}.bin','rb').read(); g=list(struct.unpack_from('<32I',b,8)); ram=b[136:136+0x200000]; scr=b[136+0x200000:]
        for i in range(4,8): g[i]=rnd0.choice([0,1,2,3,rnd0.randrange(256),rnd0.randrange(0x1000)])
        g=tuple(g); rnd=random.Random(addr^len(g)^g[4])
        rs=set(); dt.ref(addr,g,ram,scr,rs); sp0=g[29]&0x1fffff
        reads=sorted(x for x in rs if x<dt.RAM and not (sp0-0x8000<=x<sp0+0x20) and x>=0x10000)
        for v in range(N+1):
            gg,rr,am=(g,ram,False) if v==0 else dt.variant(m,g,ram,rnd,reads); gte=dt.gte_init(rnd)
        r=dt.both(addr,gg,rr,scr,gte,m['ret']!='void')
        if r!='OK' and not r.startswith('SKIP'):
            mut=[('%08x'%(0x80000000+i),ram[i],rr[i]) for i in range(0x10000,0x200000) if rr[i]!=ram[i]]
            print(p,s,r,'args',[hex(x) for x in gg[4:8]],'mut',mut)
