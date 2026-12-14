"""Step 3: generate all machine-derived sources of the C89 library.
usage: gen_all.py <dir with STLTTS.EXE and *SAMPLES.DLL> <reach.pkl> <output src dir>"""
import re, sys, struct, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from lift import Lifter, ROOTS, SKIP
from pe import PE

ORIG = os.path.join(sys.argv[1], '')
PKL = sys.argv[2]
OUT = sys.argv[3]
os.makedirs(OUT, exist_ok=True)

# Library address map (must match rt.h)
VOICE_BASE = {'MSAMPLES.DLL': 0x00500000, 'FSAMPLES.DLL': 0x00580000, 'NSAMPLES.DLL': 0x00600000}

HDR = ('/* Machine-generated from the original CyberTalk engine by tools/gen_all.py.\n'
       ' * Do not edit by hand. */\n')


CODE_LINES_PER_FILE = 12000
# Each data file holds at most this many 32-bit words (128 KB).  Large
# initializers exhaust the internal heap of old compilers (MSVC 6 failed near
# 330000 elements), so stay an order of magnitude below that.
WORDS_PER_FILE = 32768
OPS_HELPERS = ('cc_cf', 'cc_eval', 'op_mul', 'op_imul', 'imul_ovf32', 'op_div', 'op_idiv',
               'fpush', 'fsw', 'fcmp', 'i2d')


def write_data(chunks, info, impname):
    """Store the memory image as arrays of little-endian 32-bit words, split
    into pieces of at most WORDS_PER_FILE words, one or more pieces per file."""
    pieces = []                                   # (address, bytes)
    for addr, data in chunks:
        step = WORDS_PER_FILE * 4
        for o in range(0, len(data), step):
            pieces.append((addr + o, data[o:o + step]))
    files, cur, words = [], [], 0
    for pc in pieces:
        n = (len(pc[1]) + 3) // 4
        if cur and words + n > WORDS_PER_FILE:
            files.append(cur)
            cur, words = [], 0
        cur.append(pc)
        words += n
    if cur:
        files.append(cur)
    table = []
    for k, grp in enumerate(files):
        with open(os.path.join(OUT, 'cyb_data_%02d.c' % (k + 1)), 'w') as f:
            f.write(HDR)
            f.write('/* engine and voice data, part %d of %d */\n#include "cyb_types.h"\n' % (k + 1, len(files)))
            for addr, data in grp:
                pad = data + b'\0' * (-len(data) % 4)
                w = struct.unpack('<%dI' % (len(pad) // 4), pad)
                name = 'cyb_d_%x' % addr
                f.write('\nconst u32 %s[%d] = {\n' % (name, len(w)))
                for i in range(0, len(w), 8):
                    f.write(','.join('0x%08xu' % x for x in w[i:i + 8]) + ',\n')
                f.write('};\n')
                table.append((addr, len(data), name))
    with open(os.path.join(OUT, 'cyb_data.c'), 'w') as f:
        f.write(HDR)
        f.write('#include "cyb_types.h"\n\n')
        for addr, n, name in table:
            f.write('extern const u32 %s[];\n' % name)
        f.write('\n/* memory image: engine data sections and the voice databases */\n')
        f.write('const cyb_chunk cyb_data_chunks[] = {\n')
        for addr, n, name in table:
            f.write('    { 0x%xu, %du, %s },\n' % (addr, n, name))
        f.write('    { 0u, 0u, 0 }\n};\n\n')
        f.write('/* Get_from_male / Get_from_female / Get_from_number: table and result-record addresses */\n')
        f.write('const u32 cyb_voice_table[3] = { %s };\n' % ', '.join('0x%xu' % i[0] for i in info))
        f.write('const u32 cyb_voice_result[3] = { %s };\n' % ', '.join('0x%xu' % i[1] for i in info))
        tts = sorted(s_ for s_, (dll, fn) in impname.items() if dll.upper().startswith('TTSAPI'))
        f.write('\nint cyb_is_ttsapi(u32 slot) { return slot >= 0x%xu && slot <= 0x%xu; }\n' % (tts[0], tts[-1]))
    return len(files)


def carray(name, data, per=24):
    lines = ['static const unsigned char %s[%d] = {' % (name, len(data))]
    for k in range(0, len(data), per):
        lines.append(','.join(str(b) for b in data[k:k + per]) + ',')
    lines.append('};')
    return lines


def main():
    L = Lifter(PKL, ORIG + 'STLTTS.EXE')
    code, names, errs = L.run(ROOTS, set(SKIP))
    if errs:
        print('\n'.join(errs))
        sys.exit(1)
    text = '\n'.join('\n'.join(b) for b in code)
    # import slots used
    slots = sorted(set(int(x, 16) for x in re.findall(r'imp_call\(C, 0x([0-9a-f]+)u\)', text)))
    exe = PE(ORIG + 'STLTTS.EXE')
    impname = {exe.base + slot: (dll, fn) for dll, fn, slot in exe.imports()}
    # ---------------- engine code ----------------
    # Several files, each far below the 65535 lines some compilers can number
    # (MSVC 6 stops emitting line numbers there).
    for old in os.listdir(OUT):
        if re.fullmatch(r'cyb_(code|data)(_\w+)?\.c', old):
            os.remove(os.path.join(OUT, old))
    with open(os.path.join(OUT, 'cyb_code.h'), 'w') as f:
        f.write(HDR)
        f.write('/* the translated functions of the original engine, named by their address */\n')
        f.write('#ifndef CYB_CODE_H\n#define CYB_CODE_H\n#include "cyb_types.h"\n\n')
        for n in names:
            f.write('void cyb_f_%x(ctx *C);\n' % n)
        f.write('\n#endif\n')
    groups, cur, lines = [], [], 0
    for blk in code:
        if cur and lines + len(blk) + 1 > CODE_LINES_PER_FILE:
            groups.append(cur)
            cur, lines = [], 0
        cur.append(blk)
        lines += len(blk) + 1
    if cur:
        groups.append(cur)
    for k, grp in enumerate(groups):
        body = '\n\n'.join('\n'.join(b) for b in grp)
        with open(os.path.join(OUT, 'cyb_code_%02d.c' % (k + 1)), 'w') as f:
            f.write(HDR)
            f.write('/* translated engine code, part %d of %d */\n' % (k + 1, len(groups)))
            for helper in OPS_HELPERS:
                if re.search(r'\b%s\(' % helper, body):
                    f.write('#define CYB_NEED_%s\n' % helper.upper())
            f.write('#include "cyb_ops.h"\n#include "cyb_code.h"\n\n')
            f.write(body)
            f.write('\n')
    with open(os.path.join(OUT, 'cyb_code_dispatch.c'), 'w') as f:
        f.write(HDR)
        f.write('#include "cyb_types.h"\n#include "cyb_code.h"\n\n')
        f.write('/* indirect call dispatcher */\nvoid call_ind(ctx *C, u32 t)\n{\n    switch (t) {\n')
        for n in names:
            f.write('    case 0x%xu: cyb_f_%x(C); return;\n' % (n, n))
        f.write('    default: break;\n    }\n    rt_call_special(C, t);\n}\n\n')
        f.write('void cyb_call(ctx *C, u32 addr) { call_ind(C, addr); }\n')
    # ---------------- imports ----------------
    with open(os.path.join(OUT, 'cyb_imports.h'), 'w') as f:
        f.write(HDR)
        f.write('/* IAT slot addresses of the imports referenced by the translated code */\n')
        for s in sorted(impname):
            dll, fn = impname[s]
            f.write('#define IMP_%s 0x%xu /* %s%s */\n' % (fn, s, dll, '' if s in slots else ', indirect only'))
    # ---------------- exe memory image ----------------
    img = exe.image()
    chunks = []
    for name, va, vsz, ro, rsz in exe.secs:
        if name in ('.rdata', '.data'):
            chunks.append((exe.base + va, bytes(img[va:va + max(vsz, rsz)])))
    # read-only tables that live in .text (switch index tables): copy up to next decoded instruction
    ins = L.ins
    real = set()
    for r in L.funcs.values():
        real |= set(r[0])
    code_addrs = sorted(real)
    import bisect
    for a in sorted(L.static_reads):
        k = bisect.bisect_right(code_addrs, a)
        end = code_addrs[k] if k < len(code_addrs) else a + 256
        end = min(end, a + 1024)
        chunks.append((a, bytes(img[a - exe.base:end - exe.base])))
    # IAT: fill each slot with magic 0xF0000000|slot
    idata = [s for s in exe.secs if s[0] == '.idata'][0]
    iat = bytearray(img[idata[1]:idata[1] + idata[2]])
    for dll, fn, slot in exe.imports():
        struct.pack_into('<I', iat, slot - idata[1], 0xF0000000 | (exe.base + slot))
    chunks.append((exe.base + idata[1], bytes(iat)))
    engine_chunks = chunks
    # ---------------- voice databases ----------------
    voice_chunks, info = [], []
    for dll in ('MSAMPLES.DLL', 'FSAMPLES.DLL', 'NSAMPLES.DLL'):
        p = PE(ORIG + dll)
        im = p.image()
        nb = VOICE_BASE[dll]
        delta = nb - p.base
        # relocate everything (only .data matters)
        for r in p.relocs():
            v = struct.unpack_from('<I', im, r)[0]
            struct.pack_into('<I', im, r, (v + delta) & 0xffffffff)
        code_ = im[0x1000:0x1040]
        assert code_[0:4] == bytes.fromhex('8b4c2404'), dll
        tab = struct.unpack_from('<I', code_, 9)[0]          # relocated table address
        res = struct.unpack_from('<I', code_, 0x14)[0]       # relocated result record address
        sec = [s_ for s_ in p.secs if s_[0] == '.data'][0]
        voice_chunks.append((nb + sec[1], bytes(im[sec[1]:sec[1] + max(sec[2], sec[4])])))
        info.append((tab, res))
    write_data(engine_chunks + voice_chunks, info, impname)
    print('generated %d functions, %d imports referenced' % (len(names), len(slots)))


main()
