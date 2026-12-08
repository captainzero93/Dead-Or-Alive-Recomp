# first frame where trace_rec and trace_play differ (RAM page hashes), with the page addresses and the traced words
import struct, os
r = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
def rd(n):
    t = [l.split() for l in open(os.path.join(r, n + '.txt'))]
    p = open(os.path.join(r, n + '.pages'), 'rb').read()
    return t, p
import sys
a, pa = rd(sys.argv[1] if len(sys.argv) > 1 else 'trace_rec'); b, pb = rd(sys.argv[2] if len(sys.argv) > 2 else 'trace_play')
print('frames rec', len(a), 'play', len(b))
# the two runs may start at different frame numbers: align on cycle count
ia = {int(x[1]): i for i, x in enumerate(a)}
for j, x in enumerate(b):
    i = ia.get(int(x[1]))
    if i is None: continue
    ra = struct.unpack_from('<512I', pa, i * 2048); rb = struct.unpack_from('<512I', pb, j * 2048)
    d = [k for k in range(512) if ra[k] != rb[k]]
    if d or a[i][2:5] != x[2:5]:
        print('first difference at cycle', x[1], 'rec frame', i, 'play frame', j)
        print('pc sp ra rec', a[i][2:5], 'play', x[2:5])
        print('words 8004c23c 8004c240 8008dedc 801fff20 80008478 80093e40  rec', a[i][5:], 'play', x[5:])
        print('differing pages', len(d), [hex(0x80000000 + k * 4096) for k in d[:40]])
        print('previous frame equal:', i > 0 and a[i - 1][2:] == b[j - 1][2:] if j > 0 else None)
        break
else:
    print('no difference found over', len(b), 'frames')
