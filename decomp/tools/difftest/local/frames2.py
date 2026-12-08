# frames2.py: native stack locals deeper than the native frame (callee frames would overwrite them), or odd frame sizes
import re,glob,os
P='decomp/port/'
out=[]
for f in sorted(glob.glob(P+'gen/*.c')):
    s=open(f).read()
    m=re.search(r'g_doa_sp = esp - (\d+);',s)
    if not m: continue
    n=int(m.group(1)); ks=[int(k) for k in re.findall(r'_esp \+ \(-(\d+)\)',s)]
    if (ks and max(ks)>n) or n%8: out.append((os.path.basename(f),n,max(ks) if ks else 0))
for f in sorted(glob.glob(P+'src/*.c')):
    if f.endswith('_glue.c'): continue
    s=open(f).read()
    # split into chunks ending at each function that defines _esp
    pos=0
    for m in re.finditer(r'\n(?:void|int|uint\w*|int\w*|bool|char)\s*\(?(\w+)\)?\s*\([^;{]*\)\s*\{\s*const uint32_t _esp = g_doa_sp \+ (\d+);',s):
        end=s.find('\n}\n',m.end()); chunk=s[pos:end]; pos=end
        n=int(m.group(2)); ks=[int(k) for k in re.findall(r'_esp \+ \(-(\d+)\)',chunk[chunk.rfind('/* '):] if False else chunk)]
        # only macros after the previous function's end
        if (ks and max(ks)>n) or n%8: out.append((os.path.basename(f)+':'+m.group(1),n,max(ks) if ks else 0))
for o in out: print(*o)
print(len(out))
