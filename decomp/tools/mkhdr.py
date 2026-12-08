import re,sys
SPEC,OUTH=(sys.argv[1],sys.argv[2]) if len(sys.argv)>2 else ('ref/globals/structs_DOA_all.txt','tree/include/doa_types.h')
C={'byte':'unsigned char','char':'char','short':'short','ushort':'unsigned short','int':'int','uint':'unsigned int','pointer':'uint32_t','float':'float','double':'double'}
out=['/* doa_types.h: Ghidra builtin names + structs from structs_DOA_all.txt. Offsets are from the spec; gaps are padded. */',
'#pragma once','#include <stdint.h>',
'typedef uint8_t undefined; typedef uint8_t undefined1; typedef uint16_t undefined2; typedef uint32_t undefined3; typedef uint32_t undefined4; typedef uint64_t undefined8;',
'typedef uint8_t byte; typedef uint8_t uchar; typedef uint16_t ushort; typedef uint32_t uint; typedef unsigned long ulong;',
'typedef int64_t longlong; typedef uint64_t ulonglong; typedef uint8_t bool; typedef void code; typedef uint16_t word; typedef uint32_t dword;','']
cur=None
def close():
    if not cur: return
    n,sz,fs=cur; o=0; body=[]
    for off,t,f in sorted(fs):
        if off>o: body.append(f'    uint8_t _pad{o:x}[0x{off-o:x}];')
        m=re.match(r'(\w+)(\*?)(?:\[(\w+)\])?$',t); base,ptr,arr=m.groups()
        ct='uint32_t' if ptr else C.get(base,base); n_=int(arr,0) if arr else 0
        tsz={'byte':1,'char':1,'short':2,'ushort':2,'int':4,'uint':4,'pointer':4,'float':4,'double':8}.get(base,None) if not ptr else 4
        if tsz is None: tsz=sizes[base]
        body.append(f'    {ct} {f}{"[%d]"%n_ if arr else ""}; /* 0x{off:x} */'); o=off+tsz*(n_ or 1)
    if sz>o: body.append(f'    uint8_t _pad{o:x}[0x{sz-o:x}];')
    out.append(f"typedef struct {n} {{"); out.extend(body); out.append(f'}} {n}; /* size 0x{sz:x} */'); out.append(f'_Static_assert(sizeof({n}) == 0x{sz:x}, "{n}");'); out.append('')
sizes={}
for l in open(SPEC):
    l=l.split('#')[0].strip()
    if not l: continue
    t=l.split()
    if t[0]=='struct':
        close(); cur=(t[1],int(t[2],16),[]); sizes[t[1]]=int(t[2],16)
    elif len(t)>=3: cur[2].append((int(t[0],16),t[1],t[2]))
close()
open(OUTH,'w').write('\n'.join(out)+'\n')
