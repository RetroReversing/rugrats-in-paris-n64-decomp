#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef union { struct { u32 w0, w1; } words; u64 force_align; } Gfx;
#define G(p, a, b) { Gfx *_g = (p); _g->words.w0 = (a); _g->words.w1 = (b); }
typedef struct { s16 x, y, z; u8 pad[10]; } Vtx;
extern Vtx gBackdropVerts[4];
extern Gfx *gDlWritePtr;
extern u8 gBackdropEnabled;
extern f32 gBackdropDepth;

/* Appends the display list for the backdrop quad to gDlWritePtr. Sets each of its four vertices' z to one past -gBackdropDepth first. Writes nothing when gBackdropEnabled is 0. Returns 1. */
s32 func_8001C17C(void) {
    s32 depth = -(s32)gBackdropDepth;
    if (gBackdropEnabled == 0) {
        return 1;
    }
    {
        s16 vertZ = depth - 1;
        gBackdropVerts[0].z = vertZ;
        gBackdropVerts[1].z = vertZ;
        gBackdropVerts[2].z = vertZ;
        gBackdropVerts[3].z = vertZ;
    }
    G(gDlWritePtr++, 0xE7000000, 0);
    G(gDlWritePtr++, 0xD7000000, 0x80008000);
    G(gDlWritePtr++, 0x01004008, (u32)((s8 *)&gBackdropVerts - 0x80000000));
    G(gDlWritePtr++, 0xE3000A01, 0);
    G(gDlWritePtr++, 0xFCFFFFFF, 0xFFFE793C);
    G(gDlWritePtr++, 0xE200001C, 0x0F0A4000);
    G(gDlWritePtr++, 0x06000402, 0x00000604);
    return 1;
}

