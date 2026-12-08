#!/usr/bin/env python3
# xrefs.py: refs to each function in decomp/port/_untested.txt across SLUS + overlays: jal, raw pointer words, lui/addiu pairs. Run from the repo root.
import struct
bins={'SLUS':('Ghidra/SLUS.BIN',0x80010000)}
for o in ['OV00','OV01','OV02']: bins[o]=(f'Ghidra/bins/{o}.BIN',0x80094420)
for o in ['OV03','OV04']: bins[o]=(f'Ghidra/bins/{o}.BIN',0x801e9000)
W={k:struct.unpack(f'<{len(d)//4}I',d[:len(d)//4*4]) for k,(p,b) in bins.items() for d in [open(p,'rb').read()]}
unt=[l.split() for l in open('decomp/port/_untested.txt') if l.strip()]
for a,n in unt:
  A=int(a,16); jal=0x0C000000|((A>>2)&0x3ffffff); hi=(A+0x8000)>>16; lo=A&0xffff; refs=[]
  for k,w in W.items():
    j=sum(1 for x in w if x==jal); p=sum(1 for x in w if x==A); l=0
    for i,x in enumerate(w):
      if x>>26==0xf and x&0xffff==hi:
        r=(x>>16)&31
        for y in w[i+1:i+10]:
          if y>>26 in(9,13) and (y>>21)&31==r and y&0xffff==lo: l+=1; break
    if j or p or l: refs.append(f'{k}:{j}j{p}p{l}l')
  print(a,n,' '.join(refs) or 'NOREF')
