"""Check a doa_gfx.c frame dump (gfxdump_NNN.bin, version 2) against the native renderer's maths.

For every gte_TransformVerticesRTPT call it re-projects the part's raw vertices in float with the captured
GTE matrix and compares with the screen vertices the game's own code wrote. Also counts the draw calls.

  python gfxdump.py gfxdump_000.bin [-v]
"""
import struct, sys, argparse
import numpy as np

NAMES = ['gte_TransformVerticesRTPT', 'model_DrawGT4Lit', 'model_DrawGT3Alpha', 'model_DrawGT3Tex',
         'model_DrawGT4Flat', 'model_DrawGT3Flat', 'model_DrawPolyF3', 'model_DrawFT4', 'model_DrawFT3',
         'gpu_DrawTileMesh']


def s16(v): return v - 0x10000 if v & 0x8000 else v
def s32(v): return v - 0x100000000 if v & 0x80000000 else v


def load(path):
    b = open(path, 'rb').read()
    magic, ver, frame, nev, ot = struct.unpack_from('<5I', b, 0)
    assert magic == 0x47414f44 and ver == 2, 'not a DOAG v2 dump'
    o, evs = 20, []
    for _ in range(nev):
        w = struct.unpack_from('<38I', b, o); o += 38 * 4
        nout = struct.unpack_from('<I', b, o)[0]; o += 4
        out = np.frombuffer(b, '<u4', nout * 2, o).reshape(-1, 2); o += nout * 8
        evs.append(dict(kind=w[0] & 0xff, hook=w[0] >> 8, ra=w[1], a=w[2:6], ctrl=w[6:38], out=out))
    ram = b[o:o + 0x200000]
    return frame, evs, ram


def gte(ctrl):
    r = []
    for i in range(5):
        r += [ctrl[i] & 0xffff, ctrl[i] >> 16]
    R = np.array([s16(x) for x in r[:9]], float).reshape(3, 3) / 4096.0
    T = np.array([s32(ctrl[5]), s32(ctrl[6]), s32(ctrl[7])], float)
    return R, T, s32(ctrl[24]) / 65536.0, s32(ctrl[25]) / 65536.0, ctrl[26] & 0xffff


def u32(ram, a): return struct.unpack_from('<I', ram, a & 0x1fffff)[0]


def check_xform(ev, ram, slots=None):
    """-> (n, max |dx|,|dy| over unclamped verts, n clamped/near); fills slots[i] = (game x, y, float x, y)"""
    hdr, count, first = ev['a'][0], ev['a'][1], ev['a'][2]
    R, T, ofx, ofy, h = gte(ev['ctrl'])
    vbase = hdr + u32(ram, hdr + 8) + first * 8
    n = len(ev['out'])
    raw = np.array([struct.unpack_from('<3h', ram, (vbase + i * 8) & 0x1fffff) for i in range(n)], float)
    cam = raw @ R.T + T
    game_x = np.array([s16(int(w) & 0xffff) for w in ev['out'][:, 0]], float)
    game_y = np.array([s16(int(w) >> 16) for w in ev['out'][:, 0]], float)
    if slots is not None:
        with np.errstate(divide='ignore', invalid='ignore'):
            fxa = ofx + cam[:, 0] * h / cam[:, 2]; fya = ofy + cam[:, 1] * h / cam[:, 2]
        for i in range(n):
            slots[first + i] = (int(game_x[i]), int(game_y[i]), fxa[i], fya[i])
    ok = cam[:, 2] > h / 2                       # GTE clamps the divide below z = H/2
    if not ok.any():
        return n, 0.0, int((~ok).sum())
    fx = ofx + cam[ok, 0] * h / cam[ok, 2]
    fy = ofy + cam[ok, 1] * h / cam[ok, 2]
    ok2 = (np.abs(fx) < 1023) & (np.abs(fy) < 1023)  # GTE saturates screen xy to +-1023
    err = max(np.abs(fx - game_x[ok])[ok2].max(initial=0), np.abs(fy - game_y[ok])[ok2].max(initial=0))
    return n, err, int((~ok).sum() + (~ok2).sum())


# model_Draw* primitive record: [packet A][packet B][vertex-slot pointers][extra]; extra words per hook
EXTRA = {1: 8, 2: 6, 3: 6, 4: 8, 5: 6, 6: 2, 7: 0, 8: 2}


def slot_of(p):
    """screen-vertex pointer -> slot index (scratchpad 0..0x7d, then g_gte_vertex_buf)"""
    if 0x1f800000 <= p < 0x1f800000 + 0x7e * 8: return (p - 0x1f800000) // 8
    if 0x801f1600 <= p < 0x80200000: return 0x7e + (p - 0x801f1600) // 8
    return None


def gp0_layout(cmd):
    """-> (nverts, list of word indices of xy within the packet after the tag)"""
    nv = 4 if cmd & 8 else 3
    gour, tex = cmd & 0x10, cmd & 4
    xy, i = [], 1
    for k in range(nv):
        if k and gour: i += 1
        xy.append(i); i += 1
        if tex: i += 1
    return nv, xy, i


def check_draw(ev, ram, slots):
    """packet xy written by the game == game screen vertex at the referenced slot?  -> (prims, ok, bad, float err)"""
    blk, buf = ev['a'][0], ev['a'][3]
    count = g16 = struct.unpack_from('<H', ram, blk & 0x1fffff)[0]
    p, prims, ok, bad, worst = blk + 4, 0, 0, 0, 0.0
    for _ in range(count):
        tag = u32(ram, p)
        n = (tag >> 24) + 1
        cmd = u32(ram, p + 4) >> 24
        nv, xyi, _ = gp0_layout(cmd)
        pk = p + (n * 4 if buf else 0)
        ptrs = [u32(ram, p + 2 * n * 4 + k * 4) for k in range(nv)]
        prims += 1
        for k in range(nv):
            s = slot_of(ptrs[k])
            if s is None or s not in slots:
                bad += 1; continue
            w = u32(ram, pk + (xyi[k] + 1) * 4)     # +1: the tag word
            gx, gy, fx, fy = slots[s]
            if (s16(w & 0xffff), s16(w >> 16)) == (gx, gy):
                ok += 1; worst = max(worst, abs(fx - gx), abs(fy - gy))
            else:
                bad += 1
        p += 2 * n * 4 + (nv + EXTRA[ev['hook']]) * 4
    return prims, ok, bad, worst


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('dumps', nargs='+'); ap.add_argument('-v', action='store_true')
    a = ap.parse_args()
    for path in a.dumps:
        frame, evs, ram = load(path)
        counts = {}
        verts = worst = skipped = 0
        slots, dp, dok, dbad, dworst = {}, 0, 0, 0, 0.0
        for ev in evs:
            counts[NAMES[ev['hook']]] = counts.get(NAMES[ev['hook']], 0) + 1
            if ev['kind'] == 1:
                n, err, sk = check_xform(ev, ram, slots)
                verts += n; skipped += sk; worst = max(worst, err)
                if a.v:
                    R, T, ofx, ofy, h = gte(ev['ctrl'])
                    print('  xform ra %08x hdr %08x n %d first %d H %d OF %.1f,%.1f err %.2f' % (
                        ev['ra'], ev['a'][0], ev['a'][1], ev['a'][2], h, ofx, ofy, err))
            elif ev['kind'] == 2:
                r = check_draw(ev, ram, slots)
                dp += r[0]; dok += r[1]; dbad += r[2]; dworst = max(dworst, r[3])
        print('%s frame %d: %d events %s' % (path, frame, len(evs), counts))
        print('  model polygons: %d, vertex refs matching the game packet %d, not matching %d, float err %.2f px' % (
            dp, dok, dbad, dworst))
        print('  projection check: %d vertices, worst float-vs-game error %.2f px, %d near/saturated skipped' % (
            verts, worst, skipped))


if __name__ == '__main__':
    main()
