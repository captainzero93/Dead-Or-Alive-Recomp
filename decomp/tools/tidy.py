#!/usr/bin/env python3
"""tidy.py <file.c>...: readability pass on clean.py output (edits in place).
- drops Ghidra's division checks (if (d == 0) trap(0x1c00); if (d == -1 && n == INT_MIN) trap(0x1800);)
- turns every division/remainder by a non-constant into doa_divs/doa_mods/doa_divu/doa_modu (R3000 results,
  no host trap), using clang's AST for the operand ranges and signedness."""
import json, re, subprocess, sys

def loc(l):
    """file offset of an AST location; a macro argument (DOA_P(x / y)) counts at its text in this file,
    anything produced by a macro body is left alone (None)"""
    if 'expansionLoc' in l:
        e = l['expansionLoc']
        if not e.get('isMacroArgExpansion'): return None, 0, True
        return e.get('offset'), e.get('tokLen', 0), e.get('includedFrom')
    return l.get('offset'), l.get('tokLen', 0), l.get('includedFrom')

def endpos(src, e0, el):
    """end of a token; a macro name at the end of a range (expansion location) extends over its (...) arguments"""
    e = e0 + el
    j = e
    while j < len(src) and src[j] in ' \t': j += 1
    if re.fullmatch(r'[A-Za-z_]\w*', src[e0:e]) and j < len(src) and src[j] == '(':
        d = 0
        for k in range(j, len(src)):
            d += src[k] == '('; d -= src[k] == ')'
            if d == 0: return k + 1
    return e

def tidy(path):
    src = open(path).read()
    r = subprocess.run(['clang-18', '-fsyntax-only', '-w', '-Xclang', '-ast-dump=json', path], capture_output=True, text=True)
    root = json.loads(r.stdout)
    edits = []
    stack = [n for n in root.get('inner', []) if n.get('kind') == 'FunctionDecl' and 'expansionLoc' not in n.get('loc', {})
             and not n.get('loc', {}).get('includedFrom')]
    while stack:
        n = stack.pop(); stack.extend(n.get('inner', []))
        if n.get('kind') != 'BinaryOperator' or n.get('opcode') not in ('/', '%'): continue
        a, b = n['inner']
        b0 = b
        while b0.get('kind') in ('ImplicitCastExpr', 'ParenExpr'): b0 = b0['inner'][0]
        if b0.get('kind') == 'IntegerLiteral': continue
        ls = [n['range']['begin'], n['range']['end'], a['range']['begin'], a['range']['end'], b['range']['begin'], b['range']['end']]
        if any('expansionLoc' in l or 'spellingLoc' in l for l in ls): continue     # inside a macro: left as is
        (s0, _), (e0, el), (as0, _), (ae0, ael), (bs0, _), (be0, bel) = [(l.get('offset'), l.get('tokLen', 0)) for l in ls]
        if None in (s0, e0, as0, ae0, bs0, be0): continue
        uns = n['type'].get('desugaredQualType', n['type']['qualType']).startswith('unsigned')
        fn = ('doa_divu' if uns else 'doa_divs') if n['opcode'] == '/' else ('doa_modu' if uns else 'doa_mods')
        edits.append((s0, e0 + el, fn, (as0 - s0, ae0 + ael - s0), (bs0 - s0, be0 + bel - s0)))
    # nested divisions: rewrite innermost first by rebuilding from the outermost down
    edits.sort(key=lambda x: (x[0], -x[1]))
    def render(lo, hi):
        """text of [lo, hi) with the outermost divisions strictly inside it rewritten"""
        inner = [e for e in edits if lo <= e[0] and e[1] <= hi and (e[0], e[1]) != (lo, hi)]
        top = [e for e in inner if not any(o is not e and o[0] <= e[0] and e[1] <= o[1] and (o[0], o[1]) != (e[0], e[1]) for o in inner)]
        out, i = [], lo
        for e in sorted(top):
            if e[0] < i: continue
            out.append(src[i:e[0]]); out.append(node(e)); i = e[1]
        out.append(src[i:hi]); return ''.join(out)
    def node(e):
        s0, e1, fn, (a0, a1), (b0, b1) = e
        return '%s(%s, %s)' % (fn, render(s0 + a0, s0 + a1), render(s0 + b0, s0 + b1))
    src = render(0, len(src))
    # the compiler's divide checks are dropped where every division by that divisor is now a doa_div call
    # per function (chunks start at the header comments clean.py writes)
    chunks = re.split(r'(?m)(?=^/\* \w+ @0x[0-9a-f]{8} )', src)
    for k, ch in enumerate(chunks):
        def drop(m, ch=ch):
            d = re.escape(m.group(1).strip('()'))
            return m.group(0) if re.search(r'[/%]\s*\(*(?:\(\w+\))?' + d + r'\b', ch) else ''
        ch = re.sub(r'\n[ \t]*if \(\(?\(?([^\n=]*?)\)? == (?:0|-1)\)[^\n]*\) \{\n[ \t]*trap\(0x1[8c]00\);\n[ \t]*\}(?![ \t\n]*else)', drop, ch)
        ch = re.sub(r'\n[ \t]*if \(\(?([^\n=]*?)\)? == 0\) \{\n[ \t]*trap\(0x1c00\);\n[ \t]*\}(?![ \t\n]*else)', drop, ch)
        chunks[k] = ch
    src = ''.join(chunks)
    open(path, 'w').write(src)
    return len(edits)

if __name__ == '__main__':
    for p in sys.argv[1:]: tidy(p)
