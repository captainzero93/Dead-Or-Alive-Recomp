# argtest.py addr a2values... : borrowed pool states (prog OV00), random a0, a1 -> scratch struct, a2 from the list
import sys,os,struct,random
A=int(sys.argv[1],16); VALS=[int(x) for x in sys.argv[2:]]
sys.argv=[sys.argv[0],'x',os.path.abspath('./harness'),os.path.expanduser('~/mnt/DOArecomp/decomp/out')]
import importlib.util
spec=importlib.util.spec_from_file_location('dt','difftest.py'); dt=importlib.util.module_from_spec(spec); spec.loader.exec_module(dt)
pool=dict((l.split()[0],l.split()[1:]) for l in open('st/pool.txt'))['OV00']
res={}
for s in pool:
    b=open(f'st/{s}.bin','rb').read(); g=list(struct.unpack_from('<32I',b,8)); ram=bytearray(b[136:136+0x200000]); scr=b[136+0x200000:]
    rnd=random.Random(s)
    for v in VALS:
        for k in range(4):
            g[4]=rnd.randrange(256); g[5]=(g[29]-0x100)&0xffffffff; g[6]=v   # struct {x,y,str,style} on the caller's stack
            o=(g[5]&0x1fffff); ram[o:o+12]=struct.pack('<hhIH2x',rnd.randrange(-200,200),rnd.randrange(-200,200),0,rnd.randrange(4))
            r=dt.both(A,tuple(g),bytes(ram),scr,dt.gte_init(rnd),False); res[r]=res.get(r,0)+1
print(hex(A),res)
