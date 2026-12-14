import struct, sys

class PE:
    def __init__(self, path):
        self.d = d = open(path, 'rb').read()
        pe = struct.unpack_from('<I', d, 0x3c)[0]
        self.nsec = struct.unpack_from('<H', d, pe + 6)[0]
        optsz = struct.unpack_from('<H', d, pe + 20)[0]
        opt = pe + 24
        self.entry = struct.unpack_from('<I', d, opt + 16)[0]
        self.base = struct.unpack_from('<I', d, opt + 28)[0]
        self.imgsize = struct.unpack_from('<I', d, opt + 56)[0]
        self.hdrsize = struct.unpack_from('<I', d, opt + 60)[0]
        nrva = struct.unpack_from('<I', d, opt + 92)[0]
        self.dirs = [struct.unpack_from('<II', d, opt + 96 + 8 * i) for i in range(nrva)]
        self.secs = []
        so = opt + optsz
        for i in range(self.nsec):
            name = d[so:so + 8].rstrip(b'\0').decode()
            vsz, va, rsz, ro = struct.unpack_from('<IIII', d, so + 8)
            self.secs.append((name, va, vsz, ro, rsz))
            so += 40

    def image(self):
        img = bytearray(self.imgsize)
        img[:self.hdrsize] = self.d[:self.hdrsize]
        for name, va, vsz, ro, rsz in self.secs:
            n = min(rsz, vsz) if vsz else rsz
            img[va:va + n] = self.d[ro:ro + n]
        return img

    def imports(self):
        img = self.image()
        rva, sz = self.dirs[1]
        out = []
        while True:
            oft, ts, fc, nm, ft = struct.unpack_from('<IIIII', img, rva)
            if nm == 0:
                break
            dll = img[nm:img.index(0, nm)].decode()
            t = oft or ft
            i = 0
            while True:
                v = struct.unpack_from('<I', img, t + 4 * i)[0]
                if v == 0:
                    break
                if v & 0x80000000:
                    fn = '#%d' % (v & 0xffff)
                else:
                    fn = img[v + 2:img.index(0, v + 2)].decode()
                out.append((dll, fn, ft + 4 * i))
                i += 1
            rva += 20
        return out

    def exports(self):
        img = self.image()
        rva, sz = self.dirs[0]
        if not rva:
            return []
        (fl, ts, mj, nm, ordbase, nf, nn, af, an, ao) = struct.unpack_from('<IIIIIIIIII', img, rva)
        out = []
        for i in range(nn):
            np_ = struct.unpack_from('<I', img, an + 4 * i)[0]
            o = struct.unpack_from('<H', img, ao + 2 * i)[0]
            f = struct.unpack_from('<I', img, af + 4 * o)[0]
            out.append((img[np_:img.index(0, np_)].decode(), o + ordbase, f))
        return out

    def relocs(self):
        img = self.image()
        rva, sz = self.dirs[5]
        out = []
        end = rva + sz
        while rva < end:
            page, bs = struct.unpack_from('<II', img, rva)
            if bs == 0:
                break
            for i in range((bs - 8) // 2):
                e = struct.unpack_from('<H', img, rva + 8 + 2 * i)[0]
                if e >> 12 == 3:
                    out.append(page + (e & 0xfff))
            rva += bs
        return out

if __name__ == '__main__':
    p = PE(sys.argv[1])
    for dll, fn, slot in p.imports():
        print('%08x %s!%s' % (p.base + slot, dll, fn))
    for n, o, f in p.exports():
        print('EXPORT %s %d %08x' % (n, o, p.base + f))
