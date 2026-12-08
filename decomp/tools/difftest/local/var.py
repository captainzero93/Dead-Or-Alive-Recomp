# var.py addr N : rebuild variant N of st/<addr>.bin (as dt.work does), run ref and nat, print RAM diffs and mutated bytes
import sys,os,struct,random,subprocess
import numpy as np
A,N=sys.argv[1],int(sys.argv[2]); S=sys.argv[3] if len(sys.argv)>3 else sys.argv[1]
sys.argv=[sys.argv[0],'x',os.path.abspath('./harness'),os.path.expanduser('~/mnt/DOArecomp/decomp/out')]
import importlib.util
spec=importlib.util.spec_from_file_location('dt','difftest.py'); dt=importlib.util.module_from_spec(spec); spec.loader.exec_module(dt)
b=open(f'st/{S}.bin','rb').read(); g=struct.unpack_from('<32I',b,8); ram=b[136:136+0x200000]; scr=b[136+0x200000:]
addr=int(A,16); m=dt.meta[addr]; rnd=random.Random(addr ^ len(g) ^ g[4])
rs=set(); dt.ref(addr,g,ram,scr,rs); sp0=g[29]&0x1fffff
reads=sorted(x for x in rs if x<dt.RAM and not (sp0-0x8000<=x<sp0+0x20) and x>=0x10000)
for v in range(N+1):
    gg,rr,am=(g,ram,False) if v==0 else dt.variant(m,g,ram,rnd,reads); gte=dt.gte_init(rnd)
mut=[i for i in range(0x10000,0x200000) if rr[i]!=ram[i]]
print('args',[hex(x) for x in gg[4:8]],'mutated',[('%08x'%(0x80000000+i),ram[i],rr[i]) for i in mut])
if os.environ.get('DUMPONLY'):
    with open('v.bin','wb') as f:
        f.write(struct.pack('<2I',0x43414f44,addr)); f.write(struct.pack('<32I',*gg)); f.write(bytes(rr)); f.write(bytes(scr)); f.write(struct.pack('<64I',*gte))
    sys.exit(0)
a,e=dt.run('ref',addr,gg,rr,scr,gte); n,e2=dt.run('nat',addr,gg,rr,scr,gte)
d=np.nonzero(a[1]!=n[1])[0]; d=d[(d>=0x10000)&((d<sp0-0x8000)|(d>=sp0+0x20))]
print('diffs',[('%08x'%(0x80000000+x),a[1][x],n[1][x]) for x in d[:20]])
print('both', dt.both(addr,gg,rr,scr,gte,m['ret']!='void'))
if os.environ.get('BIS'):
    os.environ['DT_ONLYTARGET']='1'
    for a in ['']+os.environ['BIS'].split():
        os.environ['DT_ALSO']=a; print(a or 'none', dt.both(addr,gg,rr,scr,gte,m['ret']!='void'))
if os.environ.get('DUMP'):
    with open('/dev/shm/v.bin','wb') as f:
        f.write(struct.pack('<2I',0x43414f44,addr)); f.write(struct.pack('<32I',*gg)); f.write(bytes(rr)); f.write(bytes(scr)); f.write(struct.pack('<64I',*gte))
    for t in os.environ['DUMP'].split():
        r1=subprocess.run(['./harness','/dev/shm/v.bin','/dev/shm/o.bin','ref'],capture_output=True,text=True,env=dict(os.environ,DT_TRACEPC=t))
        print('ref',t,r1.stderr.count('at '+t), r1.stderr[:300])
    r2=subprocess.run(['./harness','/dev/shm/v.bin','/dev/shm/o.bin','nat'],capture_output=True,text=True,env=dict(os.environ,DT_TRACE='1',DT_ONLYTARGET='1'))
    print('nat', r2.stderr[:600])
