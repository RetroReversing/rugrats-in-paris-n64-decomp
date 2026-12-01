#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef union { struct { u32 w0, w1; } words; u64 force_align; } Gfx;
#define G(p, a, b) { Gfx *_g = (p); _g->words.w0 = (a); _g->words.w1 = (b); }
void func_80031334(s32 arg0, u32 arg1, Gfx *pkt) {
    G(pkt++, 0xE7000000, 0); G(pkt++, 0xFD100000, arg1 - 0x80000000); G(pkt++, 0xE8000000, 0); G(pkt++, 0xF5000100, 0x07000000); G(pkt++, 0xE6000000, 0); G(pkt++, 0xF0000000, 0x073FC000); G(pkt++, 0xE7000000, 0);
    G(pkt++, 0xDF000000, 0);
}

