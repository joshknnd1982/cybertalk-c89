/* oracle.c - runs the ORIGINAL STLTTS.EXE engine natively on Linux/x86 as
 * a reference for verification.  Freestanding (no libc): maps the PE
 * images, stands in for the Win32 / TTSAPI / SAPI-audio interfaces the
 * engine uses, drives its message loop and captures every buffer the engine
 * passes to IAudioDest::DataSet.  Memory layout matches the library's.
 *
 * build (needs a kernel that runs 32-bit code; no 32-bit libc required):
 *   gcc -m32 -O1 -nostdlib -static -fno-pie -no-pie -ffreestanding \
 *       -fno-stack-protector -fno-builtin -mno-sse -w -o oracle oracle.c
 *
 * usage: oracle <dir with STLTTS.EXE + *SAMPLES.DLL> <text-file> <out.pcm> [opts]
 *        oracle <dir> @<script> <out.pcm>     (script: "set k=v" / "say file")
 *   opts: g=0|1 (voice) s=speed p=pitch v=volume b=brightness n=0|1 (numbers)
 * Exit code 0 on success; 97 when the original engine crashes.
 */
typedef unsigned int u32; typedef int i32; typedef unsigned short u16; typedef unsigned char u8;
#define STD __attribute__((stdcall))
#define CDE __attribute__((cdecl))

static i32 sys(i32 n, i32 a, i32 b, i32 c, i32 d, i32 e, i32 f) {
    i32 r;
    __asm__ volatile("push %%ebp\n\tmov %7,%%ebp\n\tint $0x80\n\tpop %%ebp"
        : "=a"(r) : "a"(n), "b"(a), "c"(b), "d"(c), "S"(d), "D"(e), "g"(f) : "memory");
    return r;
}
static void sys_exit(int c) { sys(252, c, 0, 0, 0, 0, 0); }
static int sys_write(int fd, const void *p, int n) { return sys(4, fd, (i32)p, n, 0, 0, 0); }
static int sys_open(const char *p, int fl, int m) { return sys(5, (i32)p, fl, m, 0, 0, 0); }
static int sys_read(int fd, void *p, int n) { return sys(3, fd, (i32)p, n, 0, 0, 0); }
static int sys_close(int fd) { return sys(6, fd, 0, 0, 0, 0, 0); }
static void *sys_mmap(u32 addr, u32 len, int prot, int flags) {
    return (void *)sys(192, addr, len, prot, flags, -1, 0);
}

void *memcpy(void *d, const void *s, unsigned n) { u8 *a = d; const u8 *b = s; while (n--) *a++ = *b++; return d; }
void *memset(void *d, int c, unsigned n) { u8 *a = d; while (n--) *a++ = (u8)c; return d; }
void *memmove(void *d, const void *s, unsigned n) {
    u8 *a = d; const u8 *b = s;
    if (a < b) while (n--) *a++ = *b++; else { a += n; b += n; while (n--) *--a = *--b; }
    return d;
}
static unsigned slen(const char *s) { unsigned n = 0; while (s[n]) n++; return n; }
static int scmp(const char *a, const char *b) { while (*a && *a == *b) a++, b++; return (u8)*a - (u8)*b; }
static int sicmp(const char *a, const char *b) {
    for (;; a++, b++) {
        int x = *a, y = *b;
        if (x >= 'A' && x <= 'Z') x += 32;
        if (y >= 'A' && y <= 'Z') y += 32;
        if (x != y || !x) return x - y;
    }
}
static void puts2(const char *s) { sys_write(2, s, slen(s)); }
static void puthex(u32 v) { char b[11]; int i; b[0]='0'; b[1]='x'; for (i = 0; i < 8; i++) b[2+i] = "0123456789abcdef"[(v >> (28 - 4*i)) & 15]; b[10]=0; puts2(b); }
static void putdec(i32 v) { char b[16]; int i = 15; int neg = v < 0; u32 u = neg ? -v : v; b[i] = 0; do { b[--i] = '0' + u % 10; u /= 10; } while (u); if (neg) b[--i] = '-'; puts2(b + i); }
static void die(const char *m) { puts2("FATAL: "); puts2(m); puts2("\n"); sys_exit(99); }
static i32 atoi2(const char *s) { i32 v = 0, n = 0; if (*s == '-') n = 1, s++; while (*s >= '0' && *s <= '9') v = v * 10 + *s++ - '0'; return n ? -v : v; }

/* ---------------- heap (simple, never reuses; deterministic) ---------------- */
static u8 *heap_base, *heap_ptr, *heap_end;
static void *halloc(u32 n, int zero) {
    u32 *p; n = (n + 15) & ~15u;
    if (heap_ptr + n + 16 > heap_end) die("heap exhausted");
    p = (u32 *)heap_ptr; heap_ptr += n + 16;
    p[0] = n; p[1] = 0x48454150;
    if (zero) memset(p + 4, 0, n);
    return p + 4;
}
#define OBJ_ADDR 0x01201000u
#define TEXT_BASE 0x01202000u
static u32 hsize(void *q) { return ((u32 *)q)[-4]; }

/* ---------------- file loading ---------------- */
static u8 *readfile(const char *path, u32 *len) {
    int fd = sys_open(path, 0, 0), n; u32 cap = 1 << 20, l = 0; u8 *b;
    if (fd < 0) { puts2(path); die(": cannot open"); }
    b = sys_mmap(0, 64 << 20, 3, 0x22);
    while ((n = sys_read(fd, b + l, cap)) > 0) l += n;
    sys_close(fd); *len = l; return b;
}

/* ---------------- PE loader ---------------- */
#define R32(p) (*(u32 *)(p))
#define R16(p) (*(u16 *)(p))
typedef struct { const char *name; u32 base; u32 size; u8 *img; } Mod;
static Mod mods[8]; static int nmods;
static void *resolve_import(const char *dll, const char *fn);

static Mod *load_pe(const char *path, const char *name, u32 want) {
    u32 len, pe, opt, nsec, i, base, isz, hsz, so, delta; u8 *f = readfile(path, &len), *img; Mod *m;
    pe = R32(f + 0x3c); nsec = R16(f + pe + 6); opt = pe + 24;
    base = R32(f + opt + 28); isz = R32(f + opt + 56); hsz = R32(f + opt + 60);
    if (!want) want = base;
    img = sys_mmap(want, (isz + 0xfff) & ~0xfff, 7, 0x32);
    if ((u32)img != want) die("mmap fixed failed");
    memcpy(img, f, hsz);
    so = opt + R16(f + pe + 20);
    for (i = 0; i < nsec; i++, so += 40) {
        u32 vsz = R32(f + so + 8), va = R32(f + so + 12), rsz = R32(f + so + 16), ro = R32(f + so + 20);
        u32 n = vsz && vsz < rsz ? vsz : rsz;
        memcpy(img + va, f + ro, n);
    }
    delta = want - base;
    if (delta) {
        u32 rva = R32(f + opt + 96 + 8 * 5), sz = R32(f + opt + 96 + 8 * 5 + 4), end = rva + sz;
        while (rva < end) {
            u32 page = R32(img + rva), bs = R32(img + rva + 4), k;
            if (!bs) break;
            for (k = 0; k < (bs - 8) / 2; k++) {
                u16 e = R16(img + rva + 8 + 2 * k);
                if ((e >> 12) == 3) *(u32 *)(img + page + (e & 0xfff)) += delta;
            }
            rva += bs;
        }
    }
    { /* imports */
        u32 rva = R32(f + opt + 96 + 8);
        while (R32(img + rva + 12)) {
            const char *dll = (char *)img + R32(img + rva + 12);
            u32 oft = R32(img + rva), ft = R32(img + rva + 16), t = oft ? oft : ft, k;
            for (k = 0; R32(img + t + 4 * k); k++) {
                u32 v = R32(img + t + 4 * k);
                const char *fn = (v & 0x80000000) ? "?ord" : (char *)img + v + 2;
                *(u32 *)(img + ft + 4 * k) = (u32)resolve_import(dll, fn);
            }
            rva += 20;
        }
    }
    m = &mods[nmods++]; m->name = name; m->base = want; m->size = isz; m->img = img;
    return m;
}
static u32 get_export(Mod *m, const char *fn) {
    u8 *img = m->img; u32 pe = R32(img + 0x3c), opt = pe + 24, rva = R32(img + opt + 96), i;
    u32 nn = R32(img + rva + 24), af = R32(img + rva + 28), an = R32(img + rva + 32), ao = R32(img + rva + 36);
    for (i = 0; i < nn; i++)
        if (!scmp((char *)img + R32(img + an + 4 * i), fn))
            return m->base + R32(img + af + 4 * R16(img + ao + 2 * i));
    return 0;
}

/* ---------------- global scenario state ---------------- */
static const char *g_dir; static char *g_text; static const char *g_out;
static u8 *pcm; static u32 pcm_len, pcm_cap;
static int g_argc; static char **g_argv;
static int msg_state;
static u32 msgids[64]; static const char *msgnames[64]; static int nmsg;
static Mod *mexe;

static u32 msgid(const char *n) { int i; for (i = 0; i < nmsg; i++) if (!scmp(msgnames[i], n)) return msgids[i]; die("unknown msg"); return 0; }

/* ---------------- fake COM audio objects (SAPI 4 IAudio / IAudioDest) ---------------- */
static u32 aud_vt[16], dst_vt[8]; static u32 aud_obj[2], dst_obj[2];
static STD u32 c_qi(u32 *self, u8 *iid, u32 *out) {
    if (iid[0] == 0x40 && iid[1] == 0xb3) { *out = OBJ_ADDR; return 0; }   /* IAudio */
    if (iid[0] == 0xa0 && iid[1] == 0x4d) { *out = OBJ_ADDR + 8; return 0; }   /* IAudioDest */
    *out = 0; return 0x80004002;
}
static STD u32 c_addref(u32 *s) { return 1; }
static STD u32 c_release(u32 *s) { return 1; }
static STD u32 c_freespace(u32 *s, u32 *space, u32 *eof) { if (space) *space = 0x100000; if (eof) *eof = 0; return 0; }
static u8 wavefmt[64]; static int got_fmt;
static STD u32 c_dataset(u32 *s, u8 *p, u32 n) {
    if (pcm_len + n > pcm_cap) die("pcm overflow");
    memcpy(pcm + pcm_len, p, n); pcm_len += n; return 0;
}
static STD u32 c_bookmark(u32 *s, u32 a) { return 0; }
static STD u32 c_a0(u32 *s) { return 0; }
static STD u32 c_a1(u32 *s, u32 a) { if (a && 0) *(u32 *)a = 0; return 0; }
static STD u32 c_levelget(u32 *s, u32 *a) { if (a) *a = 0xffff; return 0; }
static STD u32 c_passnotify(u32 *s, u32 a, u32 b, u32 c, u32 d, u32 e) { return 0; }
static STD u32 c_qwordget(u32 *s, u32 *a) { if (a) { a[0] = 0; a[1] = 0; } return 0; }
static STD u32 c_tofiletime(u32 *s, u32 *a, u32 *b) { if (b) { b[0] = 0; b[1] = 0; } return 0; }
static STD u32 c_wfget(u32 *s, u32 *sd) { return 0x80004001; }
static STD u32 c_wfset(u32 *s, u8 *p, u32 n) { memcpy(wavefmt, p, n < 64 ? n : 64); got_fmt = 1; return 0; }
static void com_init(void) {
    u32 *o = (u32 *)OBJ_ADDR;
    aud_obj[0] = (u32)aud_vt; dst_obj[0] = (u32)dst_vt;
    o[0] = (u32)aud_vt; o[2] = (u32)dst_vt;
    aud_vt[0] = dst_vt[0] = (u32)c_qi; aud_vt[1] = dst_vt[1] = (u32)c_addref; aud_vt[2] = dst_vt[2] = (u32)c_release;
    aud_vt[3] = (u32)c_a0; aud_vt[4] = (u32)c_levelget; aud_vt[5] = (u32)c_a1; aud_vt[6] = (u32)c_passnotify;
    aud_vt[7] = (u32)c_qwordget; aud_vt[8] = (u32)c_a0; aud_vt[9] = (u32)c_a0; aud_vt[10] = (u32)c_a0; aud_vt[11] = (u32)c_a0;
    aud_vt[12] = (u32)c_qwordget; aud_vt[13] = (u32)c_tofiletime; aud_vt[14] = (u32)c_wfget; aud_vt[15] = (u32)c_wfset;
    dst_vt[3] = (u32)c_freespace; dst_vt[4] = (u32)c_dataset; dst_vt[5] = (u32)c_bookmark;
}

/* ---------------- Win32 stubs ---------------- */
static u32 teb[64];
static u32 last_error;
static int trace = 0;
#define T(n) do { if (trace) { puts2("[api] " n "\n"); } } while (0)

static STD void *k_LocalAlloc(u32 fl, u32 n) { T("k_LocalAlloc"); T("LocalAlloc"); return halloc(n ? n : 1, fl & 0x40); }
static STD void *k_LocalLock(void *h) { T("k_LocalLock"); return h; }
static STD u32 k_LocalFree(void *h) { T("k_LocalFree"); return 0; }
static STD void *k_GlobalAlloc(u32 fl, u32 n) { T("k_GlobalAlloc"); T("GlobalAlloc"); return halloc(n ? n : 1, fl & 0x40); }
static STD void *k_GlobalLock(void *h) { T("k_GlobalLock"); return h; }
static STD u32 k_GlobalUnlock(void *h) { T("k_GlobalUnlock"); return 1; }
static STD u32 k_GlobalFree(void *h) { T("k_GlobalFree"); return 0; }
static STD u32 k_SetHandleCount(u32 n) { T("k_SetHandleCount"); return n; }
static STD void k_RaiseException(u32 a, u32 b, u32 c, u32 d) { T("k_RaiseException"); die("RaiseException"); }
static STD u32 k_IsBad(void *p, u32 n) { T("k_IsBad"); return 0; }
static STD u32 k_SetUnhandledExceptionFilter(u32 f) { T("k_SetUnhandledExceptionFilter"); return 0; }
static STD u32 k_UnhandledExceptionFilter(u32 f) { T("k_UnhandledExceptionFilter"); die("UnhandledExceptionFilter"); return 0; }
static STD u32 k_WriteFile(u32 h, void *b, u32 n, u32 *w, void *o) { T("k_WriteFile"); sys_write(2, b, n); if (w) *w = n; return 1; }
static STD u32 k_HeapCreate(u32 a, u32 b, u32 c) { T("k_HeapCreate"); return 0x7777; }
static STD u32 k_HeapDestroy(u32 h) { T("k_HeapDestroy"); return 1; }
static STD void *k_HeapAlloc(u32 h, u32 fl, u32 n) { T("k_HeapAlloc"); return halloc(n ? n : 1, fl & 8); }
static STD u32 k_HeapFree(u32 h, u32 fl, void *p) { T("k_HeapFree"); return 1; }
static STD u32 k_HeapSize(u32 h, u32 fl, void *p) { T("k_HeapSize"); return hsize(p); }
static STD void *k_HeapReAlloc(u32 h, u32 fl, void *p, u32 n) { T("k_HeapReAlloc");
    void *q;
    if (fl & 0x10) { if (n <= hsize(p)) return p; return 0; } /* HEAP_REALLOC_IN_PLACE_ONLY */
    q = halloc(n ? n : 1, fl & 8);
    memcpy(q, p, hsize(p) < n ? hsize(p) : n);
    return q;
}
static STD void *k_VirtualAlloc(void *a, u32 n, u32 type, u32 prot) { T("k_VirtualAlloc");
    if (a) return a;  /* commit inside previously reserved range */
    { u8 *p; n = (n + 0xffff) & ~0xffffu; heap_ptr = (u8 *)(((u32)heap_ptr + 0xffff) & ~0xffffu); p = heap_ptr;
      if (p + n > heap_end) die("VirtualAlloc exhausted"); heap_ptr += n; memset(p, 0, n); return p; }
}
static STD u32 k_VirtualFree(void *a, u32 n, u32 type) { T("k_VirtualFree"); if (type & 0x4000) memset(a, 0, n); return 1; }
static STD u32 k_GetCPInfo(u32 cp, u8 *info) { T("k_GetCPInfo"); memset(info, 0, 20); R32(info) = 1; info[4] = '?'; return 1; }
static STD u32 k_GetACP(void) { T("k_GetACP"); return 1252; }
static STD u32 k_GetOEMCP(void) { T("k_GetOEMCP"); return 437; }
static char env_a[4] = {0, 0, 0, 0}; static u16 env_w[4] = {0, 0, 0, 0};
static STD void *k_GetEnvironmentStrings(void) { T("k_GetEnvironmentStrings"); return (void *)(OBJ_ADDR + 0x200); }
static STD void *k_GetEnvironmentStringsW(void) { T("k_GetEnvironmentStringsW"); return 0; }
static STD u32 k_FreeEnvironmentStrings(void *p) { T("k_FreeEnvironmentStrings"); return 1; }
static STD u32 k_GetModuleFileNameA(u32 h, char *b, u32 n) { T("k_GetModuleFileNameA"); const char *s = "C:\\STLTTS.EXE"; u32 l = slen(s); memcpy(b, s, l + 1); return l; }
static STD u32 k_GetStringTypeA(u32 lc, u32 t, const char *s, i32 n, u16 *o) { T("k_GetStringTypeA"); return 0; }
static STD u32 k_GetStringTypeW(u32 t, const u16 *s, i32 n, u16 *o) { T("k_GetStringTypeW"); return 0; }
static STD u32 k_LCMapStringA(u32 lc, u32 fl, const char *s, i32 n, char *d, i32 dn) { T("k_LCMapStringA"); return 0; }
static STD u32 k_LCMapStringW(u32 lc, u32 fl, const u16 *s, i32 n, u16 *d, i32 dn) { T("k_LCMapStringW"); return 0; }
static STD u32 k_MultiByteToWideChar(u32 cp, u32 fl, const u8 *s, i32 n, u16 *d, i32 dn) { T("k_MultiByteToWideChar");
    i32 i; if (n < 0) n = slen((const char *)s) + 1;
    if (!dn) return n;
    for (i = 0; i < n && i < dn; i++) d[i] = s[i];
    return i;
}
static STD u32 k_WideCharToMultiByte(u32 cp, u32 fl, const u16 *s, i32 n, u8 *d, i32 dn, void *dc, void *ud) { T("k_WideCharToMultiByte");
    i32 i; if (n < 0) { n = 0; while (s[n]) n++; n++; }
    if (!dn) return n;
    for (i = 0; i < n && i < dn; i++) d[i] = (u8)s[i];
    return i;
}
static STD u32 k_GetVersion(void) { T("k_GetVersion"); return 0x05650004; }
static char cmdline[] = "STLTTS.EXE";
static STD char *k_GetCommandLineA(void) { T("k_GetCommandLineA"); memcpy((char *)(OBJ_ADDR + 0x220), cmdline, sizeof cmdline); return (char *)(OBJ_ADDR + 0x220); }
static STD void k_GetStartupInfoA(u8 *si) { T("k_GetStartupInfoA"); memset(si, 0, 68); R32(si) = 68; }
static STD u32 k_GetModuleHandleA(const char *n) { T("k_GetModuleHandleA"); return n ? 0 : 0x400000; }
static STD u32 k_GetCurrentProcess(void) { T("k_GetCurrentProcess"); return 0xffffffff; }
static STD u32 k_GetStdHandle(u32 n) { T("k_GetStdHandle"); return 0x100 + (n & 0xf); }
static STD u32 k_GetFileType(u32 h) { T("k_GetFileType"); return 2; }
static void finish(void);
static STD void k_ExitProcess(u32 c) { T("k_ExitProcess"); finish(); }
static STD u32 k_TerminateProcess(u32 h, u32 c) { T("k_TerminateProcess"); finish(); return 0; }
static STD void k_RtlUnwind(u32 a, u32 b, u32 c, u32 d) { T("k_RtlUnwind"); die("RtlUnwind"); }
static STD u32 k_LoadLibraryA(const char *n) { T("k_LoadLibraryA");
    int i;
    for (i = 0; i < nmods; i++) if (!sicmp(mods[i].name, n)) return mods[i].base;
    if (trace) { puts2("LoadLibrary miss "); puts2(n); puts2("\n"); }
    return 0;
}
static STD u32 k_FreeLibrary(u32 h) { T("k_FreeLibrary"); return 1; }
static STD u32 k_GetProcAddress(u32 h, const char *n) { T("k_GetProcAddress");
    int i;
    for (i = 0; i < nmods; i++) if (mods[i].base == h) return get_export(&mods[i], n);
    return 0;
}
static STD u32 k_GetLastError(void) { T("k_GetLastError"); return last_error; }
static STD void k_SetLastError(u32 e) { T("k_SetLastError"); last_error = e; }
static STD u32 k_GetCurrentThreadId(void) { T("k_GetCurrentThreadId"); return 1; }
static u32 tls[64]; static int ntls;
static STD u32 k_TlsAlloc(void) { T("k_TlsAlloc"); return ntls++; }
static STD u32 k_TlsFree(u32 i) { T("k_TlsFree"); return 1; }
static STD u32 k_TlsGetValue(u32 i) { T("k_TlsGetValue"); return tls[i]; }
static STD u32 k_TlsSetValue(u32 i, u32 v) { T("k_TlsSetValue"); tls[i] = v; return 1; }

/* USER32 */
static void scenario_setup(void);
static STD u32 u_RegisterWindowMessageA(const char *n) { T("u_RegisterWindowMessageA"); msgnames[nmsg] = n; msgids[nmsg] = 0xc000 + nmsg; return msgids[nmsg++]; }
static STD u32 u_RegisterClassA(void *wc) { T("u_RegisterClassA"); return 1; }
static STD u32 u_DefWindowProcA(u32 a, u32 b, u32 c, u32 d) { T("u_DefWindowProcA"); return 0; }
static STD u32 u_TranslateMessage(void *m) { T("u_TranslateMessage"); return 0; }
static STD u32 u_DispatchMessageA(void *m) { T("u_DispatchMessageA"); return 0; }
static STD u32 u_PeekMessageA(u32 *m, u32 h, u32 a, u32 b, u32 r) { T("u_PeekMessageA"); return 0; }
static STD u32 u_MessageBoxA(u32 h, const char *t, const char *c, u32 f) { T("u_MessageBoxA"); puts2("MessageBox: "); puts2(t ? t : "(null)"); puts2(" / "); puts2(c ? c : ""); puts2("\n"); return 1; }
static int bufs_waiting;
static char *script; static u32 utt_ends[4096]; static int nutt;
static void apply_opt(char *a);
static STD u32 u_GetMessageA(u32 *m, u32 h, u32 a, u32 b) { T("u_GetMessageA");
    memset(m, 0, 28);
    if (!script) {
        if (msg_state == 0) { scenario_setup(); msg_state = 1; m[1] = msgid("TXTDTA"); return 1; }
        return 0;
    }
    if (msg_state) utt_ends[nutt++] = pcm_len;
    msg_state = 1;
    while (*script) {
        char *l = script, *e = l; while (*e && *e != '\n') e++;
        script = *e ? e + 1 : e; *e = 0;
        if (l[0] == 's' && l[1] == 'e' && l[2] == 't' && l[3] == ' ') { apply_opt(l + 4); continue; }
        if (l[0] == 's' && l[1] == 'a' && l[2] == 'y' && l[3] == ' ') {
            u32 tl; u8 *t = readfile(l + 4, &tl);
            memset((void *)TEXT_BASE, 0, 0x100000); memcpy((void *)TEXT_BASE, t, tl);
            bufs_waiting = 1; m[1] = msgid("TXTDTA"); return 1;
        }
    }
    return 0;
}
/* WINMM */
static u32 fake_time;
static STD u32 w_timeGetTime(void) { T("w_timeGetTime"); return fake_time += 10; }
static STD u32 w_bad(void) { T("w_bad"); die("waveOut called"); return 0; }

/* ---------------- TTSAPI stubs (cdecl) ---------------- */
static CDE u32 t_zero(void) { T("t_zero"); return 0; }
static CDE u32 t_one(void) { T("t_one"); return 1; }
static CDE u32 t_GetTtsData(void) { T("t_GetTtsData"); return (u32)g_text; }
static CDE u32 t_TtsBuffersWaiting(void) { T("t_TtsBuffersWaiting"); if (bufs_waiting) { bufs_waiting--; return 1; } return 0; }
static CDE u32 t_TtsFreeData(u32 p) { T("t_TtsFreeData"); return 0; }
static CDE u32 t_GetAudioObject(void) { T("t_GetAudioObject"); return OBJ_ADDR; }
static CDE u32 t_InitGlueServer(void) { T("t_InitGlueServer"); return 1; }
static CDE u32 t_ClientSentinel(void) { T("t_ClientSentinel"); return 0; }
static CDE u32 t_GetWinExecErrorTxt(u32 e) { T("t_GetWinExecErrorTxt"); memcpy((char *)(OBJ_ADDR + 0x240), "err", 4); return OBJ_ADDR + 0x240; }
static CDE u32 t_ReturnError(u32 e) { T("t_ReturnError"); if (e && trace) { puts2("ReturnError "); putdec(e); puts2("\n"); } return 0; }

typedef struct { const char *dll, *fn; void *p; } Stub;
static Stub stubs[] = {
    {"KERNEL32", "LocalAlloc", k_LocalAlloc}, {"KERNEL32", "LocalLock", k_LocalLock}, {"KERNEL32", "LocalFree", k_LocalFree},
    {"KERNEL32", "GlobalAlloc", k_GlobalAlloc}, {"KERNEL32", "GlobalLock", k_GlobalLock}, {"KERNEL32", "GlobalUnlock", k_GlobalUnlock},
    {"KERNEL32", "GlobalFree", k_GlobalFree}, {"KERNEL32", "SetHandleCount", k_SetHandleCount}, {"KERNEL32", "RaiseException", k_RaiseException},
    {"KERNEL32", "IsBadCodePtr", k_IsBad}, {"KERNEL32", "IsBadWritePtr", k_IsBad}, {"KERNEL32", "IsBadReadPtr", k_IsBad},
    {"KERNEL32", "SetUnhandledExceptionFilter", k_SetUnhandledExceptionFilter}, {"KERNEL32", "UnhandledExceptionFilter", k_UnhandledExceptionFilter},
    {"KERNEL32", "WriteFile", k_WriteFile}, {"KERNEL32", "HeapCreate", k_HeapCreate}, {"KERNEL32", "HeapDestroy", k_HeapDestroy},
    {"KERNEL32", "HeapAlloc", k_HeapAlloc}, {"KERNEL32", "HeapFree", k_HeapFree}, {"KERNEL32", "HeapSize", k_HeapSize},
    {"KERNEL32", "HeapReAlloc", k_HeapReAlloc}, {"KERNEL32", "VirtualAlloc", k_VirtualAlloc}, {"KERNEL32", "VirtualFree", k_VirtualFree},
    {"KERNEL32", "GetCPInfo", k_GetCPInfo}, {"KERNEL32", "GetACP", k_GetACP}, {"KERNEL32", "GetOEMCP", k_GetOEMCP},
    {"KERNEL32", "GetEnvironmentStrings", k_GetEnvironmentStrings}, {"KERNEL32", "GetEnvironmentStringsW", k_GetEnvironmentStringsW},
    {"KERNEL32", "FreeEnvironmentStringsA", k_FreeEnvironmentStrings}, {"KERNEL32", "FreeEnvironmentStringsW", k_FreeEnvironmentStrings},
    {"KERNEL32", "GetModuleFileNameA", k_GetModuleFileNameA}, {"KERNEL32", "GetStringTypeA", k_GetStringTypeA}, {"KERNEL32", "GetStringTypeW", k_GetStringTypeW},
    {"KERNEL32", "LCMapStringA", k_LCMapStringA}, {"KERNEL32", "LCMapStringW", k_LCMapStringW},
    {"KERNEL32", "MultiByteToWideChar", k_MultiByteToWideChar}, {"KERNEL32", "WideCharToMultiByte", k_WideCharToMultiByte},
    {"KERNEL32", "GetVersion", k_GetVersion}, {"KERNEL32", "GetCommandLineA", k_GetCommandLineA}, {"KERNEL32", "GetStartupInfoA", k_GetStartupInfoA},
    {"KERNEL32", "GetModuleHandleA", k_GetModuleHandleA}, {"KERNEL32", "GetCurrentProcess", k_GetCurrentProcess},
    {"KERNEL32", "GetStdHandle", k_GetStdHandle}, {"KERNEL32", "GetFileType", k_GetFileType},
    {"KERNEL32", "ExitProcess", k_ExitProcess}, {"KERNEL32", "TerminateProcess", k_TerminateProcess}, {"KERNEL32", "RtlUnwind", k_RtlUnwind},
    {"KERNEL32", "LoadLibraryA", k_LoadLibraryA}, {"KERNEL32", "FreeLibrary", k_FreeLibrary}, {"KERNEL32", "GetProcAddress", k_GetProcAddress},
    {"KERNEL32", "GetLastError", k_GetLastError}, {"KERNEL32", "SetLastError", k_SetLastError}, {"KERNEL32", "GetCurrentThreadId", k_GetCurrentThreadId},
    {"KERNEL32", "TlsAlloc", k_TlsAlloc}, {"KERNEL32", "TlsFree", k_TlsFree}, {"KERNEL32", "TlsGetValue", k_TlsGetValue}, {"KERNEL32", "TlsSetValue", k_TlsSetValue},
    {"USER32", "RegisterWindowMessageA", u_RegisterWindowMessageA}, {"USER32", "RegisterClassA", u_RegisterClassA},
    {"USER32", "DefWindowProcA", u_DefWindowProcA}, {"USER32", "TranslateMessage", u_TranslateMessage}, {"USER32", "DispatchMessageA", u_DispatchMessageA},
    {"USER32", "PeekMessageA", u_PeekMessageA}, {"USER32", "MessageBoxA", u_MessageBoxA}, {"USER32", "GetMessageA", u_GetMessageA},
    {"WINMM", "timeGetTime", w_timeGetTime},
    {"TTSAPI", "GetTtsData", t_GetTtsData}, {"TTSAPI", "TtsBuffersWaiting", t_TtsBuffersWaiting}, {"TTSAPI", "TtsFreeData", t_TtsFreeData},
    {"TTSAPI", "GetAudioObject", t_GetAudioObject}, {"TTSAPI", "InitGlueServer", t_InitGlueServer}, {"TTSAPI", "ClientSentinel", t_ClientSentinel},
    {"TTSAPI", "GetWinExecErrorTxt", t_GetWinExecErrorTxt}, {"TTSAPI", "ReturnError", t_ReturnError},
    {0, 0, 0}
};
/* unknown imports: generate a trampoline that reports the name */
static char *unk_names[256]; static int nunk;
static u8 unk_code[256 * 16];
static CDE void unk_hit(u32 idx) { puts2("unimplemented import: "); puts2(unk_names[idx]); puts2("\n"); sys_exit(98); }
static void *resolve_import(const char *dll, const char *fn) {
    int i; u8 *c;
    for (i = 0; stubs[i].dll; i++) {
        unsigned l = slen(stubs[i].dll);
        if (!sicmp(stubs[i].fn, fn)) {
            char d[32]; memcpy(d, dll, l); d[l] = 0;
            if (!sicmp(d, stubs[i].dll)) return stubs[i].p;
        }
    }
    /* TTSAPI functions not listed: harmless no-ops returning 0 (cdecl) */
    if (!sicmp(dll, "TTSAPI.dll")) return (void *)t_zero;
    if (!sicmp(dll, "WINMM.dll")) return (void *)w_bad;
    unk_names[nunk] = (char *)fn;
    c = unk_code + 16 * nunk;
    c[0] = 0x68; *(u32 *)(c + 1) = nunk;            /* push idx */
    c[5] = 0xb8; *(u32 *)(c + 6) = (u32)unk_hit;     /* mov eax, unk_hit */
    c[10] = 0xff; c[11] = 0xd0;                      /* call eax */
    nunk++;
    return c;
}

/* ---------------- scenario ---------------- */
typedef CDE u32 (*fn1)(u32);
typedef CDE u32 (*fn0)(void);
static void call1(u32 a, u32 v) { ((fn1)a)(v); }
static void apply_opt(char *a) {
        i32 v = atoi2(a + 2);
        switch (a[0]) {
        case 'g': if (v) ((fn0)0x4137e0)(); else ((fn0)0x413820)(); break;
        case 's': call1(0x4138e0, v); break;
        case 'p': call1(0x413920, v); break;
        case 'v': call1(0x413a20, v); break;
        case 'b': call1(0x4138a0, v); break;
        case 'n': call1(0x413870, v); break;
        case 't': trace = v; break;
        default: die("bad option");
        }
}
static void scenario_setup(void) {
    int i;
    for (i = 4; i < g_argc; i++) {
        char *a = g_argv[i]; i32 v = atoi2(a + 2);
        switch (a[0]) {
        case 'g': if (v) ((fn0)0x4137e0)(); else ((fn0)0x413820)(); break;
        case 's': call1(0x4138e0, v); break;
        case 'p': call1(0x413920, v); break;
        case 'v': call1(0x413a20, v); break;
        case 'b': call1(0x4138a0, v); break;
        case 'n': call1(0x413870, v); break;
        case 't': trace = v; break;
        default: die("bad option");
        }
    }
    bufs_waiting = 1;
}
static u8 *stack_lo, *stack_hi;
static void finish(void) {
    int fd = sys_open(g_out, 01 | 0100 | 01000, 0644);
    if (fd < 0) die("cannot open output");
    sys_write(fd, pcm, pcm_len); sys_close(fd);
    if (script) { int i; char b[16]; char nm[300]; unsigned l = slen(g_out); memcpy(nm, g_out, l); memcpy(nm + l, ".idx", 5);
      fd = sys_open(nm, 01 | 0100 | 01000, 0644);
      for (i = 0; i < nutt; i++) { u32 v = utt_ends[i]; int k = 15; b[k] = '\n'; do { b[--k] = '0' + v % 10; v /= 10; } while (v); sys_write(fd, b + k, 16 - k); }
      sys_close(fd); }
    if (trace) { u32 *p = (u32 *)stack_lo; while (*p == 0xdeadbeef) p++; puts2("heap used "); puthex(heap_ptr - heap_base); puts2(" stack used "); puthex(stack_hi - (u8 *)p); puts2("\n"); }
    sys_exit(0);
}

static void setup_fs(void) {
    struct { u32 entry, base, limit, flags; } ud;
    u32 sel;
    memset(teb, 0, sizeof teb);
    teb[0] = 0xffffffff; teb[1] = 0xbfff0000; teb[2] = 0x00000000; teb[6] = (u32)teb;
    ud.entry = (u32)-1; ud.base = (u32)teb; ud.limit = 0xfffff;
    ud.flags = 1 /*seg_32bit*/ | (1 << 4) /*limit_in_pages*/ | (1 << 6) /*useable*/;
    if (sys(243, (i32)&ud, 0, 0, 0, 0, 0) != 0) die("set_thread_area");
    sel = (ud.entry << 3) | 3;
    __asm__ volatile("mov %0, %%fs" :: "r"(sel));
}

static void sighandler(int sig, void *info, u8 *uc) {
    /* ucontext: uc_mcontext at offset 20; gregs: GS FS ES DS EDI ESI EBP ESP EBX EDX ECX EAX TRAPNO ERR EIP */
    u32 *g = (u32 *)(uc + 20);
    puts2("SIGNAL "); putdec(sig); puts2(" eip="); puthex(g[14]); puts2(" esp="); puthex(g[7]);
    puts2(" eax="); puthex(g[11]); puts2(" ecx="); puthex(g[10]); puts2(" edx="); puthex(g[9]);
    puts2(" ebx="); puthex(g[8]); puts2(" esi="); puthex(g[5]); puts2(" edi="); puthex(g[4]); puts2("\n");
    sys_exit(97);
}
static void install_sig(void) {
    struct { void *h; u32 flags; void *restorer; u32 mask[2]; } sa;
    memset(&sa, 0, sizeof sa); sa.h = (void *)sighandler; sa.flags = 4 /*SA_SIGINFO*/;
    sys(174, 11, (i32)&sa, 0, 8, 0, 0); sys(174, 4, (i32)&sa, 0, 8, 0, 0);
    sys(174, 8, (i32)&sa, 0, 8, 0, 0); sys(174, 7, (i32)&sa, 0, 8, 0, 0);
}

static char pathbuf[512];
static const char *pjoin(const char *a, const char *b) { unsigned l = slen(a); memcpy(pathbuf, a, l); pathbuf[l] = '/'; memcpy(pathbuf + l + 1, b, slen(b) + 1); return pathbuf; }

int cmain(int argc, char **argv) {
    u32 tl; u8 *t;
    g_argc = argc; g_argv = argv;
    if (argc < 4) die("usage: oracle dir text out [opts]");
    g_dir = argv[1]; g_out = argv[3];
    install_sig(); { int i; for (i = 4; i < argc; i++) if (argv[i][0]=='t') trace = 1; }
    heap_base = heap_ptr = sys_mmap(0x00900000, 0x00800000, 3, 0x32); heap_end = heap_base + 0x00800000;
    if ((u32)heap_base != 0x00900000) die("heap map");
    if ((u32)sys_mmap(0x01200000, 0x00102000 + 0x1000, 3, 0x32) != 0x01200000) die("obj map");
    pcm_cap = 256 << 20; pcm = sys_mmap(0, pcm_cap, 3, 0x22);
    g_text = (char *)TEXT_BASE;
    if (argv[2][0] == '@') { t = readfile(argv[2] + 1, &tl); script = (char *)sys_mmap(0, tl + 4096, 3, 0x22); memcpy(script, t, tl); script[tl] = 0; }
    else { t = readfile(argv[2], &tl); memcpy(g_text, t, tl); g_text[tl] = 0; }
    com_init();
    load_pe(pjoin(g_dir, "MSAMPLES.DLL"), "msamples.dll", 0x00500000);
    load_pe(pjoin(g_dir, "FSAMPLES.DLL"), "fsamples.dll", 0x00580000);
    load_pe(pjoin(g_dir, "NSAMPLES.DLL"), "nsamples.dll", 0x00600000);
    mexe = load_pe(pjoin(g_dir, "STLTTS.EXE"), "stltts.exe", 0x400000);
    setup_fs();
    { u32 *p; stack_lo = sys_mmap(0x01100000, 0x100000, 3, 0x32); stack_hi = (u8 *)0x011ffff0; for (p = (u32 *)stack_lo; p < (u32 *)stack_hi; p++) *p = 0xdeadbeef; }
    __asm__ volatile("mov %0, %%esp\n\tpush %1\n\tret" :: "r"(0x011ffff0), "r"(0x400000 + 0x36660));
    { u16 cw = 0x027f; __asm__ volatile("fninit\n\tfldcw %0" :: "m"(cw)); }
    ((fn0)(0x400000 + 0x36660))();
    die("entry returned");
    return 0;
}

__asm__(".globl _start\n_start:\n\txor %ebp,%ebp\n\tmov (%esp),%eax\n\tlea 4(%esp),%ecx\n\tand $-16,%esp\n\tsub $8,%esp\n\tpush %ecx\n\tpush %eax\n\tcall cmain\n\thlt\n");
