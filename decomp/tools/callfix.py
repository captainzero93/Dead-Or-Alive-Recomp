#!/usr/bin/env python3
"""callfix.py files...: Ghidra drops the args of table calls where a0/a1 are still live registers.
Segment decoders (OV00 8009cf00..8009d4bc) call tbl[(param_2[k]) & 7] with a0=param_1 and a1=param_2+2k."""
import re,sys
R=re.compile(r'(DOA_CALLP\(\(\(\(uint32_t \*\)DOA_P\(0x800e58[04]8u\)\)\)\[(?:\(ushort\))?param_2\[(\d)\] & 7\])\);')
R2=re.compile(r'(DOA_CALLP\(\(\(\(uint32_t \*\)DOA_P\(0x800e5848u\)\)\)\[\*\(ushort \*\)DOA_P\(\(param_2 \+ (\d)\)\) & 7\])\);')
for p in sys.argv[1:]:
    s=open(p).read()
    if '/OV00/' not in p: continue
    n=R.sub(lambda m:m.group(1)+', a0, a1 + %d);'%(2*int(m.group(2))),s)
    n=R2.sub(lambda m:m.group(1)+', a0, a1 + %s);'%m.group(2),n)
    if n!=s: open(p,'w').write(n)
# pointer cast to int stored to guest memory: (int)ptr truncates a host pointer -> guest address
for p in sys.argv[1:]:
    s=open(p).read()
    ptrs=set(re.findall(r'^\s*\w+\s*\*\s*(\w+);',s,re.M))
    n=re.sub(r'(\*\w+|\*\(\w+ \*\)DOA_P\([^;]*?\)) = \(int\)(\w+);',lambda m:(m.group(1)+' = DOA_A(%s);'%m.group(2)) if m.group(2) in ptrs else m.group(0),s)
    if n!=s: open(p,'w').write(n); print('ptrstore',p)
