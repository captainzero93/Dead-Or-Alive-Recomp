import sys, gfxdump as g, struct
def runs(path):
    frame, evs, ram = g.load(path); b=open(path,'rb').read()
    buf=g.u32(ram,0x8008dedc); kind={}
    for ev in evs:
        if ev['kind']==3:
            blk=ev['a'][0]; cnt=struct.unpack_from('<H',ram,blk&0x1fffff)[0]
            for i in range(cnt): kind[(blk+4+i*0x78+(0x28 if buf else 0))&0xffffff]='T'
            for j in range(20): kind[(ev['a'][2]+j*0x28)&0xffffff]='S'
        elif ev['kind']==2:
            blk,bf=ev['a'][0],ev['a'][3]; cnt=struct.unpack_from('<H',ram,blk&0x1fffff)[0]; p=blk+4
            for _ in range(cnt):
                n=(g.u32(ram,p)>>24)+1; cmd=g.u32(ram,p+4)>>24; nv,_,_=g.gp0_layout(cmd)
                kind[(p+(n*4 if bf else 0))&0xffffff]='M'; p+=2*n*4+(nv+g.EXTRA[ev['hook']])*4
    a=struct.unpack_from('<5I',b,0)[4]&0xffffff; r=[]; n=0
    while a!=0xffffff and n<200000:
        tag=g.u32(ram,0x80000000|a); ln=tag>>24
        if ln:
            k=kind.get(a) or ('%02x'%(g.u32(ram,0x80000000|(a+4))>>24))
            if r and r[-1][0]==k: r[-1][1]+=1
            else: r.append([k,1])
        a=tag&0xffffff; n+=1
    return frame,' '.join('%s%d'%(k,c) for k,c in r)
for p in sys.argv[1:]: print(*runs(p))
