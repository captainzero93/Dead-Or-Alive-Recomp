#!/usr/bin/env python3
# setcredit.py LOG...: set gen/registry.c credit = measured mean guest cycles of the original ("cyc NAME n mean min max credit"
# lines from a verify run). Skips waits=1 functions unless all samples are tight (min/max), credit-0 entries (they charge doa_credit
# themselves), noisy ones (max > 8*mean + 64), fewer than 8 samples and thread-switching originals. Run from decomp/port. Prints what changed.
import re,sys
acc={}
for f in sys.argv[1:]:
    for m in re.findall(r'^cyc (\S+) n (\d+) mean (\d+) min (\d+) max (\d+) credit',open(f).read(),re.M):
        n,mean,mn,mx=int(m[1]),int(m[2]),int(m[3]),int(m[4]); a=acc.setdefault(m[0],[0,0,1<<31,0])
        a[0]+=n; a[1]+=n*mean; a[2]=min(a[2],mn); a[3]=max(a[3],mx)
cyc={k:(a[0],a[1]//a[0],a[2],a[3]) for k,a in acc.items() if a[0]>=8}   # few samples: an IRQ inside one call skews the mean
for f in sys.argv[1:]:   # thread-switching originals: the measured time includes other threads
    for k in re.findall(r'^verify impossible \(original switches threads\) (\S+)',open(f).read(),re.M): cyc.pop(k,None)
s=open('gen/registry.c').read().split('\n'); ch=0
for i,l in enumerate(s):
    m=re.match(r'(\s*\{0x[0-9a-f]{8}u, P_\w+, H\w+, "([^"]+)", \{[^}]*\}, )(\d+)(, [01], [01], ([01])\},.*)',l)
    if not m or m.group(2) not in cyc: continue
    n,mean,mn,mx=cyc[m.group(2)]; old=int(m.group(3))
    if old==0 or mx>8*mean+64 or mean==old: continue
    if m.group(5)=='1' and mx>2*mn+64: continue   # can wait: only when no sample switched threads (tight min/max)
    s[i]=m.group(1)+str(max(mean,1))+m.group(4); ch+=1
    print('%-60s %5d -> %5d (n %d min %d max %d)'%(m.group(2),old,mean,n,mn,mx))
open('gen/registry.c','w').write('\n'.join(s)); print(ch,'credits changed')
