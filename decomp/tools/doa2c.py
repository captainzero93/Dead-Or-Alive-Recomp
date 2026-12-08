#!/usr/bin/env python3
"""doa2c.py: convert Ghidra decompiler output (out/meta_<prog>.jsonl from ExportPortMeta.java) into compilable C
for the DOA port runtime (port/doa_port.h). One canonical native function per guest function:

    uint64_t P_<addr>(uint32_t a0..a7)      returns v0 | v1 << 32

Usage: doa2c.py <meta.jsonl> <outdir> [--only addr,addr]
Writes <outdir>/<addr>.c per convertible function and <outdir>/report.tsv (addr, name, status, reason).
"""
import json, os, re, sys

BASE = {'undefined': 'uint8_t', 'undefined1': 'uint8_t', 'undefined2': 'uint16_t', 'undefined3': 'uint32_t',
        'undefined4': 'uint32_t', 'undefined8': 'uint64_t', 'byte': 'uint8_t', 'char': 'char', 'uchar': 'uint8_t',
        'short': 'int16_t', 'ushort': 'uint16_t', 'int': 'int32_t', 'uint': 'uint32_t', 'long': 'int32_t',
        'ulong': 'uint32_t', 'longlong': 'int64_t', 'ulonglong': 'uint64_t', 'bool': 'bool', 'sbyte': 'int8_t',
        'word': 'uint16_t', 'dword': 'uint32_t', 'float': 'uint32_t', 'double': 'uint64_t'}
# variant knob for difftest: DOA2C_UNDEF=s4 -> undefined3/4 signed, s42 -> also undefined2, s = all undefinedN signed
_u = os.environ.get('DOA2C_UNDEF', '')
if _u in ('s4', 's'): BASE.update({'undefined3': 'int32_t', 'undefined4': 'int32_t'})
if _u == 's': BASE.update({'undefined': 'int8_t', 'undefined1': 'int8_t', 'undefined2': 'int16_t'})
if _u == 'asmu4': BASE.update({'undefined2': 'int16_t'})
if _u in ('s42', 'asm'): BASE.update({'undefined3': 'int32_t', 'undefined4': 'int32_t', 'undefined2': 'int16_t'})
ARG_REG = {'a0': 0, 'a1': 1, 'a2': 2, 'a3': 3}
REGIN = re.compile(r'\b(in_(?!stack_)[A-Za-z0-9_]+|unaff_[A-Za-z0-9_]+|in_register_[0-9a-f]+)\b')


GTE_CALL = re.compile(r'\b(?:setCopReg|getCopReg|setCopControlWord|getCopControlWord)\(')


def fix_gte(c, gte):
    """Ghidra passes a GPR variable (in_zero, in_at, param_1 ...) as the cop2 register; ExportPortMeta.java records the
    real register number of each call in C order. Put the number in and drop declarations nothing uses any more."""
    ms = list(GTE_CALL.finditer(c))
    if not gte or len(ms) != len(gte) or any(r < 0 for _, r in gte):
        return c
    out, pos = [], 0
    for mo, (_, reg) in zip(ms, gte):
        i = c.index(',', mo.end()) + 1          # after the coprocessor number
        j, d = i, 0
        while d or c[j] not in ',)':
            d += (c[j] == '(') - (c[j] == ')'); j += 1
        out.append(c[pos:i]); out.append(str(reg)); pos = j
    c = ''.join(out) + c[pos:]
    for n in set(re.findall(r'\b(?:in_(?!stack_)\w+|unaff_\w+)\b', c)):
        if len(re.findall(r'\b%s\b' % n, c)) == 1:
            c = re.sub(r'^[ \t]*[\w ]+\**\s*%s;[ \t]*\n' % n, '', c, flags=re.M)
    return c


def strip_comments(s):
    s = re.sub(r'/\*.*?\*/', '', s, flags=re.S)
    return re.sub(r'//[^\n]*', '', s)


def ctype(t):
    """Ghidra type display name -> (c base type, array suffix) with guest pointers kept 32-bit aware."""
    t = t.strip()
    m = re.match(r'^(.*?)\s*\[(\d+)\]$', t)
    if m:
        b, _ = ctype(m.group(1))
        return b, '[%s]' % m.group(2)
    stars = t.count('*')
    base = t.replace('*', '').strip()
    base = BASE.get(base, base)
    if base in ('string', 'unicode', 'TerminatedCString'):
        base = 'char'
    if base == 'pointer':
        base, stars = 'uint8_t', 1
    if stars >= 2:
        return 'uint32_t *', ''
    return base + (' *' if stars == 1 else ''), ''


# ---------- tiny expression scanner (balanced parens) ----------
def match_paren(s, i):
    """s[i] == '(' -> index after matching ')'"""
    d = 0
    while i < len(s):
        c = s[i]
        if c == '(':
            d += 1
        elif c == ')':
            d -= 1
            if d == 0:
                return i + 1
        elif c == '"':
            i += 1
            while i < len(s) and s[i] != '"':
                i += 2 if s[i] == '\\' else 1
        i += 1
    return -1


def operand_end(s, i):
    """end index of a unary/postfix operand starting at s[i]"""
    while i < len(s) and s[i] == ' ':
        i += 1
    if i >= len(s):
        return i
    c = s[i]
    if c == '(':
        j = match_paren(s, i)
        # a cast "(T *)x" or "(T)x": operand continues
        inner = s[i + 1:j - 1]
        if j > 0 and re.fullmatch(r'\s*[A-Za-z_][\w ]*\**\s*', inner) and not re.fullmatch(r'\s*[A-Za-z_]\w*\s*', inner):
            return operand_end(s, j)
        i = j
    elif c in '&*-~!':
        return operand_end(s, i + 1)
    else:
        m = re.match(r'(0x[0-9a-fA-F]+[uUlL]*|\d+[uUlL]*|[A-Za-z_]\w*|"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\')', s[i:])
        if not m:
            return i
        i += m.end()
    while i < len(s):  # postfix
        if s[i] == '[':
            d = 0
            while i < len(s):
                if s[i] == '[':
                    d += 1
                elif s[i] == ']':
                    d -= 1
                    if d == 0:
                        break
                i += 1
            i += 1
        elif s[i] == '(':
            i = match_paren(s, i)
        elif s.startswith('->', i):
            m = re.match(r'->\s*\w+', s[i:]); i += m.end()
        elif s[i] == '.' and re.match(r'\.[A-Za-z_]', s[i:]):
            m = re.match(r'\.\w+', s[i:]); i += m.end()
        else:
            break
    return i


PTRCAST = re.compile(r'\((?:const )?(?:struct )?[A-Za-z_]\w*(?: [A-Za-z_]\w*)? \*+\)')


def wrap_ptr_casts(s):
    out, i = [], 0
    while True:
        m = PTRCAST.search(s, i)
        if not m:
            out.append(s[i:]); break
        out.append(s[i:m.end()])
        j = m.end()
        e = operand_end(s, j)
        opnd = s[j:e]
        if opnd.strip() and not opnd.strip().startswith('DOA_P('):
            out.append('DOA_P(' + wrap_ptr_casts(opnd) + ')')
        else:
            out.append(opnd)
        i = e
    return ''.join(out)


def rewrite_indirect_calls(s):
    # (*NAME)(args): call through a function-pointer variable
    out, i = [], 0
    for m in re.finditer(r'\(\*([A-Za-z_]\w*)\)\s*\(', s):
        if m.start() < i:
            continue
        a0 = m.end() - 1
        a1 = match_paren(s, a0)
        args = s[a0 + 1:a1 - 1].strip()
        out.append(s[i:m.start()])
        out.append('DOA_CALLP(%s%s)' % (m.group(1), (', ' + args) if args else ''))
        i = a1
    out.append(s[i:])
    s = ''.join(out)
    # (*(code *)X)(args)  and  (**(code **)X)(args)
    out, i = [], 0
    pat = re.compile(r'\(\*\*?\(code \*\*?\)')
    while True:
        m = pat.search(s, i)
        if not m:
            out.append(s[i:]); break
        start = m.start()
        close = c0 = match_paren(s, start)
        while 0 <= close < len(s) and s[close] in ' \t\n': close += 1
        if close < 0 or close >= len(s) or s[close] != '(':
            out.append(s[i:m.end()]); i = m.end(); continue
        target = s[m.end():c0 - 1]
        args_end = match_paren(s, close)
        args = s[close + 1:args_end - 1].strip()
        two = m.group(0).startswith('(**')
        t = rewrite_indirect_calls(target)
        tgt = '(*(uint32_t *)DOA_P(%s))' % t if two else t
        out.append(s[i:start])
        out.append('DOA_CALLP(%s%s)' % (tgt, (', ' + rewrite_indirect_calls(args)) if args else ''))
        i = args_end
    return ''.join(out)


def _lvalue_follows(s, i):
    return re.match(r'\s*(?:[-+*/|&^%]|<<|>>)?=(?!=)', s[i:]) is not None or re.match(r'\s*(\+\+|--)', s[i:]) is not None


def typed_pp_derefs(s, pp):
    """*(T **)X and *NAME / NAME[i] for T** names: rvalue reads become typed T* guest pointers."""
    out, i = [], 0
    cast = re.compile(r'\*\((?:const )?([A-Za-z_]\w*(?: [A-Za-z_]\w*)?) \*\*\)')
    while True:
        m = cast.search(s, i)
        if not m:
            out.append(s[i:]); break
        e = operand_end(s, m.end())
        op = typed_pp_derefs(s[m.end():e], pp)
        out.append(s[i:m.start()])
        if _lvalue_follows(s, e):
            out.append('*(uint32_t *)DOA_P(%s)' % op)
        else:
            out.append('((%s *)DOA_P(*(uint32_t *)DOA_P(%s)))' % (BASE.get(m.group(1), m.group(1)), op))
        i = e
    s = ''.join(out)
    for nm, inner in pp.items():
        def rep_star(mm):
            end = mm.end()
            if _lvalue_follows(s2[0], end):
                return mm.group(0)
            return '((%s)DOA_P(*%s))' % (inner, nm)
        s2 = [s]
        s = re.sub(r'(?<![\w)\]])\*\s*' + re.escape(nm) + r'\b(?!\s*\[)', lambda mm: rep_star(mm), s)
        s2[0] = s
        res, j = [], 0
        for mm in re.finditer(r'\b' + re.escape(nm) + r'\s*\[', s):
            if mm.start() < j:
                continue
            k = mm.end() - 1; d = 0
            while k < len(s):
                if s[k] == '[': d += 1
                elif s[k] == ']':
                    d -= 1
                    if d == 0: break
                k += 1
            if _lvalue_follows(s, k + 1):
                continue
            res.append(s[j:mm.start()]); res.append('((%s)DOA_P(%s))' % (inner, s[mm.start():k + 1])); j = k + 1
        res.append(s[j:]); s = ''.join(res)
    return s


# --- access widths from the original MIPS: absolute address -> set of load/store mnemonics (lui/addiu/addu tracking)
_BASES = {'SLUS': 0x80010000, 'OV00': 0x80094420, 'OV01': 0x80094420, 'OV02': 0x80094420, 'OV03': 0x801e9000,
          'OV04': 0x801e9000, 'MOVIE': 0x80100000, 'MOVIE2': 0x8012d000}
_BIN = {}
_W = {'lb': 1, 'lbu': 1, 'sb': 1, 'lh': 2, 'lhu': 2, 'sh': 2, 'lw': 4, 'sw': 4, 'lwl': 4, 'lwr': 4, 'swl': 4, 'swr': 4}
def asm_access(prog, addr, size):
    try:
        import capstone
    except ImportError:
        return {}
    if prog not in _BIN:
        p = os.path.join(_BINDIR, prog + '.BIN')
        _BIN[prog] = open(p, 'rb').read() if os.path.exists(p) else None
    d = _BIN[prog]
    if d is None: return {}
    md = capstone.Cs(capstone.CS_ARCH_MIPS, capstone.CS_MODE_MIPS32 + capstone.CS_MODE_LITTLE_ENDIAN)
    md.detail = True
    known, acc = {}, {}
    o = addr - _BASES[prog]
    for i in md.disasm(d[o:o + size], addr):
        ops = i.op_str.replace('$', '').replace(' ', '').split(',')
        mn = i.mnemonic
        if mn == 'lui': known[ops[0]] = int(ops[1], 0) << 16 & 0xffffffff; continue
        if mn in ('addiu', 'ori') and ops[1] in known:
            v = int(ops[2], 0); known[ops[0]] = (known[ops[1]] + v if mn == 'addiu' else known[ops[1]] | v) & 0xffffffff; continue
        if mn == 'addu' and (ops[1] in known) != (ops[2] in known):
            known[ops[0]] = known[ops[1] if ops[1] in known else ops[2]]; continue
        if mn in _W and '(' in ops[1]:
            off, base = ops[1].rstrip(')').split('(')
            if base in known:
                acc.setdefault((known[base] + int(off or '0', 0)) & 0xffffffff, set()).add(mn)
            if mn[0] == 'l': known.pop(ops[0], None)
            continue
        if ops and ops[0] in known and mn not in ('sw', 'sh', 'sb', 'beq', 'bne', 'j', 'jal', 'jr', 'nop'):
            known.pop(ops[0], None)
    return acc

def uchar_literals(src):
    """after char -> uint8_t: byte constants Ghidra printed signed (-1, '\\xff') become their unsigned values"""
    src = re.sub(r"'\\x([0-9a-f]{2})'", lambda q: '0x' + q.group(1), src)
    return re.sub(r'(\b[cb]Var\d+|\*\s*pcVar\d+)\s*(==|!=)\s*-(0x[0-9a-f]+|\d+)\b',
                  lambda q: '%s %s 0x%x' % (q.group(1), q.group(2), (-int(q.group(3), 0)) & 0xff), src)

def no_signed_bytes(prog, addr, size):
    import capstone
    asm_access(prog, addr, 4)   # loads the binary
    d = _BIN.get(prog)
    if d is None: return False
    md = capstone.Cs(capstone.CS_ARCH_MIPS, capstone.CS_MODE_MIPS32 + capstone.CS_MODE_LITTLE_ENDIAN)
    o = addr - _BASES[prog]
    for i in md.disasm(d[o:o + size], addr):
        if i.mnemonic == 'lb' or (i.mnemonic == 'sra' and i.op_str.endswith('0x18')): return False
    return True

def access_type(acc, ga):
    ms = acc.get(ga)
    if not ms: return None
    w = max(_W[x] for x in ms); signed = any(x in ('lb', 'lh') for x in ms)
    return {1: 'int8_t' if signed else 'uint8_t', 2: 'int16_t' if signed else 'uint16_t', 4: None}[w]

def fix_regin(c):
    """register inputs Ghidra could not type: dead stores (name only assigned) are dropped, in_aN is the argument a-register,
    in_v0/in_v1 are the values the last call left in v0/v1 (g_doa_v0/v1)"""
    for n in sorted(set(re.findall(r'\b(?:in_(?!stack_)\w+|unaff_\w+)\b', c))):
        uses = re.findall(r'\b%s\b' % n, c)
        stores = re.findall(r'^[ \t]*%s = [^;]*;[ \t]*\n' % n, c, flags=re.M)
        decl = re.findall(r'^[ \t]*[\w ]+\**\s*%s;[ \t]*\n' % n, c, flags=re.M)
        if len(uses) == len(stores) + len(decl):
            c = re.sub(r'^[ \t]*%s = [^;]*;[ \t]*\n' % n, '', c, flags=re.M)
            c = re.sub(r'^[ \t]*[\w ]+\**\s*%s;[ \t]*\n' % n, '', c, flags=re.M)
            continue
        m = re.fullmatch(r'in_a([0-3])', n)
        if m and not stores:
            c = re.sub(r'^[ \t]*[\w ]+\**\s*%s;[ \t]*\n' % n, '', c, flags=re.M)
            c = re.sub(r'\b%s\b' % n, 'a' + m.group(1), c)
        elif n in ('in_v0', 'in_v1') and not stores:
            c = re.sub(r'^[ \t]*[\w ]+\**\s*%s;[ \t]*\n' % n, '', c, flags=re.M)
            c = re.sub(r'\b%s\b' % n, 'g_doa_' + n[3:], c)
    return c


_BINDIR = 'bins'
def convert(m, prog):
    name, addr = m['name'], m['addr']
    if 'error' in m:
        return None, 'decompile_error'
    c = fix_gte(strip_comments(m['c']), m.get('gte'))
    if 'halt_baddata' in c or 'halt_unimplemented' in c:
        return None, 'baddata'
    # COP2 (GTE) intrinsics are mapped onto the guest CPU's GTE by doa_port.h
    if m.get('hw'):
        return None, 'hardware'
    c = fix_regin(c)
    regs = sorted(set(REGIN.findall(c)))
    if regs:
        return None, 'regin:' + ','.join(regs[:4])
    bi = c.find('\n{')
    if bi < 0:
        return None, 'parse'
    body = c[bi + 2:]
    body = body[:body.rstrip().rfind('}')]
    lines = body.split('\n')
    # declarations block
    decls, rest, k = [], [], 0
    while k < len(lines):
        ln = lines[k]
        if ln.strip() == '':
            k += 1
            if decls:
                break
            continue
        if re.match(r'^\s+[A-Za-z_][\w ]*?\**\s*[A-Za-z_]\w*(?:\s*\[\d+\])?;\s*$', ln) and '=' not in ln and 'return' not in ln:
            decls.append(ln.strip()); k += 1
        else:
            break
    rest = []
    for ln in lines[k:]:
        if rest and rest[-1].strip() and not re.search(r'[;{}:]\s*$', rest[-1]) and not rest[-1].lstrip().startswith('#') and ln.strip():
            rest[-1] = rest[-1].rstrip() + ' ' + ln.strip()
        else:
            rest.append(ln)
    text = '\n'.join(rest)

    locals_ = {x['name']: x for x in m['locals']}
    fnvals = set()
    pp = {}   # names whose Ghidra type is T** -> 'T *' (rvalue derefs get their pointee type back)
    params = m['params']
    pre, frame_macros = [], []
    # parameters -> canonical args
    for p in params:
        t, arr = ctype(p['type'])
        if arr:
            return None, 'array_param'
        at = p['at']
        if isinstance(at, dict) and 'reg' in at and at['reg'] in ARG_REG:
            src = 'a%d' % ARG_REG[at['reg']]
        elif isinstance(at, dict) and 'stack' in at and 0x10 <= at['stack'] <= 0x1c:
            src = 'a%d' % (4 + (at['stack'] - 0x10) // 4)
        elif isinstance(at, str) and re.fullmatch(r'"a([0-3]):4,a([0-3]):4"', at):
            hi_, lo_ = re.findall(r'a([0-3])', at)
            src = 'CONCAT44(a%s, a%s)' % (hi_, lo_)
        else:
            return None, 'param_storage:%s' % json.dumps(at)
        if p['size'] > 8:
            return None, 'struct_param'
        cast = '(%s)DOA_P(%s)' % (t, src) if '*' in t else '(%s)(%s)' % (t, src)
        if p['type'].count('*') >= 2:
            pp[p['name']] = ctype(p['type'].replace('*', '', 1))[0]
        if re.search(r'&\s*' + re.escape(p['name']) + r'\b', text):
            home = 4 * int(src[1]) if src in ('a0', 'a1', 'a2', 'a3') else 0x10 + 4 * (int(src[1]) - 4) if re.fullmatch(r'a[4-7]', src) else None
            if home is None:
                return None, 'param_addr'
            frame_macros.append('#define %s (*(%s *)DOA_P(_esp + %d))' % (p['name'], t, home))
            pre.append('    %s = %s;' % (p['name'], cast if '*' not in t else 'DOA_U(%s)' % src if False else cast))
        else:
            pre.append('    %s %s = %s;' % (t, p['name'], cast))
    # locals: guest frame for stack locals that are address-taken / arrays / caller stack args
    keep = []
    # any array / address-taken stack local means pointer arithmetic may reach its neighbours: back them all by guest memory
    memframe = False
    for d in decls:
        mm = re.match(r'^(.*?)\s*\b([A-Za-z_]\w*)\s*(\[\d+\])?;$', d)
        L = locals_.get(mm.group(2)) if mm else None
        if L and isinstance(L['at'], dict) and 'stack' in L['at'] and (mm.group(3) or ctype(L['type'])[1]
                or re.search(r'&\s*' + re.escape(mm.group(2)) + r'\b', text)):
            memframe = True
    for d in decls:
        mm = re.match(r'^(.*?)\s*\b([A-Za-z_]\w*)\s*(\[\d+\])?;$', d)
        if not mm:
            return None, 'decl:' + d
        dname = mm.group(2)
        if dname.startswith('extraout_'):
            continue
        L = locals_.get(dname)
        at = L['at'] if L else None
        stack = isinstance(at, dict) and 'stack' in at
        taken = re.search(r'&\s*' + re.escape(dname) + r'\b', text) is not None
        if stack and (memframe or mm.group(3) or taken or at['stack'] >= 0 or dname.startswith('in_stack_')):
            t, arr = ctype(L['type'])
            if mm.group(3) and not arr:
                arr = mm.group(3)
            if arr:
                frame_macros.append('#define %s (*(%s (*)%s)DOA_P(_esp + (%d)))' % (dname, t, arr, at['stack']))
            elif '*' in t:
                # a pointer in the guest frame is 32 bits: raw word as the lvalue, converted on every read
                raw = dname + '__raw'
                text = re.sub(r'(^|[;{}]\s*)' + re.escape(dname) + r' = ([^;]+);', lambda q: '%s%s = DOA_U(%s);' % (q.group(1), raw, q.group(2)), text, flags=re.M)
                text = re.sub(r'&\s*' + re.escape(dname) + r'\b', '&' + raw, text)
                text = re.sub(r'\b' + re.escape(dname) + r'\b', '((%s)DOA_P(%s))' % (t, raw), text)
                frame_macros.append('#define %s (*(uint32_t *)DOA_P(_esp + (%d)))' % (raw, at['stack']))
            else:
                frame_macros.append('#define %s (*(%s *)DOA_P(_esp + (%d)))' % (dname, t, at['stack']))
        else:
            if L is None and not dname.startswith(('in_stack_',)):
                pass
            t0 = mm.group(1).strip()
            if t0.count('*') >= 2:
                pp[dname] = ctype(t0.replace('*', '', 1))[0]
            t, arr = ctype(t0) if t0 else ('uint32_t', '')
            keep.append('    %s %s%s;' % (t, dname, mm.group(3) or arr))
    if re.search(r'\bin_stack_[0-9a-f]+\b', text):
        for nm in sorted(set(re.findall(r'\bin_stack_([0-9a-f]+)\b', text))):
            if 'in_stack_' + nm not in ''.join(frame_macros):
                frame_macros.append('#define in_stack_%s (*(uint32_t *)DOA_P(_esp + 0x%s))' % (nm, nm))
    # an untyped global Ghidra dereferences (*G = x): its value is a guest pointer. Every read becomes a typed
    # pointer view of the stored word, a plain assignment G = p stores the 32-bit address.
    ptr_globals = set(); gmac_extra = []
    for gx in m['globals']:
        gn = gx['name']
        if gx['type'] in ('undefined4', 'int', 'uint', 'dword') and re.search(r'(?:^|[=(,;{}!&|?:]|return)\s*\*\s*' + re.escape(gn) + r'\b(?!\s*\()', text, re.M):
            mm_ = re.search(r'\b(\w+) = ' + re.escape(gn) + r'\s*[;+]', text)
            dm = mm_ and re.search(r'^\s*([A-Za-z_][\w ]*?)\s*\*\s*' + mm_.group(1) + r';', m['c'], re.M)
            el = ctype(dm.group(1))[0] if dm else 'int32_t'
            if el in ('void', 'undefined'): el = 'uint8_t'
            raw = gn + '__raw'
            text = re.sub(r'(^|[;{}]\s*)' + re.escape(gn) + r' = ([^;]+);', lambda q: '%s%s = DOA_U(%s);' % (q.group(1), raw, q.group(2)), text, flags=re.M)
            text = re.sub(r'\b' + re.escape(gn) + r'\b', '((%s *)DOA_P(%s))' % (el, raw), text)
            gmac_extra.append('#define %s DOA_G(uint32_t, 0x%08xu)' % (raw, gx['addr']))
            ptr_globals.add(gn)
    # an int-typed global used as a cursor pointer (pX = G; ... G = G + n): Ghidra's + n is in pointee units
    for gx in m['globals']:
        if gx['name'] in ptr_globals: continue
        if gx['type'] in ('undefined4', 'int', 'uint', 'dword'):
            mm_ = re.search(r'\b(\w+) = ' + re.escape(gx['name']) + r';', text)
            dm = mm_ and re.search(r'^\s*([A-Za-z_][\w ]*?)\s*\*\s*' + mm_.group(1) + r';', m['c'], re.M)
            if dm:
                el = ctype(dm.group(1))[0]
                text = re.sub(r'\b(' + re.escape(gx['name']) + r') \+ (\d+|0x[0-9a-f]+)\b',
                              lambda q: '%s + (%s) * (int)sizeof(%s)' % (q.group(1), q.group(2), el), text)
    # globals
    gmac = []
    gl_all = []
    for g in m['globals']:
        gn, ga = g['name'], g['addr']
        if ga is None or ga < 0:
            continue
        if not re.fullmatch(r'[A-Za-z_]\w*', gn):
            safe = 'gsym_%08x' % ga
            text = text.replace(gn, safe)
            g = dict(g, name=safe)
        if _u in ('asm', 'asmu4') and g['type'].startswith('undefined'):
            # signedness/width of an untyped global from the loads the original code does at its address
            at = access_type(asm_access(prog, m['addr'], m['size']), ga)
            if at and {'int8_t': 1, 'uint8_t': 1, 'int16_t': 2, 'uint16_t': 2}[at] == g['size']:
                g = dict(g, type=at)
        gl_all.append(g)
        if not gn.startswith('_') and re.search(r'\b_' + re.escape(g['name']) + r'\b', text):
            # Ghidra's _NAME = an access at NAME's address wider than its type: take the width the code really uses
            acc = asm_access(prog, m['addr'], m['size']).get(ga, ())
            w = max([_W[x] for x in acc] or [4]); sg = any(x in ('lb', 'lh') for x in acc)
            at = {1: 'int8_t' if sg else 'uint8_t', 2: 'int16_t' if sg else 'uint16_t', 4: 'undefined4'}[w]
            gl_all.append(dict(g, name='_' + g['name'], type=at))
    for g in gl_all:
        gn, ga, gt = g['name'], g['addr'], g['type']
        if g['kind'] == 'func' or gt == 'code':
            fnvals.add((gn, ga))
            continue
        t, arr = ctype(gt)
        if '*' in t:
            text = re.sub(r'&\s*' + re.escape(gn) + r'\b', '((uint32_t *)DOA_P(0x%08xu))' % ga, text)
            if t == 'uint32_t *' or True:
                pp[gn] = ctype(gt.replace('*', '', 1))[0] + ' *' if gt.count('*') >= 2 else None
        if gt in ('string', 'unicode') or t.startswith('char') and not arr:
            arr = '[%d]' % max(g['size'], 1)
            t = 'char'
        if '*' in t and t != 'uint32_t *':
            gmac.append('#define %s ((%s)DOA_P(DOA_G(uint32_t, 0x%08xu)))' % (gn, t, ga))
        elif t == 'uint32_t *':
            gmac.append('#define %s ((uint32_t *)DOA_P(DOA_G(uint32_t, 0x%08xu)))' % (gn, ga))
        elif arr:
            gmac.append('#define %s (*(%s (*)%s)0x%08xu)' % (gn, t, arr, ga))
        else:
            gmac.append('#define %s DOA_G(%s, 0x%08xu)' % (gn, t, ga))
    # raw memory names Ghidra prints without a symbol: uRam801032e0 etc.
    RAMT = {'u': 'uint32_t', 'i': 'int32_t', 's': 'int16_t', 'us': 'uint16_t', 'c': 'char', 'b': 'uint8_t',
            'by': 'uint8_t', 'h': 'int16_t', 'uc': 'uint8_t', 'ul': 'uint32_t', 'l': 'int32_t', 'll': 'int64_t'}
    for pre_, ra in sorted(set(re.findall(r'\b([a-z]{1,3})Ram([0-9a-f]{8})\b', text))):
        if pre_ not in RAMT:
            return None, 'rawmem:%sRam' % pre_
        gmac.append('#define %sRam%s DOA_G(%s, 0x%su)' % (pre_, ra, RAMT[pre_], ra))
    # calls
    cmac = []
    for cl in m['calls']:
        if cl['name']:
            fnvals.add((cl['name'], cl['addr']))
    for fnm, fa in sorted(fnvals):
        if re.fullmatch(r'[A-Za-z_]\w*', fnm):
            gmac.append('static code *const %s __attribute__((unused)) = (code *)(uintptr_t)0x%08xu;' % (fnm, fa))
    for cl in m['calls']:
        if cl['name'] and re.fullmatch(r'[A-Za-z_]\w*', cl['name']):
            cmac.append('#define %s(...) DOA_CALL(0x%08xu __VA_OPT__(,) __VA_ARGS__)' % (cl['name'], cl['addr']))
    text = re.sub(r'\bfunc_0x([0-9a-f]{8})\s*\(', lambda x: 'DOA_CALL(0x%su, ' % x.group(1), text)
    text = text.replace('DOA_CALL(0x', 'DOA_CALLX(0x') if False else text
    text = re.sub(r'DOA_CALL\((0x[0-9a-f]{8}u), \)', r'DOA_CALL(\1)', text)
    # rewrites
    text = rewrite_indirect_calls(text)
    text = typed_pp_derefs(text, {k: v for k, v in pp.items() if v})
    text = re.sub(r'\b([A-Za-z_]\w*) \*\*+(?=[\s)])', 'uint32_t *', text)
    for k_, v_ in BASE.items():
        pass
    # Ghidra partial accesses on integer variables: x._O_N_ = v; and reads of x._O_N_
    text = re.sub(r'(^|[;{}]\s*)([A-Za-z_]\w*)\._(\d+)_(\d+)_\s*=\s*([^;]+);',
                  lambda q: '%sDOA_SETPART(%s, %s, %s, %s);' % (q.group(1), q.group(2), q.group(3), q.group(4), q.group(5)), text, flags=re.M)
    text = re.sub(r'\b([A-Za-z_]\w*)\._(\d+)_(\d+)_\b(?!\s*=[^=])', lambda q: 'DOA_GETPART(%s, %s, %s)' % q.groups(), text)
    text = wrap_ptr_casts(text)
    text = re.sub(r'\bextraout_(v0|var)\w*', 'g_doa_v0', text)
    text = re.sub(r'\bextraout_v1\w*', 'g_doa_v1', text)
    # a function Ghidra typed void still leaves v0/v1: after a call that is the callee's result, which callers may use
    # (sqrt_sum_sq_diff_2d/3d 0x8006ad80/0x8006ad28 hand v0 of SquareRoot0 on; found 12-02)
    VR = 'g_doa_last' if m['ret'] == 'void' and m['calls'] else '0'
    text = re.sub(r'\breturn\s*;', 'return %s;' % VR, text)
    text = re.sub(r'\breturn\s+(?!0;|g_doa_last;)([^;]+);', lambda x: 'return DOA_RET(%s);' % x.group(1), text)
    for k_ in ('undefined', 'undefined1', 'undefined2', 'undefined3', 'undefined4', 'undefined8'):
        pass
    keep = [wrap_ptr_casts(re.sub(r'\b([A-Za-z_]\w*) \*\*+', 'uint32_t *', x)) for x in keep]
    fs = m['frame'] if m['frame'] > 0 else 0
    tag = 'P_%08x' % addr
    out = []
    out.append('/* %s %s @0x%08x size %d */' % (prog, name, addr, m['size']))
    gmac += gmac_extra
    out += gmac + cmac + frame_macros
    out.append('static uint64_t %s_body(uint32_t _esp, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, '
               'uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)' % tag)
    out.append('{')
    out.append('    (void)_esp; (void)a0; (void)a1; (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a7;')
    out += pre + keep
    out.append(text)
    out.append('    return %s;' % VR)
    out.append('}')
    out.append('uint64_t %s(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, '
               'uint32_t a6, uint32_t a7)' % tag)
    out.append('{')
    out.append('    uint32_t esp = g_doa_sp; g_doa_sp = esp - %d;' % fs)
    out.append('    uint64_t r = %s_body(esp, a0, a1, a2, a3, a4, a5, a6, a7);' % tag)
    out.append('    g_doa_sp = esp; return r;')
    out.append('}')
    for gl in gmac + cmac + frame_macros:
        mm = re.match(r'#define (\w+)', gl)
        if mm:
            out.append('#undef ' + mm.group(1))
    return '\n'.join(out) + '\n', 'ok'


def main():
    meta, outdir = sys.argv[1], sys.argv[2]
    only = None
    if '--only' in sys.argv:
        only = set(int(x, 16) for x in sys.argv[sys.argv.index('--only') + 1].split(','))
    prog = os.path.basename(meta).replace('meta_', '').replace('.jsonl', '')
    global _BINDIR
    _BINDIR = os.environ.get('DOA2C_BINS', os.path.join(os.path.dirname(os.path.abspath(meta)), '..', 'bins'))
    os.makedirs(outdir, exist_ok=True)
    rep = open(os.path.join(outdir, 'report.tsv'), 'w')
    for line in open(meta):
        m = json.loads(line)
        if only and m['addr'] not in only:
            continue
        src, why = convert(m, prog)
        if src and not os.environ.get('DOA2C_UCHAR') and re.search(r'\bchar\b', src) and no_signed_bytes(prog, m['addr'], m['size']):
            # the original never sign-extends a byte (no lb, no sll/sra 24): every Ghidra 'char' is an unsigned byte
            src = re.sub(r'(?<!unsigned )(?<!signed )\bchar\b', 'uint8_t', src)
            src = uchar_literals(src)
        if src and os.environ.get('DOA2C_UCHAR'):   # variant: Ghidra's char as the unsigned byte (lbu) it often is
            src = re.sub(r'(?<!unsigned )(?<!signed )\bchar\b', 'uint8_t', src)
        if src:
            with open(os.path.join(outdir, '%08x.c' % m['addr']), 'w') as f:
                f.write('#include "../../doa_port.h"\n' + src)
        rep.write('%08x\t%s\t%s\t%s\n' % (m['addr'], m['name'], 'conv' if src else 'skip', why))
    rep.close()


if __name__ == '__main__':
    main()
