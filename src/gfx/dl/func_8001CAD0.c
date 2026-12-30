#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gIrisX;
extern s32 gIrisY;
extern s32 gIrisWidth;
extern s32 gIrisHeight;
typedef union { struct { unsigned int w0; unsigned int w1; } words; long long force_structure_alignment; } Gfx;
#ifndef _SHIFTL
#define _SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#endif
#ifndef gRawWords
#define gRawWords(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#endif
extern Gfx *gDlWritePtr;

typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_8001CAD0_temp_a3;

/* Appends a G_SETSCISSOR command that clips to the iris rectangle, with corners in quarter-pixel units. */ s32 func_8001CAD0(void) {
    void *temp_a3;

    gRawWords(gDlWritePtr++, 0xED000000 | ((s32) ((f32) gIrisX * 4.0f) & 0xFFF) << 0xC | (s32) ((f32) gIrisY * 4.0f) & 0xFFF, (((s32) ((f32) (gIrisX + gIrisWidth) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (gIrisY + gIrisHeight) * 4.0f) & 0xFFF));
    return 1;
}

