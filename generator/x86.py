"""Parse objdump -M intel output into an instruction map and discover functions."""
import re, struct, sys
sys.path.insert(0, __import__('os').path.dirname(__import__('os').path.abspath(__file__)))
from pe import PE

LINE = re.compile(r'^\s+([0-9a-f]+):\s+(.*?)\s*$')


class Insn:
    __slots__ = ('addr', 'size', 'mn', 'ops', 'text', 'prefix')

    def __init__(self, addr, mn, ops, text, prefix):
        self.addr, self.mn, self.ops, self.text, self.prefix = addr, mn, ops, text, prefix
        self.size = 0

    def __repr__(self):
        return '%x: %s' % (self.addr, self.text)


def split_ops(s):
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch == '[':
            depth += 1
        elif ch == ']':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


PREFIXES = ('rep', 'repz', 'repnz', 'repe', 'repne', 'lock')


def parse(asm_path):
    ins = {}
    order = []
    for l in open(asm_path):
        m = LINE.match(l)
        if not m:
            continue
        a = int(m.group(1), 16)
        t = m.group(2).split(';')[0].strip()
        # strip '<sym>' annotations
        t = re.sub(r'\s*<[^>]*>', '', t)
        if not t:
            continue
        parts = t.split(None, 1)
        prefix = None
        if parts[0] in PREFIXES and len(parts) > 1:
            prefix = parts[0]
            parts = parts[1].split(None, 1)
        mn = parts[0]
        ops = split_ops(parts[1]) if len(parts) > 1 else []
        i = Insn(a, mn, ops, t, prefix)
        ins[a] = i
        order.append(a)
    for k in range(len(order) - 1):
        ins[order[k]].size = order[k + 1] - order[k]
    return ins, order


class Image:
    def __init__(self, path):
        self.pe = PE(path)
        self.img = self.pe.image()
        self.base = self.pe.base
        self.relocs = set(self.pe.base + r for r in self.pe.relocs())

    def u32(self, a):
        return struct.unpack_from('<I', self.img, a - self.base)[0]

    def in_text(self, a):
        for name, va, vsz, ro, rsz in self.pe.secs:
            if name == '.text':
                return self.base + va <= a < self.base + va + vsz
        return False


def jump_table(im, tbl, text_ok):
    """Read a jump table of absolute (relocated) code addresses."""
    out = []
    a = tbl
    while a in im.relocs:
        v = im.u32(a)
        if not text_ok(v):
            break
        out.append(v)
        a += 4
    return out


COND = {'jo', 'jno', 'jb', 'jae', 'je', 'jne', 'jbe', 'ja', 'js', 'jns', 'jp', 'jnp', 'jl', 'jge', 'jle', 'jg',
        'jecxz', 'jcxz', 'loop', 'loope', 'loopne'}


def target(op):
    m = re.fullmatch(r'0x([0-9a-f]+)', op)
    return int(m.group(1), 16) if m else None


import subprocess
EXE_PATH = None
def fill(ins, a, path=None):
    """Disassemble starting exactly at a (objdump), merging until resync."""
    path = path or EXE_PATH
    out = subprocess.run(['objdump', '-d', '-M', 'intel', '--no-show-raw-insn', '--start-address=0x%x' % a,
                          '--stop-address=0x%x' % (a + 0x400), path], capture_output=True, text=True).stdout
    tmp = []
    for l in out.splitlines():
        m = LINE.match(l)
        if not m:
            continue
        ad = int(m.group(1), 16)
        t = re.sub(r'\s*<[^>]*>', '', m.group(2).split(';')[0].strip())
        if not t:
            continue
        parts = t.split(None, 1)
        prefix = None
        if parts[0] in PREFIXES and len(parts) > 1:
            prefix = parts[0]
            parts = parts[1].split(None, 1)
        tmp.append(Insn(ad, parts[0], split_ops(parts[1]) if len(parts) > 1 else [], t, prefix))
    for k in range(len(tmp) - 1):
        tmp[k].size = tmp[k + 1].addr - tmp[k].addr
        if tmp[k].addr in ins and ins[tmp[k].addr].text == tmp[k].text and k > 0:
            break
        ins[tmp[k].addr] = tmp[k]


def explore_function(ins, im, entry, stop):
    """Return (blocks:set of insn addrs, calls:set, indirect:list, tables:dict)."""
    seen = set()
    work = [entry]
    calls, indirect, tables, tails = set(), [], {}, set()
    while work:
        a = work.pop()
        while True:
            if a in seen:
                break
            if a not in ins:
                fill(ins, a)
            if a not in ins:
                raise Exception('no insn at %x (func %x)' % (a, entry))
            seen.add(a)
            i = ins[a]
            nx = a + i.size
            if i.mn == 'call':
                t = target(i.ops[0])
                if t is not None:
                    calls.add(t)
                else:
                    indirect.append(a)
                a = nx
                continue
            if i.mn in ('ret', 'retn', 'hlt', 'int3'):
                break
            if i.mn == 'jmp':
                t = target(i.ops[0])
                if t is not None:
                    if t in stop and t != entry:
                        tails.add(t)  # tail call to another function
                        break
                    a = t
                    continue
                m = re.fullmatch(r'DWORD PTR \[(\w+)\*4\+0x([0-9a-f]+)\]', i.ops[0])
                if m:
                    tbl = int(m.group(2), 16)
                    tg = jump_table(im, tbl, lambda v: v in ins)
                    tables[a] = tg
                    work.extend(tg)
                    break
                indirect.append(a)
                break
            if i.mn in COND:
                t = target(i.ops[0])
                work.append(t)
                a = nx
                continue
            a = nx
    return seen, calls, indirect, tables, tails
