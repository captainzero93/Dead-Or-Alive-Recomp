# asm.py prog addr len(hex): disassembly with registry name/tested/waits on each jal (run from the repo root)
import capstone,re,sys
md=capstone.Cs(capstone.CS_ARCH_MIPS,capstone.CS_MODE_MIPS32+capstone.CS_MODE_LITTLE_ENDIAN)
prog,s,n=sys.argv[1],int(sys.argv[2],16),int(sys.argv[3],16)
d=open('Ghidra/SLUS.BIN' if prog=='SLUS' else f'Ghidra/bins/{prog}.BIN','rb').read(); B=0x80010000 if prog=='SLUS' else (0x801e9000 if prog in('OV03','OV04') else 0x80094420)
reg=open('decomp/port/gen/registry.c').read()
info={}
for a,nm,t,w in re.findall(r'\{0x([0-9a-f]{8})u, P_\w+, \w+, "([^"]+)", \{[^}]*\}, \d+, [01], ([01]), ([01])\}',reg): info.setdefault(int(a,16),[]).append(f'{nm} t{t} w{w}')
names={}
for l in open('decomp/functions.tsv'):
    t=l.split('\t')
    if t[0]!='prog': names.setdefault(int(t[1],16),t[2])
for i in md.disasm(d[s-B:s-B+n],s):
    x=i.op_str
    if i.mnemonic=='jal': a=int(x,16); x+='   '+(';'.join(info.get(a,[]))or names.get(a,'?'))
    print(hex(i.address)[2:],i.mnemonic,x)
