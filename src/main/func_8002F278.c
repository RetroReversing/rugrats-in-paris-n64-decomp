#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void gfxSetRenderMode(void **, u32, u32); /* matched callee */
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u32 flags; char pad4[0x28]; u32 vtxCount; } DrawObj;
typedef struct { u32 flags; u16 idx[4]; u8 rgb[4][4]; u32 pad1C; u8 uv[4][2]; } QuadData;
typedef struct { char pad0[0x10]; s32 tileHi; s32 tileLo; } TileTable;
typedef struct { s32 w0; s32 w1; } TileSlot;
typedef struct { char pad0[0x14]; u8 sx; u8 sy; } Scale;

void func_8002F278(DrawObj *obj, QuadData *quadIn, void **gfxPtr, Scale *scale) {
    QuadData *quad;
    s32 color;
    s32 tileHi;
    s32 tileLo;
    s32 tileHi2;
    s32 tileLo2;
    u32 next;
    u32 nx;
    u16 idx;
    u32 i;
    f32 u;
    s32 vi;
    s32 uj;
    f32 v;
    Gfx *p1;
    Gfx *p2;
    Gfx *p3;
    Gfx *p4;
    Gfx *p5;
    Gfx *p6;
    Gfx *p7;
    TileSlot *slot;
    quad = quadIn;

    if (obj->vtxCount < 0x21U) {
        for (i = 0; i < 4U; i++) {
            color = (quad->rgb[i][0] << 0x18);
            color |= (quad->rgb[i][1] << 0x10);
            color |= ((quad->rgb[i][2] << 8));
            if (quad->flags & 0x02000000) {
                obj->flags = (s32) (obj->flags | 0x02000000);
                tileHi = ((TileTable *) gRenderModeTable)->tileHi;
                tileLo = ((TileTable *) gRenderModeTable)->tileLo;
                color = color | 0x7F;
                gfxSetRenderMode(gfxPtr, tileHi, tileLo);
            } else {
                slot = (TileSlot *) ((gRenderModeIndex * 8) + (s32) gRenderModeTable);
                tileHi = slot->w0;
                tileLo = slot->w1;
                gfxSetRenderMode(gfxPtr, tileHi, tileLo);
                color = color | 0xFF;
            }
            p1 = *gfxPtr;
            *gfxPtr = p1 + 1;
            p1->w0 = (s32) ((((quad->idx[i]) * 2) & 0xFFFF) | 0x02100000);
            p1->w1 = color;
            u = (f32) quad->uv[i][0];
        u = u / 255.0f;
            v = (f32) quad->uv[i][1];
        v = v / 255.0f;
            u = u * (f32) scale->sx;
            v = v * (f32) scale->sy;
            u = u - 0.5f;
            v = v - 0.5f;
            u = u * 32.0f;
        v = v * 32.0f;
            p2 = *gfxPtr;
            *gfxPtr = p2 + 1;
            p2->w0 = (s32) ((((quad->idx[i]) * 2) & 0xFFFF) | 0x02140000);
            { s32 ui; ui = (s32) u; ui <<= 0x10; vi = (s32) v; p2->w1 = (s32) (ui | (vi & 0xFFFF)); }
        }
        p3 = *gfxPtr;
        *gfxPtr = p3 + 1;
        p3->w0 = (s32) (((((quad->idx[0]) * 2) & 0xFF) << 0x10) | (((quad->idx[1]) << 9) & 0xFE00) | (((quad->idx[2]) * 2) & 0xFF) | 0x06000000);
        p3->w1 = (s32) (((((quad->idx[0]) * 2) & 0xFF) << 0x10) | (((quad->idx[2]) << 9) & 0xFE00) | (((quad->idx[3]) * 2) & 0xFF));
        return;
    }
    i = 0;
    do {
        p4 = *gfxPtr;
        nx = i + 1;
        *gfxPtr = p4 + 1;
        p4->w0 = (s32) (((nx & 0x7F) * 2) | 0x01001000);
        idx = quad->idx[i];
        i = nx;
        p4->w1 = (s32) ((idx * 0x10) + 0x03000000);
    } while (i < 4U);
    for (i = 0; i < 4U; i++) {
        color = (quad->rgb[i][0] << 0x18);
        color |= (quad->rgb[i][1] << 0x10);
        color |= ((quad->rgb[i][2] << 8));
        if (quad->flags & 0x02000000) {
            obj->flags = (s32) (obj->flags | 0x02000000);
            tileHi2 = ((TileTable *) gRenderModeTable)->tileHi;
            tileLo2 = ((TileTable *) gRenderModeTable)->tileLo;
            color = color | 0x7F;
            gfxSetRenderMode(gfxPtr, tileHi2, tileLo2);
        } else {
            slot = (TileSlot *) ((gRenderModeIndex * 8) + (s32) gRenderModeTable);
            tileHi2 = slot->w0;
            tileLo2 = slot->w1;
            gfxSetRenderMode(gfxPtr, tileHi2, tileLo2);
            color = color | 0xFF;
        }
        p5 = *gfxPtr;
        next = (i * 2) & 0xFFFF;
        *gfxPtr = p5 + 1;
        p5->w0 = (s32) (next | 0x02100000);
        p5->w1 = color;
        u = (f32) quad->uv[i][0];
        u = u / 255.0f;
        v = (f32) quad->uv[i][1];
        v = v / 255.0f;
        u = u * (f32) scale->sx;
        v = v * (f32) scale->sy;
        u = u - 0.5f; u = u * 32.0f;
        v = v - 0.5f; v = v * 32.0f;
        p6 = *gfxPtr;
        *gfxPtr = p6 + 1;
        p6->w0 = (s32) (next | 0x02140000);
        { s32 ui; ui = (s32) u; ui <<= 0x10; vi = (s32) v; p6->w1 = (s32) (ui | (vi & 0xFFFF)); }
    }
    p7 = *gfxPtr;
    *gfxPtr = p7 + 1;
    p7->w0 = 0x06000204;
    p7->w1 = 0x406;
}

