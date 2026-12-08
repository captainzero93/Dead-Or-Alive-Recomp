#!/usr/bin/env python3
# promote_ok.py [MIN] [LOG]: run from decomp\port. MIN > 0 also takes "clean N name" exit-summary lines with N >= MIN. Sets tested=1 in gen\registry.c for every untested function with an "ok" or "native (calls driver code" line in recomp\doa_port.log; appends tested.tsv; rebuilds _untested.txt.
import re,sys
MIN=int(sys.argv[1]) if len(sys.argv)>1 else 0   # also promote 'clean N name' (exit summary) lines with N >= MIN
L=open(sys.argv[2] if len(sys.argv)>2 else '../../recomp/doa_port.log').read(); ok=set(re.findall(r'^ok (\S+)$',L,re.M))|set(re.findall(r'^native \(calls driver code \w+, offline-tested only\) (\S+)$',L,re.M))|({n for c,n in re.findall(r'^clean (\d+) (\S+)$',L,re.M) if MIN and int(c)>=MIN})
out=[];done=[];ts=open('tested.tsv').read()
for line in open('gen/registry.c').read().split('\n'):
    m=re.match(r'(\s*\{0x([0-9a-f]{8})u, P_\w+, H\w+, "([^"]+)", \{[^}]*\}, \d+, [01], )0(, [01]\},.*)',line)
    if m and m.group(3) in ok:
        pr,nm=m.group(3).split(':',1); ts+='%s\t%s\t%s\n'%(pr,m.group(2),nm); done.append(m.group(3)); line=m.group(1)+'1'+m.group(4)
    out.append(line)
open('gen/registry.c','w').write('\n'.join(out)); open('tested.tsv','w').write(ts)
unt=[]
for line in out:
    m=re.match(r'\s*\{0x([0-9a-f]{8})u, P_\w+, H\w+, "([^"]+)", \{[^}]*\}, \d+, [01], 0, [01]\},',line)
    if m: unt.append('%s %s'%(m.group(1),m.group(2)))
open('_untested.txt','w').write('\n'.join(unt)+'\n'); print(len(done),done,len(unt),'untested left')
