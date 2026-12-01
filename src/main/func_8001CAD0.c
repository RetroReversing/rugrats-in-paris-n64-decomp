#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80066DF0;
extern s32 D_80066DF4;
extern s32 D_80066DF8;
extern s32 D_80066DFC;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *D_8011B8EC;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8001CAD0_temp_a3;

s32 func_8001CAD0(void) {
    void *temp_a3;

    gRawWords(D_8011B8EC++, 0xED000000 | ((s32) ((f32) D_80066DF0 * 4.0f) & 0xFFF) << 0xC | (s32) ((f32) D_80066DF4 * 4.0f) & 0xFFF, (((s32) ((f32) (D_80066DF0 + D_80066DF8) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_80066DF4 + D_80066DFC) * 4.0f) & 0xFFF));
    return 1;
}

