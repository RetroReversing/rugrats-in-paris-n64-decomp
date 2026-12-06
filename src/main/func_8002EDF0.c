#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct {
    s32 flags;
    u16 idx[3];
    u16 pad;
    u8 col[3][4];
    u8 pad2[8];
    u8 uv[3][2];
} TriTex;

typedef struct {
    s32 w0;
    s32 w1;
} Pkt;

typedef struct {
    s32 flags;
    u8 pad[0x28];
    u32 count;
} Obj;

typedef struct {
    u8 pad[0x14];
    u8 w;
    u8 h;
} Tex;

typedef struct {
    u8 pad[0x10];
    s32 m10;
    s32 m14;
} RM;

typedef struct {
    s32 a;
    s32 b;
} RMEnt;

extern void gfxSetRenderMode(void **, s32, s32);

void func_8002EDF0(Obj *obj, TriTex *triIn, void **dl, Tex *texIn) {
    Tex *tex = texIn;
    TriTex *tri = triIn;
    u32 i;
    s32 colour; s32 sv;
    Pkt *p1, *p2, *p3, *p4, *p5, *p6, *p7;
    if (obj->count < 0x21) {
        for (i = 0; i < 3; i++) {
            f32 u, v; s32 su;
            colour = tri->col[i][0] << 24;
            colour |= tri->col[i][1] << 16;
            colour |= tri->col[i][2] << 8;
            if (tri->flags & 0x02000000) {
                obj->flags |= 0x02000000;
                colour |= 0x7F;
                gfxSetRenderMode(dl, ((RM *)gRenderModeTable)->m10, ((RM *)gRenderModeTable)->m14);
            } else {
                gfxSetRenderMode(dl, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].a, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].b);
                colour |= 0xFF;
            }
            p1 = *dl;
            *dl = p1 + 1;
            p1->w0 = ((tri->idx[i] * 2) & 0xFFFF) | 0x02100000;
            p1->w1 = colour;
            u = ((((f32)tri->uv[i][0] / 255.0f) * (f32)tex->w) - 0.5f) * 32.0f;
            v = ((((f32)tri->uv[i][1] / 255.0f) * (f32)tex->h) - 0.5f) * 32.0f;
            su = (s32)u;
            sv = (s32)v;
            p2 = *dl;
            *dl = p2 + 1;
            p2->w0 = ((tri->idx[i] * 2) & 0xFFFF) | 0x02140000;
            su <<= 16; p2->w1 = su | (sv & 0xFFFF);
        }
        p3 = *dl;
        *dl = p3 + 1;
        p3->w0 = (((tri->idx[0] * 2) & 0xFF) << 16) | ((tri->idx[1] << 9) & 0xFE00) | ((tri->idx[2] * 2) & 0xFF) | 0x05000000;
        p3->w1 = 0;
    } else {
        i = 0;
        do {
            u32 n;
            u16 t;
            p4 = *dl;
            n = i + 1;
            *dl = p4 + 1;
            p4->w0 = ((n & 0x7F) * 2) | 0x01001000;
            t = tri->idx[i];
            i = n;
            p4->w1 = (t * 16) + 0x03000000;
        } while (i < 3);
        for (i = 0; i < 3; i++) {
            f32 u, v; s32 su;
            colour = tri->col[i][0] << 24;
            colour |= tri->col[i][1] << 16;
            colour |= tri->col[i][2] << 8;
            if (tri->flags & 0x02000000) {
                obj->flags |= 0x02000000;
                colour |= 0x7F;
                gfxSetRenderMode(dl, ((RM *)gRenderModeTable)->m10, ((RM *)gRenderModeTable)->m14);
            } else {
                gfxSetRenderMode(dl, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].a, ((RMEnt *)gRenderModeTable)[gRenderModeIndex].b);
                colour |= 0xFF;
            }
            p5 = *dl;
            *dl = p5 + 1;
            p5->w0 = ((i * 2) & 0xFFFF) | 0x02100000;
            p5->w1 = colour;
            u = ((((f32)tri->uv[i][0] / 255.0f) * (f32)tex->w) - 0.5f) * 32.0f;
            v = ((((f32)tri->uv[i][1] / 255.0f) * (f32)tex->h) - 0.5f) * 32.0f;
            p6 = *dl;
            *dl = p6 + 1;
            p6->w0 = ((i * 2) & 0xFFFF) | 0x02140000;
            su = (s32)u; su <<= 16; sv = (s32)v; p6->w1 = su | (sv & 0xFFFF);
        }
        p7 = *dl;
        *dl = p7 + 1;
        p7->w0 = 0x05000204;
        p7->w1 = 0;
    }
}

