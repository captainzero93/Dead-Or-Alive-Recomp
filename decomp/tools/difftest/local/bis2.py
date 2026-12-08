# bis2.py addr ["callee ..."] : on st/<addr>.bin: target-only native, then each tested callee native too
import sys,os,struct
A=sys.argv[1]; L=sys.argv[2].split() if len(sys.argv)>2 else []
sys.argv=[sys.argv[0],'x',os.path.abspath('./harness'),os.path.expanduser('~/mnt/DOArecomp/decomp/out')]
import importlib.util
spec=importlib.util.spec_from_file_location('dt','difftest.py'); dt=importlib.util.module_from_spec(spec); spec.loader.exec_module(dt)
b=open(f'st/{A}.bin','rb').read(); g=struct.unpack_from('<32I',b,8); ram=b[136:136+0x200000]; scr=b[136+0x200000:]
gte=[0]*64
print('all',dt.both(int(A,16),g,ram,scr,gte,True))
os.environ['DT_ONLYTARGET']='1'
for a in ['']+L:
    os.environ['DT_ALSO']=a; print(a or 'none',dt.both(int(A,16),g,ram,scr,gte,True))
