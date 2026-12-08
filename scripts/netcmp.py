# netcmp.py NAME: compare "rb live dig local" lines of NAME_A.err vs NAME_B.err by sim tick
import re, sys
def load(f):
    d = {}
    for l in open(f, errors='ignore'):
        m = re.search(r'rb live dig local sim=(\d+) (.*)', l)
        if m: d[int(m.group(1))] = re.sub(r' mod=\S+', '', m.group(2))
    return d
a, b = load(sys.argv[1] + '_A.err'), load(sys.argv[1] + '_B.err')
common = sorted(set(a) & set(b)); bad = [t for t in common if a[t] != b[t]]
print('checkpoints', len(common), 'different', len(bad), 'first', bad[:1], 'last sim', max(common) if common else None)
