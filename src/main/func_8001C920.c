#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void guMtxIdent(void *);
typedef union { struct { u32 w0, w1; } words; u64 force_align; } Gfx;
#define G(p, a, b) { Gfx *_g = (p); _g->words.w0 = (a); _g->words.w1 = (b); }
typedef struct { s16 x, y, z; u8 pad[10]; } Vtx;
extern Vtx backdropVerts[4];
extern s32 backdropMatrix;
extern Gfx *gDlWritePtr;
extern f32 gBackdropDepth;

/* Sets the depth of the four backdrop quad vertices, then appends the RDP and RSP commands that draw the quad to the display list. */
s32 func_8001C920(void) {
    s16 vertZ = -(s32)gBackdropDepth - 5;
    backdropVerts[0].z = vertZ;
    backdropVerts[1].z = vertZ;
    backdropVerts[2].z = vertZ;
    backdropVerts[3].z = vertZ;
    G(gDlWritePtr++, 0xE7000000, 0);
    guMtxIdent(&backdropMatrix);
    G(gDlWritePtr++, 0xDA380003, (u32)((s8 *)&backdropMatrix - 0x80000000));
    G(gDlWritePtr++, 0xD9FFFBFF, 0);
    G(gDlWritePtr++, 0xD9FFFFFF, 0x00200000);
    G(gDlWritePtr++, 0xD7000000, 0x80008000);
    G(gDlWritePtr++, 0xE3000A01, 0);
    G(gDlWritePtr++, 0xFCFFFFFF, 0xFFFE793C);
    G(gDlWritePtr++, 0xE200001C, 0x00504240);
    G(gDlWritePtr++, 0x01004008, (u32)((s8 *)&backdropVerts - 0x80000000));
    G(gDlWritePtr++, 0x06000402, 0x00000604);
    return 1;
}
