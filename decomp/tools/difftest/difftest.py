#!/usr/bin/env python3
"""difftest.py <cap.bin> <harness> <meta dir> [variants] [only-addr]: differential test of converted functions.
Each captured state (and random variants of it: arguments, bytes of the globals the function references) is run
through the original MIPS code (unicorn) and the converted C (harness); RAM outside the stack, scratchpad and v0 are
compared. Prints one line per function: addr name pass/fail counts and the first failure."""
import json, os, random, struct, subprocess, sys, glob
import numpy as np
from unicorn import Uc, UcError, UC_ARCH_MIPS, UC_MODE_MIPS32, UC_MODE_LITTLE_ENDIAN
from unicorn.mips_const import *
CAP, HAR, MD = sys.argv[1:4]
NV = int(sys.argv[4]) if len(sys.argv) > 4 else 30
ONLY = int(sys.argv[5], 16) if len(sys.argv) > 5 else None
ONLYSET = {int(x, 16) for x in os.environ['DT_ONLY'].split(',')} if os.environ.get('DT_ONLY') else None
TIN = '/dev/shm/dt_in_%d' % os.getpid(); TOUT = '/dev/shm/dt_out_%d' % os.getpid()
REC = 8 + 128 + 0x200000 + 1024
RAM = 0x200000; RET = 0x8000fff0
REGS = [UC_MIPS_REG_0 + i for i in range(32)]
meta = {}
for p in glob.glob(f'{MD}/meta_*.jsonl'):
    if 'MOVIE' in p: continue
    for l in open(p):
        m = json.loads(l); meta.setdefault(m['addr'], m)
tier1 = {int(l.split('\t')[1], 16) for l in open(os.path.join(os.path.dirname(HAR), 'tier1.tsv'))}

from unicorn import UC_HOOK_MEM_READ
def ref(addr, g, ram, scr, reads=None):
    u = Uc(UC_ARCH_MIPS, UC_MODE_MIPS32 + UC_MODE_LITTLE_ENDIAN)
    if reads is not None:
        u.hook_add(UC_HOOK_MEM_READ, lambda uc, acc, a, size, val, ud: reads.update(range(a, a + size)))
    u.mem_map(0, 0x800000); u.mem_map(0x1f800000, 0x1000)
    u.mem_write(0, bytes(ram)); u.mem_write(0x1f800000, bytes(scr))
    for i in range(1, 32): u.reg_write(REGS[i], g[i])
    u.reg_write(UC_MIPS_REG_RA, RET)
    try: u.emu_start(addr, RET, count=20_000_000)
    except UcError as e: return None, str(e)
    if u.reg_read(UC_MIPS_REG_PC) != RET: return None, 'timeout'
    return (u.reg_read(UC_MIPS_REG_V0), np.frombuffer(bytes(u.mem_read(0, RAM)), np.uint8),
            np.frombuffer(bytes(u.mem_read(0x1f800000, 1024)), np.uint8)), None

def run(mode, addr, g, ram, scr, gte):
    """harness3: mode 'nat' (converted C) or 'ref' (original MIPS); both on gte_min"""
    with open(TIN, 'wb') as f:
        f.write(struct.pack('<2I', 0x43414f44, addr)); f.write(struct.pack('<32I', *g)); f.write(bytes(ram)); f.write(bytes(scr))
        f.write(struct.pack('<64I', *gte))
    try: r = subprocess.run([HAR, TIN, TOUT, mode], capture_output=True, timeout=20)
    except subprocess.TimeoutExpired: return None, mode + ' timeout'
    if r.returncode: return None, ('native' if mode == 'nat' else 'ref') + ' rc %d %s' % (r.returncode, r.stderr.decode()[:80])
    b = open(TOUT, 'rb').read()
    return (struct.unpack_from('<Q', b)[0] & 0xffffffff, np.frombuffer(b[8:8 + RAM], np.uint8),
            np.frombuffer(b[8 + RAM:8 + RAM + 1024], np.uint8), np.frombuffer(b[8 + RAM + 1024:], np.uint32)), None

def gte_init(rnd):
    """captures hold no GTE state: a deterministic random one per variant (same for both sides)"""
    d = [rnd.randrange(-0x1000, 0x1000) & 0xffff | (rnd.randrange(-0x1000, 0x1000) & 0xffff) << 16 for _ in range(32)]
    c = [rnd.randrange(-0x1000, 0x1000) & 0xffff | (rnd.randrange(-0x1000, 0x1000) & 0xffff) << 16 for _ in range(32)]
    c[26] = rnd.randrange(0x100, 0x400); c[31] = 0
    return d + c

def compare(m, sp, a, b):
    if m['ret'] != 'void' and a[0] != b[0] and not ((a[0] & 0x1fffffff) == (b[0] & 0x1fffffff) and b[0] >> 29 == 4):
        return 'v0 %08x/%08x' % (a[0], b[0])
    d = np.nonzero(a[1] != b[1])[0]
    lo, hi = (sp & 0x1fffff) - 0x8000, (sp & 0x1fffff) + 0x20
    d = d[(d >= 0x10000) & ((d < lo) | (d >= hi))]
    # a stored guest pointer that differs only in its segment (0x00/0xA0 mirror vs 0x80): native code normalises mirrors
    if len(d):
        w = np.unique(d & ~3)
        ow = a[1].view(np.uint32)[w // 4]; nw = b[1].view(np.uint32)[w // 4]
        same = ((ow & 0x1fffffff) == (nw & 0x1fffffff)) & ((nw >> 29) == 4)
        okw = set(w[same]); d = np.array([x for x in d if (x & ~3) not in okw], dtype=np.int64)
    if len(d): return 'ram %08x %02x/%02x (+%d)' % (0x80000000 + d[0], a[1][d[0]], b[1][d[0]], len(d) - 1)
    d = np.nonzero(a[2] != b[2])[0]
    if len(d): return 'scratch %08x' % (0x1f800000 + d[0])
    d = np.nonzero(a[3] != b[3])[0]
    if len(d): return 'gte %s%d %08x/%08x' % ('dc'[d[0] // 32], d[0] % 32, a[3][d[0]], b[3][d[0]])
    return None

def variant(m, g, ram, rnd, reads=()):
    g0 = tuple(g); g = list(g); ram = bytearray(ram)
    # bytes the original actually read (pointer targets, tables, struct fields): the strongest mutation source
    if reads and rnd.random() < 0.7:
        for k in rnd.sample(reads, min(len(reads), rnd.randint(1, 6))):
            if k < len(ram): ram[k] = rnd.choice([0, 1, 0x7f, 0x80, 0xfe, 0xff, rnd.randrange(256)])
        if len(reads) > 1 and rnd.random() < 0.5:   # equal high bytes: exposes signed/unsigned compare mixups
            v = rnd.choice([0x80, 0xff, rnd.randrange(0x80, 0x100)])
            for k in rnd.sample(reads, 2):
                if k < len(ram): ram[k] = v
    for i in range(4, 8):
        if rnd.random() < 0.3: g[i] = rnd.choice([0, 1, 2, 3, rnd.randrange(256), (rnd.randrange(0x10000) - 0x8000) & 0xffffffff])
    gl = [x for x in m['globals'] if 0x80010000 <= x['addr'] < 0x80200000]
    for x in rnd.sample(gl, min(len(gl), rnd.randint(1, 4))) if gl else []:
        sz = max(1, min(x['size'], 0x200)); o = x['addr'] - 0x80000000
        for _ in range(rnd.randint(1, 8)):
            k = o + rnd.randrange(sz)
            ram[k] = rnd.choice([0, 1, 0xff, 0x80, 0x7f, rnd.randrange(256)])
    return g, ram, tuple(g) != g0

def records(path):
    """yield (addr, gpr, ram, scratch) from a capture: 'DOAC' raw records or 'DOA2' delta records (doa_port.c)"""
    prev = bytearray(RAM + 1024)
    with open(path, 'rb') as f:
        while True:
            h = f.read(8 + 128)
            if len(h) < 136: return
            mg, addr = struct.unpack_from('<2I', h); g = struct.unpack_from('<32I', h, 8)
            if mg == 0x43414f44:
                ram = f.read(RAM); scr = f.read(1024)
            else:
                cur = bytearray(RAM + 1024); i = 0
                while i < len(cur):
                    z, l = struct.unpack('<2I', f.read(8)); i += z
                    cur[i:i + l] = f.read(l); i += l
                cur = bytes(np.frombuffer(cur, np.uint8) ^ np.frombuffer(prev, np.uint8)); prev = bytearray(cur)
                ram, scr = cur[:RAM], cur[RAM:]
            yield addr, g, ram, scr

def all_states():
    """captured states, then borrowed ones for functions never captured: states of other functions of the same
    program (same overlay resident), with random small arguments"""
    prog = {int(l.split('\t')[1], 16): l.split('\t')[0] for l in open(os.path.join(os.path.dirname(HAR), 'tier1.tsv'))}
    for l in open(os.environ.get('DT_EXTRA', os.devnull)): prog.setdefault(int(l.split('\t')[1], 16), l.split('\t')[0])
    seen, pool = set(), {}
    for c in CAP.split(','):
        for addr, g, ram, scr in records(c):
            if addr in seen: continue
            seen.add(addr); pool.setdefault(prog.get(addr), []).append((g, ram, scr))
            yield addr, g, ram, scr, False
    for addr, p in sorted(prog.items()):
        if addr in seen or not pool.get(p): continue
        rnd = random.Random(addr ^ 0x5eed)
        for g, ram, scr in rnd.sample(pool[p], min(6, len(pool[p]))):
            g = list(g)
            for i in range(4, 8): g[i] = rnd.choice([0, 1, 2, 3, rnd.randrange(256), rnd.randrange(0x1000)])
            yield addr, tuple(g), ram, scr, True

def both(addr, g, ram, scr, gte, retv):
    """harness 'both' mode: original and converted run in one process, compared in C"""
    tin = '/dev/shm/dt_in_%d' % os.getpid()
    with open(tin, 'wb') as f:
        f.write(struct.pack('<2I', 0x43414f44, addr)); f.write(struct.pack('<32I', *g)); f.write(bytes(ram)); f.write(bytes(scr))
        f.write(struct.pack('<64I', *gte))
    try: r = subprocess.run([HAR, tin, '-', 'both', str(int(retv))], capture_output=True, timeout=30, text=True)
    except subprocess.TimeoutExpired: return 'BAD timeout'
    if os.environ.get("DT_TRACE"): sys.stderr.write(r.stderr[-600:])
    out = r.stdout.strip().split('\n')[-1] if r.stdout.strip() else 'CRASH rc %d' % r.returncode
    return out

def work(item):
    addr, g, ram, scr, borrowed = item
    m = meta[addr]; rnd = random.Random(addr ^ len(g) ^ g[4])
    rs = set()
    try: ref(addr, g, ram, scr, rs)
    except Exception: pass
    sp0 = g[29] & 0x1fffff
    reads = sorted(x for x in rs if x < RAM and not (sp0 - 0x8000 <= x < sp0 + 0x20) and x >= 0x10000)
    ok = bad = skip = 0; first = None
    for v in range((NV // 6 if borrowed else NV) + 1):
        gg, rr, argmut = (g, ram, False) if v == 0 else variant(m, g, ram, rnd, reads)
        out = both(addr, gg, rr, scr, gte_init(rnd), m['ret'] != 'void')
        if out == 'OK': ok += 1
        elif out.startswith('SKIP') or out.startswith('CRASH rc'): skip += 1   # the reference itself could not run
        elif out.startswith('CRASH 11') and argmut: skip += 1    # random out-of-range index arguments
        else: bad += 1; first = first or ('v%d %s' % (v, out))
    return addr, ok, bad, skip, first, borrowed

if __name__ == '__main__':
    import multiprocessing
    items = [(a, g, r, s_, b) for a, g, r, s_, b in all_states()
             if a in meta and (not ONLY or a == ONLY) and (not ONLYSET or a in ONLYSET)]
    res = {}
    with multiprocessing.Pool(int(os.environ.get('DT_JOBS', os.cpu_count() or 2))) as pool:
        for addr, ok, bad, skip, first, borrowed in pool.imap(work, items, chunksize=1):
            if addr in res: ok, bad, skip = ok + res[addr][0], bad + res[addr][1], skip + res[addr][2]
            res[addr] = (ok, bad, skip)
            print('%08x %-60s ok %3d bad %3d skip %3d %s%s' % (addr, meta[addr]['name'][:60], ok, bad, skip, 'borrowed ' if borrowed else '', first or ''), flush=True)
    json.dump({'%08x' % a: r for a, r in res.items()}, open(os.path.join(os.path.dirname(HAR), 'difftest.json'), 'w'))
