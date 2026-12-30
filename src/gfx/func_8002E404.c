#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;
typedef struct { s32 flags; u16 idx[3]; u16 pad; u8 col[3]; u8 pad2[5]; u8 uv[3][2]; } TriTex;
typedef struct { s32 w0; s32 w1; } Pkt;
typedef struct { s32 flags; u8 pad[0x28]; u32 count; } Obj;
typedef struct { u8 pad[0x14]; u8 w; u8 h; } Tex;
typedef struct { u8 pad[0x10]; s32 m10; s32 m14; } RM;
typedef struct { s32 a; s32 b; } RMEnt;
extern void gfxSetRenderMode(void **, s32, s32);

// Appends the display-list commands that draw one textured triangle. Large objects take
// the vertex-count path instead, which emits the same triangle through a vertex list.
void func_8002E404(Obj *obj, TriTex *triIn, void **dl, Tex *texIn) {
    Tex *tex;
    TriTex *tri;
    u32 i;
    s32 colour;
    s32 sv;
    Pkt *cmdV0, *cmdV1, *cmdV2, *cmdUv, *cmdTri, *cmdShade0, *cmdShade1, *cmdShade2, *cmdUvAlt, *cmdEnd, *cmdVtxLoad;
    tex = texIn;
    tri = triIn;
    if (obj->count < 0x21) {
        colour = tri->col[0] << 24;
        colour |= tri->col[1] << 16;
        colour |= tri->col[2] << 8;
        if (tri->flags & 0x02000000) {
            obj->flags |= 0x02000000;
            colour |= 0x7F;
            gfxSetRenderMode(dl, ((RM *)gRenderModeTable)->m10, ((RM *)gRenderModeTable)->m14);
        } else {
            gfxSetRenderMode(dl, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].a, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].b);
            colour |= 0xFF;
        }
        cmdV0 = *dl; *dl = cmdV0 + 1;
        cmdV0->w0 = ((tri->idx[0] * 2) & 0xFFFF) | 0x02100000;
        cmdV0->w1 = colour;
        cmdV1 = *dl; *dl = cmdV1 + 1;
        cmdV1->w0 = ((tri->idx[1] * 2) & 0xFFFF) | 0x02100000;
        cmdV1->w1 = colour;
        cmdV2 = *dl; *dl = cmdV2 + 1;
        cmdV2->w0 = ((tri->idx[2] * 2) & 0xFFFF) | 0x02100000;
        cmdV2->w1 = colour;
        for (i = 0; i < 3; i++) {
            f32 u, v; s32 su;
            u = ((((f32)tri->uv[i][0] / 255.0f) * (f32)tex->w) - 0.5f) * 32.0f;
            v = ((((f32)tri->uv[i][1] / 255.0f) * (f32)tex->h) - 0.5f) * 32.0f;
            cmdUv = *dl; *dl = cmdUv + 1;
            cmdUv->w0 = ((tri->idx[i] * 2) & 0xFFFF) | 0x02140000;
            su = (s32)u; sv = (s32)v;
            su <<= 16; cmdUv->w1 = su | (sv & 0xFFFF);
        }
        cmdTri = *dl; *dl = cmdTri + 1;
        cmdTri->w0 = (((tri->idx[0] * 2) & 0xFF) << 16) | ((tri->idx[1] << 9) & 0xFE00) | ((tri->idx[2] * 2) & 0xFF) | 0x05000000;
        cmdTri->w1 = 0;
        return;
    }
    i = 0;
    do {
        u32 n; u16 t;
        cmdVtxLoad = *dl;
        n = i + 1;
        *dl = cmdVtxLoad + 1;
        cmdVtxLoad->w0 = ((n & 0x7F) * 2) | 0x01001000;
        t = tri->idx[i];
        i = n;
        cmdVtxLoad->w1 = (t * 16) + 0x03000000;
    } while (i < 3);
    colour = tri->col[0] << 24;
    colour |= tri->col[1] << 16;
    colour |= tri->col[2] << 8;
    if (tri->flags & 0x02000000) {
        obj->flags |= 0x02000000;
        colour |= 0x7F;
        gfxSetRenderMode(dl, ((RM *)gRenderModeTable)->m10, ((RM *)gRenderModeTable)->m14);
    } else {
        gfxSetRenderMode(dl, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].a, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].b);
        colour |= 0xFF;
    }
    cmdShade0 = *dl; *dl = cmdShade0 + 1; cmdShade0->w0 = 0x02100000; cmdShade0->w1 = colour;
    cmdShade1 = *dl; *dl = cmdShade1 + 1; cmdShade1->w0 = 0x02100002; cmdShade1->w1 = colour;
    cmdShade2 = *dl; *dl = cmdShade2 + 1; cmdShade2->w0 = 0x02100004; cmdShade2->w1 = colour;
    for (i = 0; i < 3; i++) {
        f32 u, v; s32 su;
        u = ((((f32)tri->uv[i][0] / 255.0f) * (f32)tex->w) - 0.5f) * 32.0f;
        v = ((((f32)tri->uv[i][1] / 255.0f) * (f32)tex->h) - 0.5f) * 32.0f;
        cmdUvAlt = *dl; *dl = cmdUvAlt + 1;
        cmdUvAlt->w0 = ((i * 2) & 0xFFFF) | 0x02140000;
        su = (s32)u; sv = (s32)v;
        su <<= 16; cmdUvAlt->w1 = su | (sv & 0xFFFF);
    }
    cmdEnd = *dl; *dl = cmdEnd + 1; cmdEnd->w0 = 0x05000204; cmdEnd->w1 = 0;
}
