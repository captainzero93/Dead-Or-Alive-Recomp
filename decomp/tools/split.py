# split.py: out/dec_<P>.c -> tree/src/<P>/<module>.c, module = name prefix shared by >=4 functions, else by_addr chunk
import re,os,collections,sys
OUT,TREE,REF=(sys.argv[1],sys.argv[2],sys.argv[3]) if len(sys.argv)>3 else ('out','tree','ref')
import bisect
SEE={'SLUS':['SLUS','OV00'],'MOVIE':['MOVIE'],'MOVIE2':['MOVIE2'],'OV00':['OV00','SLUS'],'OV01':['OV01','SLUS'],'OV02':['OV02','SLUS'],'OV03':['OV03','SLUS','OV00'],'OV04':['OV04','SLUS','OV00']}
PROGS=['SLUS','MOVIE','MOVIE2','OV00','OV01','OV02','OV03','OV04']
BT={'byte':1,'char':1,'short':2,'ushort':2,'int':4,'uint':4,'pointer':4,'float':4,'double':8}
SS={}
for l in open(f'{REF}/globals/structs_DOA_all.txt'):
    t=l.split('#')[0].split()
    if len(t)>=3 and t[0]=='struct': SS[t[1]]=int(t[2],16)
def tsize(t):
    m=re.match(r'(\w+)(\*?)(?:\[(\w+)\])?$',t)
    if not m: return 0
    b,p,n=m.groups(); e=4 if p else BT.get(b,SS.get(b,0))
    return e*(int(n,0) if n else 1)
def namemap(p):
    m={}
    for q in reversed(SEE[p]):   # own program last = wins
        for f in (f'{REF}/globals/globals_{q}.txt',f'{REF}/hand_{q}.txt'):
            for l in open(f):
                t=l.split()
                if len(t)>=2 and t[0].startswith('0x'):
                    fn=len(t)>2 and t[1]=='func'
                    m[int(t[0],16)]=(t[2] if fn else t[1], 0 if fn else (tsize(t[2]) if len(t)>2 else 0))
    ks=sorted(m); return m,ks
LIT=re.compile(r'(?<![\w.])(-0x7f[0-9a-f]{6}|0x80[0-9a-f]{6}|0x1f80[0-9a-f]{4})\b')
TOK=re.compile(r'(/\*.*?\*/|//[^\n]*)',re.S)
def annotate(body,m,ks):
    def rep(x):
        s=x.group(1); v=(-int(s[1:],16))&0xffffffff if s[0]=='-' else int(s,16)
        if v<0x1f800000 or (0x1f800400<=v<0x80000000) or v>=0x80200000: return s
        i=bisect.bisect_right(ks,v)-1
        if i>=0:
            n,sz=m[ks[i]]; o=v-ks[i]
            if o==0 or o<sz: return f'{s} /* &{n}{"+0x%x"%o if o else ""} */'
        return f"{s} /* 0x{v:08x} */" if s[0]=="-" else s
    return ''.join(part if TOK.fullmatch(part) else LIT.sub(rep,part) for part in TOK.split(body))
progs=PROGS
import shutil; shutil.rmtree(f'{TREE}/src',ignore_errors=True); os.makedirs(TREE,exist_ok=True)
idx=open(f'{TREE}/functions.tsv','w'); idx.write('prog\taddr\tname\tsize\tfile\n')
for p in progs:
    if not os.path.exists(f'{OUT}/dec_{p}.c'): continue
    s=open(f'{OUT}/dec_{p}.c').read()
    parts=re.split(r'^(// ==== (\S+) @ (\S+) size=(\d+)\n)',s,flags=re.M)
    funcs=[(parts[i+1],parts[i+2],int(parts[i+3]),parts[i]+parts[i+4]) for i in range(1,len(parts),5)]
    def pre(n):
        m=re.match(r'([A-Za-z0-9]+?)_',n)
        if n.startswith(('Ss','Spu','Cd','Pad','Gs','Gpu')) or re.match(r'[A-Z][a-z]',n): return 'psyq_api'
        return m.group(1).lower() if m else 'misc'
    VERB={'call','loop','set','store','return','copy','compare','zero','clear','build','compute','decode','step','clamp','update','init','if','fun','stub','misc','data','verify','get','read','write','check','find','add','sort','swap','convert','float','int','exp','pack','or','open','diff','select','pick','decrement','start','shift','remove','apply','fill','mask','test','wait','is','load','scale','sum','count','advance','swap','bcd','strncmp12','sio','sort','process','reset','toggle','compute','dispatch','increment','post','multiply','negate','rotate','sign','div','mul','sub','lerp','interp','handle','queue','run','draw','print','fetch','search','parse','free','alloc','memset','memcpy','write','emit'}
    funcs.sort(key=lambda f:int(f[1],16))
    nm,nk=namemap(p)
    slot={}   # calls into a slot this program does not map: name them only when one overlay has a function there
    if p=='SLUS':
        for l in open(f'{REF}/hand_OV03.txt').read().splitlines()+open(f'{REF}/hand_OV04.txt').read().splitlines():
            t=l.split()
            if len(t)>2 and t[1]=='func': slot.setdefault(int(t[0],16),[]).append(t[2])
    cnt=collections.Counter(pre(n) for n,_,_,_ in funcs)
    mods=[pre(n) if (cnt[pre(n)]>=3 and pre(n) not in VERB) else None for n,_,_,_ in funcs]
    for i in range(len(mods)):        # neutral name -> module of the previous named function (same object file)
        if mods[i] is None: mods[i]=mods[i-1] if i and mods[i-1] else None
    for i in range(len(mods)-1,-1,-1):
        if mods[i] is None: mods[i]=mods[i+1] if i+1<len(mods) and mods[i+1] else 'misc'
    d=f'{TREE}/src/{p}'; os.makedirs(d,exist_ok=True)
    files=collections.defaultdict(list)
    for (n,a,sz,body),m in zip(funcs,mods):
        body=re.sub(r'(?<![\w])func_0x([0-9a-f]{8})(?=\s*\()',lambda x:(slot[int(x.group(1),16)][0]+' /* overlay @0x'+x.group(1)+' */') if len(slot.get(int(x.group(1),16),[]))==1 else x.group(0),body)
        files[m].append(annotate(body,nm,nk)); idx.write(f'{p}\t{a}\t{n}\t{sz}\tsrc/{p}/{m}.c\n')
    for m,bodies in files.items():
        with open(f'{d}/{m}.c','w') as w:
            w.write(f'/* {p} {m}: Ghidra decompile, names from deadoralive-psx-decomp-main */\n#include "../../include/doa_types.h"\n\n'+'\n'.join(bodies))
    print(p,len(funcs),'funcs ->',len(files),'files:',', '.join(f'{m}({len(b)})' for m,b in sorted(files.items(),key=lambda x:-len(x[1]))))
