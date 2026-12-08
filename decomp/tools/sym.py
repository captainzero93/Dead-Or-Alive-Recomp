import sys, bisect, re
syms=[]
for l in open(sys.argv[1]):
    p=l.split(None,2)
    if len(p)==3: syms.append((int(p[0],16),p[2].strip()))
syms.sort(); addrs=[a for a,_ in syms]
for l in open(sys.argv[2]):
    m=re.search(r'DOA_Recompiled\.exe\+0x([0-9a-f]+)',l)
    if m:
        a=0x140000000+int(m.group(1),16); i=bisect.bisect_right(addrs,a)-1
        l=l.rstrip()+'  '+(syms[i][1]+'+0x%x'%(a-syms[i][0]) if i>=0 else '?')+'\n'
    sys.stdout.write(l)
