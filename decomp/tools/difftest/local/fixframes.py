# fixframes.py: odd native frame sizes -> asm frame (or round up to 8). Backs up to backups/pre_oddframe.
import re,glob,os,shutil,capstone
md=capstone.Cs(capstone.CS_ARCH_MIPS,capstone.CS_MODE_MIPS32+capstone.CS_MODE_LITTLE_ENDIAN)
def asmframe(prog,a):
    d=open('Ghidra/SLUS.BIN' if prog=='SLUS' else f'Ghidra/bins/{prog}.BIN','rb').read()
    B=0x80010000 if prog=='SLUS' else (0x801e9000 if prog in('OV03','OV04') else 0x80094420)
    for i in md.disasm(d[a-B:a-B+0x400],a):
        if i.mnemonic=='addiu' and i.op_str.startswith('$sp, $sp, -'): return int(i.op_str.split('-')[1],16)
        if i.mnemonic=='jr' and i.op_str=='$ra': return 0
    return 0
P='decomp/port/'; R8=lambda x:(x+7)&~7
def bk(f):
    b='backups/pre_oddframe/'+os.path.basename(f)
    if not os.path.exists(b): shutil.copy(f,b)
for f in sorted(glob.glob(P+'gen/*.c')):
    s=open(f).read(); m=re.search(r'uint64_t P_(\w+?)_([0-9a-f]{8})\(uint32_t a0[^)]*\)\s*\{\s*uint32_t esp = g_doa_sp; g_doa_sp = esp - (\d+);',s)
    if not m or int(m.group(3))%8==0: continue
    n=int(m.group(3)); ks=[int(k) for k in re.findall(r'_esp \+ \(-(\d+)\)',s)]; k=max(ks) if ks else 0
    af=asmframe(m.group(1),int(m.group(2),16)); n2=af if af>=k and af>0 else R8(max(n,k))
    bk(f); s=s.replace('g_doa_sp = esp - %d;'%n,'g_doa_sp = esp - %d;'%n2,1); open(f,'w').write(s); print(os.path.basename(f),n,'->',n2,'asm',af)
# src: glue P_ calls name(); body _esp = g_doa_sp + N
glue={}
for g in glob.glob(P+'src/*_glue.c'):
    for m in re.finditer(r'uint64_t P_(\w+?)_([0-9a-f]{8})\([^)]*\)\s*\{\s*uint32_t esp = g_doa_sp; g_doa_sp = esp - (\d+);\s*(?:uint64_t r = (?:\(\w+\))?)?\(?(\w+)\)?\(',open(g).read()):
        glue[m.group(4)]=(g,m.group(1),m.group(2),int(m.group(3)))
for f in sorted(glob.glob(P+'src/*.c')):
    if f.endswith('_glue.c'): continue
    s=open(f).read()
    for m in re.finditer(r'\n(?:void|int|uint\w*|int\w*|bool|char)\s*\(?(\w+)\)?\s*\([^;{]*\)\s*\{\s*const uint32_t _esp = g_doa_sp \+ (\d+);',s):
        n=int(m.group(2)); name=m.group(1)
        if n%8==0 or name not in glue: continue
        g,prog,a,gn=glue[name]
        if gn!=n: print('glue/body differ',name,gn,n); continue
        af=asmframe(prog,int(a,16)); n2=af if af>=n else R8(n)   # locals are entry-relative; frame >= old N keeps them inside
        bk(f); bk(g)
        t=open(f).read(); t=t.replace(m.group(0),m.group(0).replace('g_doa_sp + %d;'%n,'g_doa_sp + %d;'%n2),1); open(f,'w').write(t)
        gs=open(g).read(); i=gs.index('P_%s_%s('%(prog,a)); j=gs.index('g_doa_sp = esp - %d;'%n,i)
        gs=gs[:j]+'g_doa_sp = esp - %d;'%n2+gs[j+len('g_doa_sp = esp - %d;'%n):]; open(g,'w').write(gs)
        print(name,n,'->',n2,'asm',af)
