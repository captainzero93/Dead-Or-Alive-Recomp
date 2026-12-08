#!/usr/bin/env python3
"""upromo.py <file.c>...: Ghidra promotes unsigned char/short to UNSIGNED int, C to signed int. Rewrite every
relational compare whose (signed int) operand is +,-,* arithmetic on a promoted unsigned char/short into an unsigned
compare: (uint32_t)(lhs) < (uint32_t)(rhs). Also ==/!= between an unsigned char/short and a negative constant (always
false in C; Ghidra means the byte/halfword pattern): the constant becomes 0xff../0xffff... Uses clang's JSON AST for
exact source ranges. Edits files in place."""
import json, subprocess, sys

def loc(l, end=False):
    l = l.get('expansionLoc', l)
    return l.get('offset'), l.get('tokLen', 0), l.get('includedFrom')

def strip(n):
    while n.get('kind') in ('ParenExpr', 'ImplicitCastExpr') and n.get('inner'):
        if n['kind'] == 'ImplicitCastExpr' and n.get('castKind') not in ('LValueToRValue', 'NoOp'): break
        n = n['inner'][0]
    return n

def promoted_unsigned(n):
    """n is arithmetic of type int containing an operand promoted from unsigned char/short"""
    n = strip(n)
    if n.get('kind') != 'BinaryOperator' or n.get('opcode') not in ('+', '-', '*') or n['type']['qualType'] != 'int':
        return False
    for c in n['inner']:
        c0 = c
        while c0.get('kind') == 'ParenExpr': c0 = c0['inner'][0]
        if c0.get('kind') == 'ImplicitCastExpr' and c0.get('castKind') == 'IntegralCast':
            t = c0['inner'][0]['type'].get('desugaredQualType', c0['inner'][0]['type']['qualType'])
            if t in ('unsigned char', 'unsigned short'): return True
        if promoted_unsigned(c0): return True
    return False

def fix(path):
    r = subprocess.run(['clang-18', '-fsyntax-only', '-w', '-Xclang', '-ast-dump=json', '-Xclang', '-ast-dump-filter=_body', path],
                       capture_output=True, text=True)
    src = open(path).read(); edits = []; lits = []
    for chunk in r.stdout.split('\n}\n'):
        chunk = chunk.strip()
        if not chunk.startswith('{'): continue
        try: root = json.loads(chunk + '\n}')
        except Exception: continue
        stack = [root]
        while stack:
            n = stack.pop(); stack.extend(n.get('inner', []))
            if n.get('kind') == 'BinaryOperator' and n.get('opcode') in ('==', '!='):
                a, b = n['inner']
                for x, y in ((a, b), (b, a)):
                    x0 = x
                    while x0.get('kind') == 'ParenExpr': x0 = x0['inner'][0]
                    y0 = y
                    while y0.get('kind') in ('ParenExpr', 'ImplicitCastExpr'): y0 = y0['inner'][0]
                    if not (x0.get('kind') == 'ImplicitCastExpr' and x0.get('castKind') == 'IntegralCast'): continue
                    t = x0['inner'][0]['type'].get('desugaredQualType', x0['inner'][0]['type']['qualType'])
                    bits = {'unsigned char': 8, 'unsigned short': 16}.get(t)
                    if bits and y0.get('kind') == 'UnaryOperator' and y0.get('opcode') == '-' and \
                            y0['inner'][0].get('kind') == 'IntegerLiteral':
                        s0, _, inc = loc(y0['range']['begin']); e0, el, _ = loc(y0['range']['end'])
                        if s0 is not None and not inc:
                            v = (-int(y0['inner'][0]['value'])) & ((1 << bits) - 1)
                            lits.append((s0, e0 + el, '0x%x' % v))
                continue
            if n.get('kind') != 'BinaryOperator' or n.get('opcode') not in ('<', '<=', '>', '>='): continue
            a, b = n['inner']
            if not (promoted_unsigned(a) or promoted_unsigned(b)): continue
            for side in (a, b):
                s0, _, inc = loc(side['range']['begin']); e0, el, _ = loc(side['range']['end'])
                if s0 is None or e0 is None or inc: break
                edits.append((s0, e0 + el))
    if not edits and not lits: return 0
    ops = [(s0, e0, None) for s0, e0 in set(edits)] + lits
    for s0, e0, lit in sorted(ops, key=lambda x: (x[0], x[1]), reverse=True):
        src = src[:s0] + (lit if lit else '(uint32_t)(' + src[s0:e0] + ')') + src[e0:]
    open(path, 'w').write(src); return len(edits) // 2

if __name__ == '__main__':
    n = sum(fix(p) for p in sys.argv[1:]); print(n, 'compares made unsigned')
