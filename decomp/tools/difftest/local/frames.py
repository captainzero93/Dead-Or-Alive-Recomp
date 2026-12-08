# frames.py: native frame size (glue g_doa_sp = esp - N / body _esp = g_doa_sp + N) vs asm prologue addiu sp,sp,-N
import re,glob,capstone,os
md=capstone.Cs(capstone.CS_ARCH_MIPS,capstone.CS_MODE_MIPS32+capstone.CS_MODE_LITTLE_ENDIAN)
bins={}
def code(prog,a):
    if prog not in bins: bins[prog]=open('Ghidra/SLUS.BIN' if prog=='SLUS' else f'Ghidra/bins/{prog}.BIN','rb').read() if os.path.exists('Ghidra/SLUS.BIN' if prog=='SLUS' else f'Ghidra/bins/{prog}.BIN') else None
    d=bins[prog]; 
    if d is None: return None
    B=0x80010000 if prog=='SLUS' else (0x801e9000 if prog in('OV03','OV04') else 0x80094420)
    o=a-B
    for i in md.disasm(d[o:o+64],a):
        if i.mnemonic=='addiu' and i.op_str.startswith('$sp, $sp, -'): return int(i.op_str.split('-')[1],16)
    return 0
P='decomp/port/'
glue={}
for f in glob.glob(P+'src/*.c')+glob.glob(P+'gen/*.c'):
    s=open(f).read()
    for m in re.finditer(r'uint64_t P_(\w+?)_([0-9a-f]{8})\(uint32_t a0[^)]*\)\s*\{\s*uint32_t esp = g_doa_sp; g_doa_sp = esp - (\d+);',s):
        glue[(m.group(1),m.group(2))]=(int(m.group(3)),f)
bad=0
for (prog,a),(n,f) in sorted(glue.items(),key=lambda x:x[0][1]):
    fs=code(prog,int(a,16))
    if fs is None: continue
    if fs!=n: bad+=1; print(prog,a,'asm',fs,'C',n,os.path.basename(f))
print('checked',len(glue),'mismatch',bad)
