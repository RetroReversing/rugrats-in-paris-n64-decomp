#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void *gRenderModeTable; extern s32 gRenderModeIndex;
typedef struct { u8 pad[0xC]; u8 c[3][4]; } X;
typedef struct { s32 flags; u16 idx[3]; u16 pad; u8 col[3][4]; } Tri;
typedef struct { s32 w0; s32 w1; } Pkt;
typedef struct { s32 flags; u8 pad[0x28]; u32 count; } Obj;
typedef struct { u8 pad[0x10]; s32 m10; s32 m14; } RM;
typedef struct { s32 a; s32 b; } RMEnt;
extern void gfxSetRenderMode(void **, s32, s32);

/* Emits one triangle into the display list: three vertex commands with per-vertex colours (using the render-mode table), then a triangle command; triangles on objects with 33+ vertices use the batched vertex path instead. */ void func_8002DE48(Obj *obj, Tri *triIn, void **dlCursor) {
    void **dlPos = dlCursor;
    Tri *tri = triIn;
    u32 i;
    s32 vtxColour;
    Pkt *p1, *p2, *p3, *p4, *p5;
    if (obj->count < 0x21) {
        for (i = 0; i < 3; i++) {
            vtxColour = tri->col[i][0] << 24;
            vtxColour |= tri->col[i][1] << 16;
            vtxColour |= tri->col[i][2] << 8;
            if (tri->flags & 0x02000000) {
                obj->flags |= 0x02000000;
                vtxColour |= 0x7F;
                gfxSetRenderMode(dlPos, ((RM *)gRenderModeTable)->m10, ((RM *)gRenderModeTable)->m14);
            } else {
                gfxSetRenderMode(dlPos, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].a, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].b);
                vtxColour |= 0xFF;
            }
            p1 = *dlPos;
            *dlPos = p1 + 1;
            p1->w0 = ((tri->idx[i] * 2) & 0xFFFF) | 0x02100000;
            p1->w1 = vtxColour;
        }
        p2 = *dlPos;
        *dlPos = p2 + 1;
        p2->w0 = (((tri->idx[0] * 2) & 0xFF) << 16) | ((tri->idx[1] << 9) & 0xFE00) | ((tri->idx[2] * 2) & 0xFF) | 0x05000000;
        p2->w1 = 0;
    } else {
        i = 0;
        do {
            u32 n;
            u16 t;
            p3 = *dlPos;
            n = i + 1;
            *dlPos = p3 + 1;
            p3->w0 = ((n & 0x7F) * 2) | 0x01001000;
            t = tri->idx[i];
            i = n;
            p3->w1 = (t * 16) + 0x03000000;
        } while (i < 3);
        for (i = 0; i < 3; i++) {
            vtxColour = tri->col[i][0] << 24;
            vtxColour |= tri->col[i][1] << 16;
            vtxColour |= tri->col[i][2] << 8;
            if (tri->flags & 0x02000000) {
                obj->flags |= 0x02000000;
                vtxColour |= 0x7F;
                gfxSetRenderMode(dlPos, ((RM *)gRenderModeTable)->m10, ((RM *)gRenderModeTable)->m14);
            } else {
                gfxSetRenderMode(dlPos, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].a, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].b);
                vtxColour |= 0xFF;
            }
            p4 = *dlPos;
            *dlPos = p4 + 1;
            p4->w0 = ((i * 2) & 0xFFFF) | 0x02100000;
            p4->w1 = vtxColour;
        }
        p5 = *dlPos;
        *dlPos = p5 + 1;
        p5->w0 = 0x05000204;
        p5->w1 = 0;
    }
}

