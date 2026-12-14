"""Static translator: original x86 engine code -> C89.

Every original function becomes  static void f_XXXXXX(ctx *C).  The CPU state
(registers, x87 stack, memory) lives in ctx; condition flags are kept as
function-local lazy values so the C compiler removes the unused ones.
"""
import re, sys, pickle
sys.path.insert(0, __import__('os').path.dirname(__import__('os').path.abspath(__file__)))
import x86
from x86 import Image

REG32 = ['eax', 'ecx', 'edx', 'ebx', 'esp', 'ebp', 'esi', 'edi']
REG16 = {'ax': 'eax', 'cx': 'ecx', 'dx': 'edx', 'bx': 'ebx', 'sp': 'esp', 'bp': 'ebp', 'si': 'esi', 'di': 'edi'}
REG8L = {'al': 'eax', 'cl': 'ecx', 'dl': 'edx', 'bl': 'ebx'}
REG8H = {'ah': 'eax', 'ch': 'ecx', 'dh': 'edx', 'bh': 'ebx'}
SIZES = {'BYTE': 8, 'WORD': 16, 'DWORD': 32, 'QWORD': 64, 'TBYTE': 80}
MASK = {8: '0xffu', 16: '0xffffu', 32: '0xffffffffu'}
SZC = {8: 0, 16: 1, 32: 2}
# lazy-flag kinds (must match runtime)
K = dict(ADD=1, ADC=2, SUB=3, SBB=4, LOGIC=5, INC=6, DEC=7, NEG=8, SHL=9, SHR=10, SAR=11, SAHF=12, MUL=13, ROL=14)
CC = dict(o=0, no=1, b=2, ae=3, e=4, ne=5, be=6, a=7, s=8, ns=9, p=10, np=11, l=12, ge=13, le=14, g=15)


class LiftError(Exception):
    pass


def h(v):
    return '0x%xu' % (v & 0xffffffff)


class Op:
    def __init__(self, kind, **kw):
        self.kind = kind
        self.__dict__.update(kw)


def parse_op(s):
    s = s.strip()
    if s in REG32:
        return Op('reg', r=s, size=32, part='x')
    if s in REG16:
        return Op('reg', r=REG16[s], size=16, part='w')
    if s in REG8L:
        return Op('reg', r=REG8L[s], size=8, part='l')
    if s in REG8H:
        return Op('reg', r=REG8H[s], size=8, part='h')
    m = re.fullmatch(r'st(?:\((\d)\))?', s)
    if m:
        return Op('st', i=int(m.group(1) or 0))
    m = re.fullmatch(r'0x([0-9a-f]+)', s)
    if m:
        return Op('imm', v=int(m.group(1), 16))
    if re.fullmatch(r'\d+', s):
        return Op('imm', v=int(s))
    m = re.fullmatch(r'(?:(BYTE|WORD|DWORD|QWORD|TBYTE) PTR )?(?:(\w\w):)?(\[.*\]|0x[0-9a-f]+)', s)
    if m:
        size = SIZES[m.group(1)] if m.group(1) else None
        seg = m.group(2)
        body = m.group(3)
        if body.startswith('0x'):
            terms = [('imm', int(body, 16))]
        else:
            terms = []
            for t in re.findall(r'[+-]?[^+-]+', body[1:-1]):
                sign = -1 if t.startswith('-') else 1
                t = t.lstrip('+-')
                mm = re.fullmatch(r'(\w+)\*(\d)', t)
                if mm:
                    terms.append(('sreg', mm.group(1), int(mm.group(2))))
                elif t in REG32:
                    terms.append(('reg', t))
                elif t.startswith('0x'):
                    terms.append(('imm', sign * int(t, 16)))
                else:
                    raise LiftError('bad addr term %r in %r' % (t, s))
        parts = []
        disp = 0
        for t in terms:
            if t[0] == 'reg':
                parts.append('C->' + t[1])
            elif t[0] == 'sreg':
                parts.append('C->%s*%du' % (t[1], t[2]) if t[2] != 1 else 'C->' + t[1])
            else:
                disp += t[1]
        static = None
        if disp:
            parts.append(h(disp))
        if not parts:
            parts = ['0x0u']
        if all(t[0] == 'imm' for t in terms):
            static = disp & 0xffffffff
        if seg == 'fs':
            parts.append('C->fsbase')
        addr = '(u32)(' + ' + '.join(parts) + ')' if len(parts) > 1 else parts[0]
        return Op('mem', size=size, addr=addr, seg=seg, static=static, terms=terms)
    raise LiftError('cannot parse operand %r' % s)


class FuncGen:
    def __init__(self, L, entry, addrs, tables):
        self.L, self.entry, self.addrs, self.tables = L, entry, sorted(addrs), tables
        self.out = []
        self.labels = set()
        self.tmp = 0

    def emit(self, s):
        self.out.append('    ' + s)

    # ---- operand access ----
    def size_of(self, ops, default=None):
        for o in ops:
            if o.kind == 'reg':
                return o.size
            if o.kind == 'mem' and o.size:
                return o.size
        return default

    def rd(self, o, size=None, addrvar=None):
        if o.kind == 'reg':
            r = 'C->' + o.r
            if o.part == 'x':
                return r
            if o.part == 'w':
                return '(%s & 0xffffu)' % r
            if o.part == 'l':
                return '(%s & 0xffu)' % r
            return '((%s >> 8) & 0xffu)' % r
        if o.kind == 'imm':
            sz = size or 32
            return h(o.v & ((1 << sz) - 1))
        if o.kind == 'mem':
            sz = o.size or size
            a = addrvar or o.addr
            self.L.note_static_read(o, sz)
            return {8: 'RB(%s)', 16: 'RW(%s)', 32: 'RD(%s)'}[sz] % a
        raise LiftError('rd ' + o.kind)

    def wr(self, o, val, size=None, addrvar=None):
        if o.kind == 'reg':
            r = 'C->' + o.r
            if o.part == 'x':
                return '%s = %s;' % (r, val)
            if o.part == 'w':
                return '%s = (%s & 0xffff0000u) | ((%s) & 0xffffu);' % (r, r, val)
            if o.part == 'l':
                return '%s = (%s & 0xffffff00u) | ((%s) & 0xffu);' % (r, r, val)
            return '%s = (%s & 0xffff00ffu) | (((%s) & 0xffu) << 8);' % (r, r, val)
        if o.kind == 'mem':
            sz = o.size or size
            a = addrvar or o.addr
            return {8: 'WB(%s, %s);', 16: 'WW(%s, %s);', 32: 'WD(%s, %s);'}[sz] % (a, val)
        raise LiftError('wr ' + o.kind)

    def flags(self, kind, sz, a, b, r, c=None):
        s = 'fo = %d; fa = %s; fb = %s; fr = %s;' % (K[kind] * 4 + SZC[sz], a, b, r)
        if c is not None:
            s += ' fc = %s;' % c
        self.emit(s)

    def label(self, a):
        self.labels.add(a)
        return 'L_%x' % a

    # ---- main ----
    def gen(self):
        ins = self.L.ins
        body = []
        self.out = body
        addrs = self.addrs
        aset = set(addrs)
        prev_fall = None
        if addrs[0] != self.entry:
            self.emit('goto %s;' % self.label(self.entry))
        for idx, a in enumerate(addrs):
            i = ins[a]
            if prev_fall is not None and prev_fall != a:
                self.emit('goto %s;' % self.label(prev_fall))
            self.out.append('@@LABEL %x' % a)
            if a in HOOKS:
                self.emit(HOOKS[a])
            try:
                prev_fall = self.insn(i, aset)
            except LiftError as e:
                raise LiftError('%x: %s : %s' % (a, i.text, e))
        if prev_fall is not None:
            self.emit('goto %s;' % self.label(prev_fall))
        res = ['void cyb_f_%x(ctx *C)' % self.entry, '{',
               '    u32 fa = 0, fb = 0, fr = 0, fc = 0, t0, t1, t2; int fo = 0; u32 ad;',
               '    (void)fa; (void)fb; (void)fr; (void)fc; (void)fo; (void)t0; (void)t1; (void)t2; (void)ad;',
               '    FENTER(0x%xu);' % self.entry]
        for l in body:
            if l.startswith('@@LABEL '):
                a = int(l[8:], 16)
                if a in self.labels:
                    res.append('L_%x:' % a)
                continue
            res.append(l)
        res.append('}')
        return res

    def insn(self, i, aset):
        """Emit code for one instruction; return fallthrough address or None."""
        mn = i.mn
        nx = i.addr + i.size
        ops = [parse_op(o) for o in i.ops] if mn not in ('call', 'jmp') and not mn.startswith('j') else None
        e = self.emit
        L = self.L

        if mn == 'nop' or mn == 'fwait' or mn == 'fnclex':
            return nx
        if mn == 'int3' or mn == 'hlt':
            e('rt_fatal(C, %s);' % h(i.addr))
            return None

        # ---------- control flow ----------
        if mn == 'jmp':
            t = x86.target(i.ops[0])
            if t is not None:
                if t in aset:
                    e('goto %s;' % self.label(t))
                else:
                    raise LiftError('jmp outside function')
                return None
            if i.addr in self.tables:
                o = parse_op(i.ops[0])
                idx = o.terms[0][1]
                e('switch (C->%s) {' % idx)
                for k, tg in enumerate(self.tables[i.addr]):
                    e('case %du: goto %s;' % (k, self.label(tg)))
                e('default: rt_fatal(C, %s);' % h(i.addr))
                e('}')
                return None
            o = parse_op(i.ops[0])
            if o.kind == 'mem' and o.static is not None and L.is_iat(o.static):
                e('imp_call(C, %s); return;' % h(o.static))
                return None
            # indirect tail jump
            e('ad = %s;' % (self.rd(o, 32)))
            e('call_ind(C, ad); return;')
            return None
        if mn in x86.COND:
            t = x86.target(i.ops[0])
            if mn == 'jecxz':
                e('if (C->ecx == 0) goto %s;' % self.label(t))
            elif mn == 'loop':
                e('if (--C->ecx != 0) goto %s;' % self.label(t))
            else:
                e('if (cc_eval(fo, fa, fb, fr, fc, %d)) goto %s;' % (CC[mn[1:]], self.label(t)))
            return nx
        if mn == 'call':
            t = x86.target(i.ops[0])
            chk = 'if (C->ra != %s) rt_badret(C, %s);' % (h(nx), h(nx))
            if t is not None:
                L.called.add(t)
                e('PUSH(%s);' % h(nx))
                if t in L.thunk:
                    e('imp_call(C, %s); %s' % (h(L.thunk[t]), chk))
                else:
                    e('cyb_f_%x(C); %s' % (t, chk))
                return nx
            o = parse_op(i.ops[0])
            if o.kind == 'mem' and o.static is not None and L.is_iat(o.static):
                e('PUSH(%s);' % h(nx))
                e('imp_call(C, %s); %s' % (h(o.static), chk))
                return nx
            e('ad = %s; PUSH(%s);' % (self.rd(o, 32), h(nx)))
            e('call_ind(C, ad); %s' % chk)
            return nx
        if mn == 'ret':
            n = int(i.ops[0], 16) if i.ops else 0
            e('C->ra = RD(C->esp); C->esp += %du; return;' % (4 + n))
            return None

        # ---------- data movement ----------
        if mn == 'mov':
            d, s = ops
            sz = self.size_of(ops, 32)
            if d.kind == 'mem' and d.size is None:
                d.size = sz
            if s.kind == 'mem' and s.size is None:
                s.size = sz
            e(self.wr(d, self.rd(s, sz), sz))
            return nx
        if mn in ('movsx', 'movzx'):
            d, s = ops
            ssz = s.size
            v = self.rd(s)
            if mn == 'movsx':
                v = 'SX%d(%s)' % (ssz, v)
            e(self.wr(d, v))
            return nx
        if mn == 'lea':
            d, s = ops
            e(self.wr(d, s.addr))
            return nx
        if mn == 'push':
            o = ops[0]
            if o.kind == 'mem' and o.size is None:
                o.size = 32
            if o.kind == 'reg' and o.r == 'esp':
                e('t0 = C->esp; PUSH(t0);')
            else:
                e('t0 = %s; PUSH(t0);' % self.rd(o, 32))
            return nx
        if mn == 'pop':
            o = ops[0]
            if o.kind == 'mem' and o.size is None:
                o.size = 32
            e('t0 = RD(C->esp); C->esp += 4u;')
            e(self.wr(o, 't0'))
            return nx
        if mn == 'leave':
            e('C->esp = C->ebp; C->ebp = RD(C->esp); C->esp += 4u;')
            return nx
        if mn == 'xchg':
            a, b = ops
            sz = self.size_of(ops)
            e('t0 = %s; t1 = %s;' % (self.rd(a, sz), self.rd(b, sz)))
            e(self.wr(a, 't1', sz))
            e(self.wr(b, 't0', sz))
            return nx
        if mn == 'cdq':
            e('C->edx = (C->eax & 0x80000000u) ? 0xffffffffu : 0u;')
            return nx
        if mn == 'cld':
            e('C->df = 0;')
            return nx
        if mn == 'std':
            e('C->df = 1;')
            return nx
        if mn == 'sahf':
            e('fo = %d; fa = (C->eax >> 8) & 0xffu;' % (K['SAHF'] * 4 + 2))
            return nx
        if mn == 'xlat':
            e('C->eax = (C->eax & 0xffffff00u) | RB((u32)(C->ebx + (C->eax & 0xffu)));')
            return nx

        if mn.startswith('set') and mn[3:] in CC:
            e(self.wr(ops[0], 'cc_eval(fo, fa, fb, fr, fc, %d) ? 1u : 0u' % CC[mn[3:]], 8))
            return nx

        # ---------- ALU ----------
        if mn in ('add', 'sub', 'and', 'or', 'xor', 'cmp', 'test', 'adc', 'sbb'):
            d, s = ops
            sz = self.size_of(ops, 32)
            m = MASK[sz]
            if d.kind == 'mem' and d.size is None:
                d.size = sz
            if s.kind == 'mem' and s.size is None:
                s.size = sz
            av = None
            if d.kind == 'mem' and mn not in ('cmp', 'test'):
                e('ad = %s;' % d.addr)
                av = 'ad'
            if mn == 'xor' and d.kind == 'reg' and s.kind == 'reg' and d.r == s.r and d.part == s.part:
                e(self.wr(d, '0u', sz))
                self.flags('LOGIC', sz, '0u', '0u', '0u')
                return nx
            if mn in ('adc', 'sbb'):
                e('t2 = cc_cf(fo, fa, fb, fr, fc);')
            e('fa = %s; fb = %s;' % (self.rd(d, sz, av), self.rd(s, sz)))
            if mn == 'add':
                r, kind = '(fa + fb) & %s' % m, 'ADD'
            elif mn == 'adc':
                r, kind = '(fa + fb + t2) & %s' % m, 'ADC'
            elif mn in ('sub', 'cmp'):
                r, kind = '(fa - fb) & %s' % m, 'SUB'
            elif mn == 'sbb':
                r, kind = '(fa - fb - t2) & %s' % m, 'SBB'
            elif mn in ('and', 'test'):
                r, kind = 'fa & fb', 'LOGIC'
            elif mn == 'or':
                r, kind = 'fa | fb', 'LOGIC'
            else:
                r, kind = 'fa ^ fb', 'LOGIC'
            e('fr = %s; fo = %d;%s' % (r, K[kind] * 4 + SZC[sz], ' fc = t2;' if mn in ('adc', 'sbb') else ''))
            if mn not in ('cmp', 'test'):
                e(self.wr(d, 'fr', sz, av))
            return nx
        if mn in ('inc', 'dec', 'neg', 'not'):
            d = ops[0]
            sz = d.size if d.kind == 'mem' else d.size
            m = MASK[sz]
            av = None
            if d.kind == 'mem':
                e('ad = %s;' % d.addr)
                av = 'ad'
            if mn == 'not':
                e(self.wr(d, '(~%s) & %s' % (self.rd(d, sz, av), m), sz, av))
                return nx
            if mn == 'neg':
                e('fa = %s; fb = 0u; fr = (0u - fa) & %s; fo = %d;' % (self.rd(d, sz, av), m, K['NEG'] * 4 + SZC[sz]))
            else:
                e('fc = cc_cf(fo, fa, fb, fr, fc);')
                e('fa = %s; fb = 1u; fr = (fa %s 1u) & %s; fo = %d;' % (
                    self.rd(d, sz, av), '+' if mn == 'inc' else '-', m, K['INC' if mn == 'inc' else 'DEC'] * 4 + SZC[sz]))
            e(self.wr(d, 'fr', sz, av))
            return nx
        if mn in ('shl', 'shr', 'sar', 'rol'):
            d, c = ops
            sz = d.size
            m = MASK[sz]
            av = None
            if d.kind == 'mem':
                e('ad = %s;' % d.addr)
                av = 'ad'
            cnt = self.rd(c, 8)
            e('t1 = (%s) & 31u;' % cnt)
            e('if (t1) {')
            e('    t0 = %s;' % self.rd(d, sz, av))
            if mn == 'shl':
                if sz == 32:
                    e('    fr = (t0 << t1) & %s; fc = (t0 >> (32u - t1)) & 1u;' % m)
                else:
                    e('    fr = (t0 << t1) & %s; fc = t1 <= %du ? (t0 >> (%du - t1)) & 1u : 0u;' % (m, sz, sz))
            elif mn == 'shr':
                e('    fr = t0 >> t1; fc = (t0 >> (t1 - 1u)) & 1u;')
            elif mn == 'sar':
                e('    fr = SAR%d(t0, t1); fc = (SAR%d(t0, t1 - 1u)) & 1u;' % (sz, sz))
            else:
                if sz != 32:
                    raise LiftError('rol size')
                e('    fr = (t0 << t1) | (t0 >> (32u - t1)); fc = fr & 1u;')
            e('    fa = t0; fb = t1; fo = %d;' % (K[{'shl': 'SHL', 'shr': 'SHR', 'sar': 'SAR', 'rol': 'ROL'}[mn]] * 4 + SZC[sz]))
            e('    ' + self.wr(d, 'fr', sz, av))
            e('}')
            return nx
        if mn == 'imul' and len(ops) >= 2:
            d = ops[0]
            if len(ops) == 2:
                a, b = d, ops[1]
            else:
                a, b = ops[1], ops[2]
            if a.kind == 'mem' and a.size is None:
                a.size = 32
            if b.kind == 'mem' and b.size is None:
                b.size = 32
            sz = d.size
            e('fa = %s; fb = %s;' % (self.rd(a, sz), self.rd(b, sz)))
            e('fc = imul_ovf%d(fa, fb); fr = (fa * fb) & %s; fo = %d;' % (sz, MASK[sz], K['MUL'] * 4 + SZC[sz]))
            e(self.wr(d, 'fr', sz))
            return nx
        if mn in ('mul', 'imul', 'div', 'idiv'):
            s = ops[0]
            if s.kind == 'mem' and s.size is None:
                s.size = 32
            if s.size != 32:
                raise LiftError('8/16-bit %s' % mn)
            e('%s(C, %s);' % ({'mul': 'op_mul', 'imul': 'op_imul', 'div': 'op_div', 'idiv': 'op_idiv'}[mn], self.rd(s, 32)))
            if mn in ('mul', 'imul'):
                e('fo = %d; fc = (C->edx != (%s)) ? 1u : 0u; fr = C->eax;' % (
                    K['MUL'] * 4 + 2, '0u' if mn == 'mul' else '((C->eax & 0x80000000u) ? 0xffffffffu : 0u)'))
            return nx

        # ---------- string ops ----------
        if mn in ('movs', 'stos', 'scas', 'cmps'):
            sz = ops[0].size
            n = sz // 8
            rd = {8: 'RB', 16: 'RW', 32: 'RD'}[sz]
            wrf = {8: 'WB', 16: 'WW', 32: 'WD'}[sz]
            m = MASK[sz]
            acc = {8: '(C->eax & 0xffu)', 16: '(C->eax & 0xffffu)', 32: 'C->eax'}[sz]
            step = '(C->df ? (u32)(0u - %du) : %du)' % (n, n)
            rep = i.prefix
            if mn == 'movs':
                body = '%s(C->edi, %s(C->esi)); C->esi += %s; C->edi += %s;' % (wrf, rd, step, step)
            elif mn == 'stos':
                body = '%s(C->edi, %s); C->edi += %s;' % (wrf, acc, step)
            elif mn == 'scas':
                body = 'fa = %s; fb = %s(C->edi); fr = (fa - fb) & %s; fo = %d; C->edi += %s;' % (
                    acc, rd, m, K['SUB'] * 4 + SZC[sz], step)
            else:
                body = 'fa = %s(C->esi); fb = %s(C->edi); fr = (fa - fb) & %s; fo = %d; C->esi += %s; C->edi += %s;' % (
                    rd, rd, m, K['SUB'] * 4 + SZC[sz], step, step)
            if not rep:
                e(body)
            elif rep == 'rep' or mn in ('movs', 'stos'):
                e('while (C->ecx != 0u) { %s C->ecx--; }' % body)
            elif rep in ('repz', 'repe'):
                e('while (C->ecx != 0u) { %s C->ecx--; if (fr != 0u) break; }' % body)
            elif rep in ('repnz', 'repne'):
                e('while (C->ecx != 0u) { %s C->ecx--; if (fr == 0u) break; }' % body)
            else:
                raise LiftError('prefix')
            return nx

        # ---------- x87 ----------
        if mn.startswith('f'):
            return self.fpu(i, ops, nx)
        raise LiftError('unhandled mnemonic ' + mn)

    def fmem_rd(self, o):
        sz = o.size
        self.L.note_static_read(o, sz)
        return {32: 'RF32(%s)', 64: 'RF64(%s)', 80: 'RF80(%s)'}[sz] % o.addr

    def fint_rd(self, o):
        sz = o.size
        self.L.note_static_read(o, sz)
        return {16: 'SX16(RW(%s))', 32: 'RD(%s)', 64: 'RQI(%s)'}[sz] % o.addr

    def fpu(self, i, ops, nx):
        mn = i.mn
        e = self.emit
        if mn == 'fld':
            o = ops[0]
            if o.kind == 'st':
                e('fpush(C, ST(%d));' % o.i)
            else:
                e('fpush(C, %s);' % self.fmem_rd(o))
            return nx
        if mn == 'fild':
            o = ops[0]
            v = self.fint_rd(o)
            if o.size == 64:
                e('fpush(C, %s);' % v)
            else:
                e('fpush(C, i2d(%s));' % v)
            return nx
        if mn in ('fld1', 'fldz', 'fldpi', 'fldl2e', 'fldln2', 'fldlg2', 'fldl2t'):
            e('fpush(C, %s);' % {'fld1': '1.0', 'fldz': '0.0', 'fldpi': 'FPI', 'fldl2e': 'FL2E', 'fldln2': 'FLN2',
                                  'fldlg2': 'FLG2', 'fldl2t': 'FL2T'}[mn])
            return nx
        if mn in ('fst', 'fstp'):
            o = ops[0]
            if o.kind == 'st':
                e('ST(%d) = ST(0);' % o.i)
            elif o.size == 32:
                e('WF32(%s, ST(0));' % o.addr)
            elif o.size == 64:
                e('WF64(%s, ST(0));' % o.addr)
            else:
                raise LiftError('fst size')
            if mn == 'fstp':
                e('FPOP();')
            return nx
        if mn in ('fistp', 'fist'):
            o = ops[0]
            e('t0 = 0; ad = %s;' % o.addr)
            if o.size == 16:
                e('WW(ad, fist32(C, ST(0)) & 0xffffu);')  # approximate (no 16-bit overflow handling)
            elif o.size == 32:
                e('WD(ad, fist32(C, ST(0)));')
            else:
                e('fist64(C, ad, ST(0));')
            if mn == 'fistp':
                e('FPOP();')
            return nx
        arith = {'fadd': '+', 'fsub': '-', 'fmul': '*', 'fdiv': '/', 'fsubr': 'r-', 'fdivr': 'r/'}
        base = mn[:-1] if mn.endswith('p') and mn[:-1] in arith else mn
        if base in arith:
            pop = mn.endswith('p') and base != mn
            op = arith[base]
            rev = op.startswith('r')
            op = op[-1]
            if len(ops) == 1:   # memory operand: st0 = st0 op m
                v = self.fmem_rd(ops[0])
                dst, src = 'ST(0)', v
            elif len(ops) == 0:  # faddp with no operands = st(1),st
                dst, src = 'ST(1)', 'ST(0)'
            else:
                a, b = ops
                dst, src = 'ST(%d)' % a.i, 'ST(%d)' % b.i
            if rev:
                e('%s = FOP(%s %s %s);' % (dst, src, op, dst))
            else:
                e('%s = FOP(%s %s %s);' % (dst, dst, op, src))
            if pop:
                e('FPOP();')
            return nx
        iarith = {'fiadd': '+', 'fisub': '-', 'fimul': '*', 'fidiv': '/', 'fisubr': 'r-', 'fidivr': 'r/'}
        if mn in iarith:
            v = 'i2d(%s)' % self.fint_rd(ops[0])
            op = iarith[mn]
            if op.startswith('r'):
                e('ST(0) = FOP(%s %s ST(0));' % (v, op[-1]))
            else:
                e('ST(0) = FOP(ST(0) %s %s);' % (op, v))
            return nx
        if mn in ('fcom', 'fcomp', 'fcompp', 'fucom', 'fucomp', 'fucompp'):
            if not ops:
                src = 'ST(1)'
            elif ops[0].kind == 'st':
                src = 'ST(%d)' % ops[0].i
            else:
                src = self.fmem_rd(ops[0])
            e('fcmp(C, ST(0), %s);' % src)
            if mn.endswith('pp'):
                e('FPOP(); FPOP();')
            elif mn.endswith('p'):
                e('FPOP();')
            return nx
        if mn in ('fnstsw', 'fstsw'):
            o = ops[0]
            if o.kind == 'reg':
                e('C->eax = (C->eax & 0xffff0000u) | fsw(C);')
            else:
                e('WW(%s, fsw(C));' % o.addr)
            return nx
        if mn in ('fnstcw', 'fstcw'):
            e('WW(%s, C->fcw);' % ops[0].addr)
            return nx
        if mn == 'fldcw':
            e('C->fcw = RW(%s);' % ops[0].addr)
            return nx
        if mn == 'fxch':
            j = ops[0].i if ops else 1
            e('{ double tx = ST(0); ST(0) = ST(%d); ST(%d) = tx; }' % (j, j))
            return nx
        simple = {'fchs': 'ST(0) = -ST(0);', 'fabs': 'ST(0) = fabs(ST(0));', 'frndint': 'ST(0) = frnd(C, ST(0));',
                  'f2xm1': 'ST(0) = f2xm1(ST(0));', 'fscale': 'ST(0) = fscale(ST(0), ST(1));',
                  'fcos': 'ST(0) = fcos_(ST(0));', 'fxam': 'fxam(C);', 'ftst': 'fcmp(C, ST(0), 0.0);',
                  'fsqrt': 'ST(0) = sqrt(ST(0));', 'fptan': 'ST(0) = ftan_(ST(0)); fpush(C, 1.0);',
                  'fsin': 'ST(0) = fsin_(ST(0));'}
        if mn in simple:
            e(simple[mn])
            return nx
        raise LiftError('unhandled fpu ' + mn)


class Lifter:
    def __init__(self, reach_pkl, exe):
        self.ins, self.funcs, self.fptr, thunks = pickle.load(open(reach_pkl, 'rb'))
        self.im = Image(exe)
        self.thunk = {}
        for a in thunks:
            o = parse_op(self.ins[a].ops[0])
            self.thunk[a] = o.static
        self.called = set()
        self.static_reads = {}
        idata = [s for s in self.im.pe.secs if s[0] == '.idata'][0]
        self.iat_lo = self.im.base + idata[1]
        self.iat_hi = self.iat_lo + idata[2]

    def is_iat(self, a):
        return self.iat_lo <= a < self.iat_hi

    def note_static_read(self, o, sz):
        # record reads of fixed addresses/tables in .text so we can embed them
        if o.kind != 'mem':
            return
        disp = sum(t[1] for t in o.terms if t[0] == 'imm')
        if 0x401000 <= disp < 0x43e000:
            self.static_reads[disp] = max(self.static_reads.get(disp, 0), sz or 32)

    def closure(self, roots, skip):
        # map insn -> function for fptr refs
        owner = {}
        for f, r in self.funcs.items():
            for a in r[0]:
                owner.setdefault(a, set()).add(f)
        fref = {}
        for tgt, sites in self.fptr.items():
            for a in sites:
                for f in owner.get(a, ()):
                    fref.setdefault(f, set()).add(tgt)
        seen = set()
        work = list(roots)
        while work:
            f = work.pop()
            if f in seen or f in skip or f in self.thunk:
                continue
            seen.add(f)
            r = self.funcs[f]
            work.extend(r[1] | r[4] | fref.get(f, set()))
        self.fptr_targets = set(t for f in seen for t in fref.get(f, ()))
        return seen

    def run(self, roots, skip):
        out = []
        errs = []
        names = []
        keep = self.closure(roots, skip)
        for f in sorted(keep):
            if f in skip or f in self.thunk:
                continue
            seen, calls, ind, tables, tails = self.funcs[f]
            g = FuncGen(self, f, seen, tables)
            try:
                out.append(g.gen())
                names.append(f)
            except LiftError as ex:
                errs.append('f_%x: %s' % (f, ex))
        return out, names, errs


ROOTS = [0x435a70, 0x435a90, 0x43bb70, 0x43d3f0, 0x4379e0, 0x438c40, 0x438c30, 0x4387e0, 0x438560, 0x438470, 0x435da0, 0x413e40, 0x413700, 0x40c8e0,
         0x4137e0, 0x413820, 0x4138e0, 0x413920, 0x413a20, 0x4138a0, 0x413870, 0x429d70, 0x419570]
SKIP = [0x435ad8, 0x435b22]

# Observation hooks: C statements executed just before the instruction at the
# given address.  They only read the CPU state; they never change it.
#   0x424d2c  output-block routine records a pending bookmark  (eax = value)
#   0x424d78  output-block routine records a word start        (eax = position)
HOOKS = {
    0x424d2c: 'cyb_hook_mark(C, 1, C->eax);',
    0x424d78: 'cyb_hook_mark(C, 2, C->eax);',
}

