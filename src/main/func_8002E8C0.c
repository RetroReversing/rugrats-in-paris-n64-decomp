#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void gfxSetRenderMode(void **, u32, u32);
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u32 flags; char pad4[0x28]; u32 vtxCount; } DrawObj;
typedef struct { u32 flags; u16 idx[4]; u8 rgb[4]; u32 pad10; u8 uv[4][2]; } QuadFlat;
typedef struct { char pad0[0x10]; s32 tileHi; s32 tileLo; } TileTable;
typedef struct { s32 w0; s32 w1; } TileSlot;
typedef struct { char pad0[0x14]; u8 sx; u8 sy; } Scale;

void func_8002E8C0(DrawObj *obj, QuadFlat *quadIn, void **gfxPtr, Scale *scale) {
    QuadFlat *quad = quadIn;
    s32 color;
    u32 i;
    f32 u, v;
    s32 vi;
    Gfx *p, *q1, *q2, *q3, *q4, *q5, *q6, *q7, *q8, *q9, *q10, *q11, *q12;
    TileSlot *slot;
    s32 hi, lo;

    if (obj->vtxCount < 0x21U) {
        color = quad->rgb[0] << 0x18;
        color |= quad->rgb[1] << 0x10;
        color |= quad->rgb[2] << 8;
        if (quad->flags & 0x02000000) {
            obj->flags |= 0x02000000;
            hi = ((TileTable *) gRenderModeTable)->tileHi;
            lo = ((TileTable *) gRenderModeTable)->tileLo;
            color |= 0x7F;
            gfxSetRenderMode(gfxPtr, hi, lo);
        } else {
            slot = (TileSlot *) ((gRenderModeIndex * 8) + (s32) gRenderModeTable);
            hi = slot->w0;
            lo = slot->w1;
            gfxSetRenderMode(gfxPtr, hi, lo);
            color |= 0xFF;
        }
        q1 = *gfxPtr; *gfxPtr = q1 + 1;
        q1->w0 = ((quad->idx[0] * 2) & 0xFFFF) | 0x02100000;
        q1->w1 = color;
        q2 = *gfxPtr; *gfxPtr = q2 + 1;
        q2->w0 = ((quad->idx[1] * 2) & 0xFFFF) | 0x02100000;
        q2->w1 = color;
        q3 = *gfxPtr; *gfxPtr = q3 + 1;
        q3->w0 = ((quad->idx[2] * 2) & 0xFFFF) | 0x02100000;
        q3->w1 = color;
        q4 = *gfxPtr; *gfxPtr = q4 + 1;
        q4->w0 = ((quad->idx[3] * 2) & 0xFFFF) | 0x02100000;
        q4->w1 = color;
        for (i = 0; i < 4U; i++) {
            u = (f32) quad->uv[i][0];
            u = u / 255.0f;
            v = (f32) quad->uv[i][1];
            v = v / 255.0f;
            u = u * (f32) scale->sx;
            v = v * (f32) scale->sy;
            u = u - 0.5f;
            u = u * 32.0f;
            v = v - 0.5f;
            v = v * 32.0f;
            q5 = *gfxPtr; *gfxPtr = q5 + 1;
            q5->w0 = ((quad->idx[i] * 2) & 0xFFFF) | 0x02140000;
            { s32 ui; ui = (s32) u; ui <<= 0x10; vi = (s32) v; ui |= vi & 0xFFFF; q5->w1 = ui; }
        }
        q6 = *gfxPtr; *gfxPtr = q6 + 1;
        q6->w0 = (((quad->idx[0] * 2) & 0xFF) << 0x10) | ((quad->idx[1] << 9) & 0xFE00) | ((quad->idx[2] * 2) & 0xFF) | 0x06000000;
        q6->w1 = (((quad->idx[0] * 2) & 0xFF) << 0x10) | ((quad->idx[2] << 9) & 0xFE00) | ((quad->idx[3] * 2) & 0xFF);
        return;
    }
    i = 0;
    do {
        u32 nx; u16 idx;
        p = *gfxPtr;
        nx = i + 1;
        *gfxPtr = p + 1;
        p->w0 = ((nx & 0x7F) * 2) | 0x01001000;
        idx = quad->idx[i];
        i = nx;
        p->w1 = (idx * 0x10) + 0x03000000;
    } while (i < 4U);
    color = quad->rgb[0] << 0x18;
    color |= quad->rgb[1] << 0x10;
    color |= quad->rgb[2] << 8;
    if (quad->flags & 0x02000000) {
        obj->flags |= 0x02000000;
        hi = ((TileTable *) gRenderModeTable)->tileHi;
        lo = ((TileTable *) gRenderModeTable)->tileLo;
        color |= 0x7F;
        gfxSetRenderMode(gfxPtr, hi, lo);
    } else {
        slot = (TileSlot *) ((gRenderModeIndex * 8) + (s32) gRenderModeTable);
        hi = slot->w0;
        lo = slot->w1;
        gfxSetRenderMode(gfxPtr, hi, lo);
        color |= 0xFF;
    }
    q7 = *gfxPtr; *gfxPtr = q7 + 1; q7->w0 = 0x02100000; q7->w1 = color;
    q8 = *gfxPtr; *gfxPtr = q8 + 1; q8->w0 = 0x02100002; q8->w1 = color;
    q9 = *gfxPtr; *gfxPtr = q9 + 1; q9->w0 = 0x02100004; q9->w1 = color;
    q10 = *gfxPtr; *gfxPtr = q10 + 1; q10->w0 = 0x02100006; q10->w1 = color;
    for (i = 0; i < 4U; i++) {
        u = (f32) quad->uv[i][0];
            u = u / 255.0f;
            v = (f32) quad->uv[i][1];
            v = v / 255.0f;
            u = u * (f32) scale->sx;
            v = v * (f32) scale->sy;
            u = u - 0.5f; u = u * 32.0f;
            v = v - 0.5f; v = v * 32.0f;
        q11 = *gfxPtr; *gfxPtr = q11 + 1;
        q11->w0 = ((i * 2) & 0xFFFF) | 0x02140000;
        { s32 ui; ui = (s32) u; ui <<= 0x10; vi = (s32) v; ui |= vi & 0xFFFF; q11->w1 = ui; }
    }
    q12 = *gfxPtr; *gfxPtr = q12 + 1;
    q12->w0 = 0x06000204;
    q12->w1 = 0x406;
}

