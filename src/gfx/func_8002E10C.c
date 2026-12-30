#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

M2C_UNK gfxSetRenderMode(void **, s32, s32);           /* extern */
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u32 flags;
    char pad4[0x28];
    u32 vtxCount;
} DrawObj;

typedef struct {
    u32 flags;
    u16 idx[4];
    u8 rgb[4][4];
} QuadData;

typedef struct {
    char pad0[0x10];
    s32 tileHi;
    s32 tileLo;
} TileTable;

typedef struct {
    s32 w0;
    s32 w1;
} TileSlot;

/* Builds the display-list commands for one textured quad: tile state per corner,
 * four vertex loads, then the two triangles. Large objects use the short form. */
/* Builds the display-list commands for one textured quad: per-corner tile state and color, vertex loads, then two triangles. Objects with fewer than 33 vertices take the first path. */ void func_8002E10C(DrawObj *obj, QuadData *quadIn, void **gfxPtr) {
  QuadData *quad;
    s32 cornerWord;
    s32 color;
    s32 tileHi;
    s32 tileLo;
    s32 tileHi2;
    s32 tileLo2;
    u32 next;
    u16 idx;
    u32 i;
    Gfx *loopGfx;
    Gfx *tailGfx;
    Gfx *vtxGfx;
    Gfx *cornerGfx;
    Gfx *endGfx;
    void *texSlot;
    void *texSlot2;
  quad = quadIn;
  quadIn = 0;

    if (obj->vtxCount < 0x21U) {
        i = 0;
        for (; i < 4U; i++) {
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
                { s32 __repair_sum; __repair_sum = (gRenderModeIndex * 8) + (s32) gRenderModeTable; texSlot = (void *) __repair_sum; }
                tileHi = ((TileSlot *) texSlot)->w0;
                tileLo = ((TileSlot *) texSlot)->w1;
                gfxSetRenderMode(gfxPtr, tileHi, tileLo);
                color = color | 0xFF;
            }
            loopGfx = *gfxPtr;
            *gfxPtr = loopGfx + 1;
            loopGfx->w0 = (s32) ((((quad->idx[i]) * 2) & 0xFFFF) | 0x02100000);
            loopGfx->w1 = color;
        }
        tailGfx = *gfxPtr;
        *gfxPtr = tailGfx + 1;
        tailGfx->w0 = (s32) (((((quad->idx[0]) * 2) & 0xFF) << 0x10) | (((quad->idx[1]) << 9) & 0xFE00) | (((quad->idx[2]) * 2) & 0xFF) | 0x06000000);
        tailGfx->w1 = (s32) (((((quad->idx[0]) * 2) & 0xFF) << 0x10) | (((quad->idx[2]) << 9) & 0xFE00) | (((quad->idx[3]) * 2) & 0xFF));
        return;
    }
    i = 0;
    do {
        vtxGfx = *gfxPtr;
        next = i + 1;
        *gfxPtr = vtxGfx + 1;
        vtxGfx->w0 = (s32) (((next & 0x7F) * 2) | 0x01001000);
        idx = M2C_FIELD(((s8 *) quad + i * 2), u16 *, 4);
        i = next;
        vtxGfx->w1 = (s32) ((idx * 0x10) + 0x03000000);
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
            { s32 __repair_sum; __repair_sum = (gRenderModeIndex * 8) + (s32) gRenderModeTable; texSlot2 = (void *) __repair_sum; }
            tileHi2 = ((TileSlot *) texSlot2)->w0;
            tileLo2 = ((TileSlot *) texSlot2)->w1;
            gfxSetRenderMode(gfxPtr, tileHi2, tileLo2);
            color = color | 0xFF;
        }
        cornerGfx = *gfxPtr;
        cornerWord = i * 2;
        *gfxPtr = cornerGfx + 1;
        cornerGfx->w0 = (s32) ((cornerWord & 0xFFFF) | 0x02100000);
        cornerGfx->w1 = color;
    }
    endGfx = *gfxPtr;
    *gfxPtr = endGfx + 1;
    endGfx->w0 = 0x06000204;
    endGfx->w1 = 0x406;
}

