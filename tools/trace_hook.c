/* Debug-only: CYB_STOP=<hexaddr>,<n> dumps engine memory at the n-th entry of a function.
   CYB_CALLS=<file> logs every function entry with esp and first stack args. */
#include <stdio.h>
#include <stdlib.h>
#include "cyb_mem.h"
static u32 stop_addr, stop_n, hits; static FILE *calls; static int init;
void cyb_trace_hook(ctx *C, u32 addr)
{
    if (!init) {
        const char *s = getenv("CYB_STOP"), *c = getenv("CYB_CALLS");
        init = 1;
        if (s) sscanf(s, "%x,%u", &stop_addr, &stop_n);
        if (c) calls = fopen(c, "w");
    }
    if (calls) fprintf(calls, "%x %x %x %x\n", addr, RD(C->esp + 4), RD(C->esp + 8), C->eax);
    if (addr == stop_addr && ++hits == stop_n) {
        FILE *f = fopen("/tmp/lib_mem.bin", "wb");
        fwrite(MP(0x43e000u, 0xae000u), 1, 0xae000u, f);
        fwrite(MP(HEAP_BASE, 0x100000u), 1, 0x100000u, f);
        fclose(f);
        fprintf(stderr, "dumped at %x hit %u esp=%x\n", addr, hits, C->esp);
        exit(0);
    }
}
