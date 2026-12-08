import re,sys
log=open('recomp/doa_port.log').read()
names={l.split()[0]:l.split()[1] for l in open('decomp/port/_untested.txt') if l.strip()}
B=re.search(r'FORCE=(\S+)',open('play_verify_batch%s.bat'%sys.argv[1]).read()).group(1).split(',')
for a in B:
    n=names.get(a)
    if not n: print(a,'(already tested)'); continue
    st='ok' if re.search(r'^ok '+re.escape(n)+'$',log,re.M) else 'native-only' if re.search(r'^native .*'+re.escape(n)+'$',log,re.M) else 'not reached'
    print(a,n[:50],st)
