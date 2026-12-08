# prep.py: cut the captures into per-function state files st/<addr>.bin (first capture wins) and st/pool_<prog>_<n>.bin
import sys,os,struct,random
sys.argv=[sys.argv[0],'x','./harness','x']
import importlib.util
spec=importlib.util.spec_from_file_location('dt','difftest.py'); dt=importlib.util.module_from_spec(spec); spec.loader.exec_module(dt)
R=os.path.expanduser('~/mnt/DOArecomp/recomp/')
prog={}
for l in open('tier1.tsv'): p,a,_=l.split('\t'); prog.setdefault(int(a,16),set()).add(p)
seen=set(); pool={}
for c in ('doa_capture_1202_1306.bin','doa_capture_1202_0659.bin'):
    for addr,g,ram,scr in dt.records(R+c):
        if addr in seen: continue
        seen.add(addr)
        with open(f'st/{addr:08x}.bin','wb') as f:
            f.write(struct.pack('<2I',0x43414f44,addr)); f.write(struct.pack('<32I',*g)); f.write(bytes(ram)); f.write(bytes(scr))
        ps=prog.get(addr,set())
        if len(ps)==1: pool.setdefault(next(iter(ps)),[]).append(addr)
open('st/pool.txt','w').write('\n'.join(f'{p} '+' '.join('%08x'%a for a in random.Random(1).sample(v,min(6,len(v)))) for p,v in pool.items()))
print(len(seen),{p:len(v) for p,v in pool.items()})
