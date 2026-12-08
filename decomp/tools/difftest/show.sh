#!/bin/bash
# show.sh <prog> <addr> [variant]: converted C body + original MIPS
cd "${DOA_DT:-$HOME/doa}"; V=${3:-s4}
sed -n '/_body(/,/^}/p' dt/v_$V/build/$1/$2.c; grep "^#define" dt/v_$V/build/$1/$2.c
python3 - $1 $2 <<'P'
import sys,capstone,json
p,a=sys.argv[1],int(sys.argv[2],16)
B={'SLUS':0x80010000,'OV00':0x80094420,'OV01':0x80094420,'OV02':0x80094420,'OV03':0x801e9000}
n=[json.loads(l) for l in open(f'out/meta_{p}.jsonl') if json.loads(l)['addr']==a][0]['size']
md=capstone.Cs(capstone.CS_ARCH_MIPS, capstone.CS_MODE_MIPS32+capstone.CS_MODE_LITTLE_ENDIAN)
d=open(f'bins/{p}.BIN','rb').read();o=a-B[p]
for i in md.disasm(d[o:o+n],a): print('%x %s %s'%(i.address,i.mnemonic,i.op_str))
P
