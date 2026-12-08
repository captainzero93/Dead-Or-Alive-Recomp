# cotest.py addr... : coroutine thread loops vs the original for K = 1..3 thread_Sleep calls, on OV00 pool states (harness5 "co" mode)
import sys,subprocess,collections
import os; pool=dict((l.split()[0],l.split()[1:]) for l in open('st/pool.txt'))[os.environ.get('PROG','OV00')]
for a in sys.argv[1:]:
    res=collections.Counter()
    for s in pool:
        b=bytearray(open(f'st/{s}.bin','rb').read()); b[4:8]=int(a,16).to_bytes(4,'little')
        for kv in filter(None,os.environ.get('PATCH','').split(',')):   # PATCH=addr=byte,... (guest RAM bytes)
            ad,v=kv.split('='); b[136+(int(ad,16)&0x1fffff)]=int(v,16)
        open('/dev/shm/co.bin','wb').write(bytes(b)+b'\0'*256)
        for k in (1,2,3,6):
            r=subprocess.run(['./harness','/dev/shm/co.bin','-','co',str(k)],capture_output=True,text=True,timeout=60)
            o=(r.stdout.strip().split('\n') or [''])[-1] or 'rc %d %s'%(r.returncode,r.stderr[-80:]); res[o]+=1
    print(a,dict(res))
