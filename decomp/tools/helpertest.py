# helpertest.py <repo root>: native_helper() in decomp/port/doa_port.c vs the original MIPS (unicorn) on random inputs.
# Build first (Linux): awk "/^static uintptr_t helper_p/,/^}/" decomp/port/doa_port.c > helper.inc; gcc -O1 -w -shared -fPIC -o h.so helpertest.c (fix the doa_port.h path inside); pip install unicorn capstone. Run from a folder other than decomp/tools (bisect.py shadows the stdlib).
import ctypes, random, struct, sys
from unicorn import *
from unicorn.mips_const import *
R=sys.argv[1]
slus=open(R+'/Ghidra/SLUS.BIN','rb').read(); ov0=open(R+'/Ghidra/bins/OV00.BIN','rb').read()
lib=ctypes.CDLL('./h.so'); assert lib.setup()
lib.call.argtypes=[ctypes.c_uint32]*5+[ctypes.POINTER(ctypes.c_uint64)]
RAM=0x80000000; N=0x200000
def image():
    m=bytearray(N); m[0x10000:0x10000+len(slus)]=slus; m[0x94420:0x94420+len(ov0)]=ov0; return m
def put(m,a,b): m[a-RAM:a-RAM+len(b)]=b
uc=Uc(UC_ARCH_MIPS,UC_MODE_MIPS32+UC_MODE_LITTLE_ENDIAN)
uc.mem_map(0,N); uc.mem_map(0x1f801000,0x1000)
def orig(addr,a,m):
    uc.mem_write(0,bytes(m)); uc.mem_write(0x1f801000,b'\0'*0x1000)
    for r,v in zip((UC_MIPS_REG_A0,UC_MIPS_REG_A1,UC_MIPS_REG_A2,UC_MIPS_REG_A3),a): uc.reg_write(r,v)
    uc.reg_write(UC_MIPS_REG_SP,0x801ff000); uc.reg_write(UC_MIPS_REG_RA,0x80000100)
    uc.reg_write(UC_MIPS_REG_V0,0x12345678); uc.reg_write(UC_MIPS_REG_V1,0xfffffffc)
    uc.emu_start(addr,0x80000100,count=100000)
    return bytes(uc.mem_read(0,N)), uc.reg_read(UC_MIPS_REG_V0), uc.reg_read(UC_MIPS_REG_V1)
def native(addr,a,m):
    ctypes.memmove(RAM,bytes(m),N); r=ctypes.c_uint64()
    assert lib.call(addr,*a,ctypes.byref(r)), hex(addr)
    return ctypes.string_at(RAM,N), r.value&0xffffffff, r.value>>32
CH,ST,OT=0x80100000,0x80100100,0x80100200
V1EXACT={0x800181b8,0x8001808c,0x8002713c,0x8009d1d0,0x8009d1e4,0x8009d520}
bad=0
for addr in (0x800181b8,0x8001808c,0x8002713c,0x8009d1c4,0x8009d1d0,0x8009d1e4,0x8009d520):
    for k in range(3000):
        m=image(); rnd=random.Random(k*7919+addr)
        put(m,CH,rnd.randbytes(0x40)); put(m,ST,rnd.randbytes(16)); put(m,OT,rnd.randbytes(16))
        put(m,0x80041e6c,rnd.randbytes(4)); put(m,0x80040d3c,rnd.randbytes(4))
        if addr==0x800181b8: a=(OT, 0x80100208+4*rnd.randrange(2),0,0)
        elif addr==0x8001808c: a=tuple(rnd.getrandbits(32) for _ in range(4))
        elif addr==0x8002713c: a=(0x80000000|rnd.getrandbits(31),0,0,0)
        else: a=(CH,ST,0,0)
        mo,v0o,v1o=orig(addr,a,m); mn,v0n,v1n=native(addr,a,m)
        if addr==0x8002713c: mo=mo[:0x1fefd8]+mo[0x1ff000:]; mn=mn[:0x1fefd8]+mn[0x1ff000:]
        if mo!=mn or v0o!=v0n or (addr in V1EXACT and v1o!=v1n):
            bad+=1
            if bad<5: print('DIFF',hex(addr),a,hex(v0o),hex(v0n),hex(v1o),hex(v1n),[hex(i+RAM) for i in range(N) if mo[i]!=mn[i]][:8])
    print(hex(addr),'done')
print('bad',bad)
