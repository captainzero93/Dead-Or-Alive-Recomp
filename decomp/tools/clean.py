#!/usr/bin/env python3
"""clean.py <gen dir> <out dir> <subsystem> <prefix,...|module:NAME> [meta dir] [functions.tsv]: turn the converted
functions of one subsystem (names starting with a prefix, or decomp module NAME) into readable source:
  <out>/<subsystem>.c     functions with their real names, parameters and return types
  <out>/<subsystem>.h     the subsystem's globals and the calls it makes (named macros onto guest memory / doa_call)
  <out>/<subsystem>_glue.c  P_<prog>_<addr> entry points (frame setup + argument plumbing) for the registry
Definitions are written as RET (name)(params) so the same-named call macro (which routes through doa_call, i.e.
verify mode and overlay residency) is not expanded there. The original gen files for these addresses are removed
from <gen dir>; the registry links the glue's P_ symbols instead."""
import json, os, re, sys
GEN, OUT, SUB, PREF = sys.argv[1:5]
MD = sys.argv[5] if len(sys.argv) > 5 else 'out'
FT = sys.argv[6] if len(sys.argv) > 6 else 'tree/functions.tsv'
MODSEL = PREF[7:] if PREF.startswith('module:') else None
PREF = tuple(PREF.split(','))
mod = {}
for l in open(FT):
    t = l.rstrip('\n').split('\t')
    if t[0] != 'prog': mod[(t[0], int(t[1], 16))] = os.path.basename(t[4]).replace('.c', '')
sys.path.insert(0, os.path.dirname(__file__))
from doa2c import ctype
meta = {}
for f in os.listdir(MD):
    if f.startswith('meta_') and 'MOVIE' not in f:
        for l in open(os.path.join(MD, f)):
            m = json.loads(l); meta[(f[5:-6], m['addr'])] = m
files = sorted(f for f in os.listdir(GEN) if re.match(r'(\w+)_([0-9a-f]{8})\.c$', f))
gdefs, order, funcs, glue, protos, skipped = {}, [], [], [], [], []
for f in files:
    p, a = re.match(r'(\w+)_([0-9a-f]{8})\.c$', f).groups(); a = int(a, 16)
    m = meta.get((p, a))
    if not m or (mod.get((p, a)) != MODSEL if MODSEL else not m['name'].startswith(PREF)): continue
    src = open(os.path.join(GEN, f)).read()
    bm = re.search(r'static uint64_t P_%08x_body\(uint32_t _esp[^)]*\)\n\{\n(.*?)\n\}\nuint64_t P_%s_%08x\(' % (a, p, a), src, re.S)
    fm = re.search(r'g_doa_sp = esp - (\d+);', src)
    if not bm or not fm: skipped.append(m['name'] + ' (shape)'); continue
    body, frame = bm.group(1), int(fm.group(1))
    lines = body.split('\n')
    assert lines[0].strip().startswith('(void)_esp;'); lines = lines[1:]
    # parameters: leading "T param_N = (T)(aK);" lines
    params = []
    while lines and re.match(r'\s+[\w ]+?\s*\*?\s*param_\d+ = ', lines[0]):
        mm = re.match(r'\s+(.+?)\s*(param_\d+) = (.+);$', lines[0])
        rhs = mm.group(3)
        if not re.fullmatch(r'\((?:[\w ]+\*?)\)(?:DOA_P)?\(a\d\)', rhs.replace(' ', '')): break
        params.append((mm.group(1).strip(), mm.group(2), rhs)); lines = lines[1:]
    if any(re.search(r'\ba[0-7]\b', l) for l in lines) or len(params) != len([q for q in m['params']]):
        skipped.append(m['name'] + ' (params)'); continue
    text = '\n'.join(lines).rstrip()
    text = re.sub(r'\n\s*return 0;\s*$', '', text) if text.rstrip().endswith('return 0;') and m['ret'] == 'void' else re.sub(r'\n\n\s*return 0;\s*$', '', text)
    ret = 'void' if m['ret'] == 'void' else ctype(m['ret'])[0]
    if ret.endswith('*') or '*' in m['ret']: ret = 'uint32_t'      # guest pointers cross the ABI as 32-bit addresses
    if ret == 'void':
        text = re.sub(r'\breturn 0;', 'return;', text)
        text = re.sub(r'\n\s*return;\s*$', '', text)
    else:
        ptr_ret = '*' in m['ret'] or m['ret'] in ('pointer', 'addr')
        text = re.sub(r'\breturn DOA_RET\((.*)\);', lambda q: 'return DOA_U(%s);' % q.group(1) if ptr_ret or 'DOA_P' in q.group(1) or '&' in q.group(1) or re.search(r'\bp\w*Var\d+\b|\bparam_\d+\b', q.group(1)) else 'return %s;' % q.group(1), text)
    # defines: shared ones to the header, frame-local ones (they use _esp) stay with the function
    local = []
    for d in re.findall(r'^#define (\w+)(.*)$', src, re.M):
        name, val = d
        # frame locals, and a name another function of this file uses with a different type, stay with the function
        if '_esp' in val or (name in gdefs and gdefs[name] != val): local.append((name, val)); continue
        if name not in gdefs: gdefs[name] = val; order.append(name)
    for d in re.findall(r'^(static code \*const (\w+) .*)$', src, re.M):
        # a function used as a value (its guest address, e.g. a thread entry): DOA_FN(name)
        if ('fnval', d[1]) not in gdefs: gdefs[('fnval', d[1])] = d[0].replace(d[1] + ' ', d[1] + '__addr ', 1); order.append(('fnval', d[1]))
        text = re.sub(r'(?<![\w.>])' + re.escape(d[1]) + r'\b(?!\s*\()', 'DOA_FN(%s)' % d[1], text)
    sig_params = ', '.join('%s %s' % (t if not t.endswith('*') else t, n) for t, n, _ in params) or 'void'
    head = ['/* %s @0x%08x (%s, %d bytes) */' % (m['name'], a, p, m['size'])]
    for n, v in local: head += ['#pragma push_macro("%s")' % n, '#undef %s' % n, '#define %s%s' % (n, v)]
    body_lines = ['%s (%s)(%s)' % (ret, m['name'], sig_params), '{']
    if '_esp' in text or local: body_lines.append('    const uint32_t _esp = g_doa_sp + %d;   /* entry $sp: this function\'s stack locals live in guest RAM */' % frame)
    body_lines.append(text)
    body_lines.append('}')
    funcs.append('\n'.join(head + body_lines + sum([['#undef %s' % n, '#pragma pop_macro("%s")' % n] for n, _ in local], [])) + '\n')
    protos.append('%s (%s)(%s);' % (ret, m['name'], sig_params))
    # glue: canonical entry point
    args = ', '.join(rhs.replace('DOA_P(', '(').replace('(a', '(a') if not t.endswith('*') else '(%s)DOA_P(%s)' % (t, re.search(r'a\d', rhs).group(0)) for t, n, rhs in params)
    call = '(%s)(%s)' % (m['name'], args)
    g = ['uint64_t P_%s_%08x(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)' % (p, a), '{',
         '    uint32_t esp = g_doa_sp; g_doa_sp = esp - %d;' % frame]
    g.append('    %s;' % call if ret == 'void' else '    uint64_t r = (uint32_t)%s;' % call)
    g += ['    g_doa_sp = esp; return %s;' % ('0' if ret == 'void' else 'r'), '}']
    glue.append('\n'.join(g) + '\n')
    os.remove(os.path.join(GEN, f))
os.makedirs(OUT, exist_ok=True)
H = SUB.upper() + '_H'
hdr = ['/* %s.h: globals and calls used by %s.c, generated by tools/clean.py.' % (SUB, SUB),
       ' * Globals are named views onto fixed guest RAM (identity-mapped). A call written name(args) goes through',
       ' * doa_call: converted C when that function is tested and resident, the original code otherwise. */',
       '#ifndef ' + H, '#define ' + H, '#include "../doa_port.h"', '']
hdr += ['#define %s%s' % (n, gdefs[n]) for n in order if isinstance(n, str) and 'DOA_CALL' not in gdefs[n]]
hdr += ['', '/* functions used as values (addresses of guest code) */'] + [gdefs[n] for n in order if not isinstance(n, str)]
hdr += ['', '/* calls */'] + ['#define %s%s' % (n, gdefs[n]) for n in order if isinstance(n, str) and 'DOA_CALL' in gdefs[n]]
hdr += ['', '/* this subsystem (definitions are parenthesised so the call macros above do not expand there) */'] + protos + ['', '#endif', '']
open(os.path.join(OUT, SUB + '.h'), 'w').write('\n'.join(hdr))
open(os.path.join(OUT, SUB + '.c'), 'w').write('/* %s: readable C for the tested %s functions (from Ghidra via tools/doa2c.py + tools/clean.py). */\n#include "%s.h"\n\n' % (SUB, SUB, SUB) + '\n'.join(funcs))
open(os.path.join(OUT, SUB + '_glue.c'), 'w').write('/* %s_glue.c: canonical P_<prog>_<addr> entry points for the registry, generated by tools/clean.py */\n#include "%s.h"\n\n' % (SUB, SUB) + '\n'.join(glue))
print(len(funcs), 'functions ->', OUT, '; skipped', len(skipped), skipped[:10])
