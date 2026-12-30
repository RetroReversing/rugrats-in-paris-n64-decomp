#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef union { struct { u32 w0, w1; } words; u64 force_align; } Gfx;
#define G(p, a, b) { Gfx *_g = (p); _g->words.w0 = (a); _g->words.w1 = (b); }
/* Writes the RDP commands that load one texture block from texAddr (a KSEG0 address, converted to physical) and end the display list. */ void func_80031334(s32 arg0, u32 texAddr, Gfx *dl) {
    G(dl++, 0xE7000000, 0); G(dl++, 0xFD100000, texAddr - 0x80000000); G(dl++, 0xE8000000, 0); G(dl++, 0xF5000100, 0x07000000); G(dl++, 0xE6000000, 0); G(dl++, 0xF0000000, 0x073FC000); G(dl++, 0xE7000000, 0);
    G(dl++, 0xDF000000, 0);
}

