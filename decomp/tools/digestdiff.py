# compare digest_rec.txt/digest_pages_rec.bin (recording) with digest_play.txt/digest_pages_play.bin (replay)
import re, struct, sys, os
root = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
def lines(f):
    return [dict(kv.split('=') for kv in l.split()[2:]) | {'n': l.split()[1]} for l in open(os.path.join(root, f), errors='replace') if l.startswith('digest ')]
a, b = lines('digest_rec.txt'), lines('digest_play.txt')
pa = open(os.path.join(root, 'digest_pages_rec.bin'), 'rb').read(); pb = open(os.path.join(root, 'digest_pages_play.bin'), 'rb').read()
print('checkpoints rec', len(a), 'play', len(b))
for i in range(min(len(a), len(b))):
    d = [k for k in a[i] if a[i][k] != b[i][k]]
    if d:
        print('first difference at checkpoint', i, '(frame about', 60 * (i + 1), ') fields:', d)
        ra = struct.unpack_from('<512I', pa, i * 2048); rb = struct.unpack_from('<512I', pb, i * 2048)
        pages = [p for p in range(512) if ra[p] != rb[p]]
        print('differing RAM pages', len(pages), [hex(0x80000000 + p * 4096) for p in pages[:40]])
        if i > 0:
            qa = struct.unpack_from('<512I', pa, (i - 1) * 2048); qb = struct.unpack_from('<512I', pb, (i - 1) * 2048)
            print('previous checkpoint differing pages', sum(x != y for x, y in zip(qa, qb)))
        break
else:
    print('no difference in', min(len(a), len(b)), 'checkpoints')

# word-level diff of the full RAM dumps at the first bad checkpoint (needs DOA_DIGEST_DUMP covering it)
import glob
i = locals().get('i')
if i is not None and a[i] != b[i]:
    fa, fb = os.path.join(root, 'dig_rec', 'digest_ram_%d.bin' % i), os.path.join(root, 'dig_play', 'digest_ram_%d.bin' % i)
    print('pc/ra/sp rec', a[i].get('pc'), a[i].get('ra'), a[i].get('sp'), 'play', b[i].get('pc'), b[i].get('ra'), b[i].get('sp'))
    if os.path.exists(fa) and os.path.exists(fb):
        x, y = open(fa, 'rb').read(), open(fb, 'rb').read()
        w = [(o, struct.unpack_from('<I', x, o)[0], struct.unpack_from('<I', y, o)[0]) for o in range(0, len(x), 4) if x[o:o+4] != y[o:o+4]]
        print('differing words', len(w))
        for o, p1, p2 in w[:120]: print('  0x%08x rec %08x play %08x' % (0x80000000 + o, p1, p2))
    else:
        print('no RAM dumps for checkpoint', i, '(run digest_record/digest_replay again: dumps cover checkpoints 5-20)')
