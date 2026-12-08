# dt2.py out.txt addr... : difftest from st/ state files; resumable (skips addrs already in out.txt); stops after ~150 s
import sys,os,struct,random,time
OUT=sys.argv[1]; ADDRS=sys.argv[2:]
sys.argv=[sys.argv[0],'x',os.path.abspath('./harness'),os.path.expanduser('~/mnt/DOArecomp/decomp/out'),os.environ.get('NV','30')]
import importlib.util
spec=importlib.util.spec_from_file_location('dt','difftest.py'); dt=importlib.util.module_from_spec(spec); spec.loader.exec_module(dt)
T0=time.time()
def load(a):
    b=open(f'st/{a}.bin','rb').read()
    g=struct.unpack_from('<32I',b,8); return g,b[136:136+0x200000],b[136+0x200000:136+0x200000+1024]
prog={}
for l in open('tier1.tsv'): p,a,_=l.split('\t'); prog.setdefault(a,[]).append(p)
pool={l.split()[0]:l.split()[1:] for l in open('st/pool.txt')}
done={l.split()[0] for l in open(OUT)} if os.path.exists(OUT) else set()
def items():
    for a in ADDRS:
        if a in done or int(a,16) not in dt.meta: continue
        if os.path.exists(f'st/{a}.bin'):
            g,ram,scr=load(a); yield (int(a,16),g,ram,scr,False)
        else:
            for p in prog.get(a,[]):
                rnd=random.Random(int(a,16)^0x5eed)
                for s in pool.get(p,[]):
                    g,ram,scr=load(s); g=list(g)
                    for i in range(4,8): g[i]=rnd.choice([0,1,2,3,rnd.randrange(256),rnd.randrange(0x1000)])
                    yield (int(a,16),tuple(g),ram,scr,True)
def W(x): return dt.work(x)
if __name__=="__main__":
    import multiprocessing
    res={}
    with multiprocessing.Pool(2) as pool_, open(OUT,'a') as o:
        cur=None
        for addr,ok,bad,skip,first,bor in pool_.imap(W,items(),chunksize=1):
            r=res.setdefault(addr,[0,0,0,None,bor]); r[0]+=ok; r[1]+=bad; r[2]+=skip; r[3]=r[3] or first
            if time.time()-T0>150: break
        for addr,(ok,bad,skip,first,bor) in res.items():
            o.write('%08x %-55s ok %3d bad %3d skip %3d %s%s\n'%(addr,dt.meta[addr]['name'][:55],ok,bad,skip,'borrowed ' if bor else '',first or ''))
