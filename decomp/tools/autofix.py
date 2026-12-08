#!/usr/bin/env python3
"""autofix.py <dir> [rounds]: compile each converted function with clang, patch the errors that have a mechanical
fix, repeat. Fixes: integer<->pointer conversions (wrap in DOA_P / DOA_U at the reported column), undeclared
address-suffixed symbols (define at their address). Writes <dir>/cc.tsv: file, ok|fail, first remaining error."""
import os, re, subprocess, sys
sys.path.insert(0, os.path.dirname(__file__))
from doa2c import operand_end, match_paren

CLANG = ['clang-18', '-fsyntax-only', '-std=gnu17', '-fwrapv', '-fno-strict-aliasing', '-Wno-everything',
         '-Werror=int-conversion', '-Werror=implicit-function-declaration', '-Werror=incompatible-pointer-types',
         '-Werror=int-to-pointer-cast', '-Werror=return-type', '-ferror-limit=50', '-fno-caret-diagnostics',
         '-fno-color-diagnostics']
ERR = re.compile(r'^(.*?):(\d+):(\d+): error: (.*)$')


def expr_end(s, i):
    """end of a full expression starting at i: stops at , ; or an unmatched ) ] at depth 0"""
    d = 0
    while i < len(s):
        c = s[i]
        if c in '([':
            d += 1
        elif c in ')]':
            if d == 0:
                return i
            d -= 1
        elif c in ',;' and d == 0:
            return i
        elif c == '?' and d == 0:
            return i
        i += 1
    return i


def fix_file(path):
    r = subprocess.run(CLANG + [path], capture_output=True, text=True)
    errs = [ERR.match(l) for l in r.stderr.splitlines()]
    errs = [e for e in errs if e and os.path.samefile(e.group(1), path)]
    if not errs:
        return 'ok', ''
    lines = open(path).read().split('\n')
    edits = {}  # line -> list of (col, kind, extra)
    defs = []
    for e in errs:
        ln, col, msg = int(e.group(2)) - 1, int(e.group(3)) - 1, e.group(4)
        if 'incompatible integer to pointer conversion' in msg:
            mt = re.search(r"'([^']*\*)'(?: \(aka '[^']*'\))? (?:from|with)", msg) or re.search(r"to '([^']*\*)'", msg)
            edits.setdefault(ln, []).append((col, 'P', mt.group(1) if mt else 'void *'))
        elif 'incompatible pointer to integer conversion' in msg:
            edits.setdefault(ln, []).append((col, 'U', None))
        elif 'incompatible pointer types' in msg:
            mt = re.search(r"to '([^']*\*)'", msg) or re.search(r"assigning to '([^']*\*)'", msg)
            edits.setdefault(ln, []).append((col, 'C', mt.group(1) if mt else None))
        else:
            mu = re.match(r"use of undeclared identifier '(\w+)'", msg)
            if mu:
                nm = mu.group(1)
                ma = re.search(r'([0-9a-f]{8})$', nm)
                if nm in ('false', 'true'):
                    defs.append('#define %s %d' % (nm, nm == 'true'))
                elif ma and nm.startswith(('s_', 'u_', 'PTR_s_')):
                    defs.append('#define %s (*(char (*)[1])0x%su)' % (nm, ma.group(1)))
                elif ma and nm.startswith(('PTR_', 'PTR_FUN_', 'PTR_LAB_')):
                    defs.append('#define %s DOA_G(uint32_t, 0x%su)' % (nm, ma.group(1)))
                elif ma and re.match(r'_?DAT_', nm):
                    defs.append('#define %s DOA_G(uint32_t, 0x%su)' % (nm, ma.group(1)))
                elif ma and re.match(r'^(LAB_|FUN_|switchD_|caseD_)', nm):
                    defs.append('#define %s ((code *)DOA_P(0x%su))' % (nm, ma.group(1)))
                else:
                    return 'fail', msg
            else:
                return 'fail', msg
    changed = False
    for ln, eds in edits.items():
        s = lines[ln]
        for col, kind, t in sorted(eds, reverse=True):
            if col >= len(s):
                continue
            mo = re.match(r'\s*(?:[-+*/|&^%]|<<|>>)?=(?!=)\s*', s[col:])
            if mo:
                col += mo.end()
            elif s.startswith('return', col):
                col += 6
                while col < len(s) and s[col] == ' ':
                    col += 1
            end = expr_end(s, col)
            ex = s[col:end]
            if not ex.strip():
                continue
            if kind == 'P':
                rep = '(%s)DOA_P(%s)' % (t, ex)
            elif kind == 'U':
                rep = 'DOA_U(%s)' % ex
            else:
                if not t:
                    continue
                rep = '(%s)DOA_P(%s)' % (t, ex)
            if ex.startswith('(%s)DOA_P(' % t if t else 'DOA_U('):
                continue
            s = s[:col] + rep + s[end:]
            changed = True
        lines[ln] = s
    if defs:
        lines.insert(1, '\n'.join(sorted(set(defs))))
        changed = True
    if not changed:
        return 'fail', errs[0].group(4)
    open(path, 'w').write('\n'.join(lines))
    return 'retry', ''


def one(p, rounds):
    for _ in range(rounds):
        st, msg = fix_file(p)
        if st != 'retry':
            return st, msg
    return 'fail', msg


def main():
    d = sys.argv[1]
    rounds = int(sys.argv[2]) if len(sys.argv) > 2 else 8
    files = sorted(f for f in os.listdir(d) if f.endswith('.c'))
    from multiprocessing import Pool
    with Pool(os.cpu_count() or 2) as pool:
        out = pool.starmap(one, [(os.path.join(d, f), rounds) for f in files])
    res = dict(zip(files, out))
    with open(os.path.join(d, 'cc.tsv'), 'w') as w:
        for f, (st, msg) in res.items():
            w.write('%s\t%s\t%s\n' % (f, st, msg))
    ok = sum(1 for v in res.values() if v[0] == 'ok')
    print('%d ok / %d converted' % (ok, len(res)))


if __name__ == '__main__':
    main()
