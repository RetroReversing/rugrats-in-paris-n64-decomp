#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void gfxSetRenderMode(void **, u32, u32);
extern void *gRenderModeTable;
extern s32 gRenderModeIndex;

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { u32 flags; char pad4[0x28]; u32 vtxCount; } DrawObj;
typedef struct { u32 flags; u16 idx[4]; u8 rgb[4][4]; u32 pad1C; u8 uv[4][2]; } QuadData;
typedef struct { char pad0[0x10]; s32 tileHi; s32 tileLo; } TileTable;
typedef struct { s32 w0; s32 w1; } TileSlot;
typedef struct { char pad0[0x14]; u8 sx; u8 sy; } Scale;

// Appends the display-list commands that draw one quad with per-vertex colours, UVs scaled by
// the texture scale, and two triangles. Large objects take the vertex-count path instead.
void func_8002F278(DrawObj *drawObj, QuadData *quadIn, void **dlPtr, Scale *uvScale) {
    QuadData *quad;
    s32 vtxColor;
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
    Gfx *cmdV0;
    Gfx *cmdV1;
    Gfx *cmdV2;
    Gfx *cmdV3;
    Gfx *cmdV4;
    Gfx *cmdV5;
    Gfx *cmdEnd;
    TileSlot *renderSlot;
    quad = quadIn;

    if (drawObj->vtxCount < 0x21U) {
        for (i = 0; i < 4U; i++) {
            vtxColor = (quad->rgb[i][0] << 0x18);
            vtxColor |= (quad->rgb[i][1] << 0x10);
            vtxColor |= ((quad->rgb[i][2] << 8));
            if (quad->flags & 0x02000000) {
                drawObj->flags = (s32) (drawObj->flags | 0x02000000);
                tileHi = ((TileTable *) gRenderModeTable)->tileHi;
                tileLo = ((TileTable *) gRenderModeTable)->tileLo;
                vtxColor = vtxColor | 0x7F;
                gfxSetRenderMode(dlPtr, tileHi, tileLo);
            } else {
                renderSlot = (TileSlot *) ((gRenderModeIndex * 8) + (s32) gRenderModeTable);
                tileHi = renderSlot->w0;
                tileLo = renderSlot->w1;
                gfxSetRenderMode(dlPtr, tileHi, tileLo);
                vtxColor = vtxColor | 0xFF;
            }
            cmdV0 = *dlPtr;
            *dlPtr = cmdV0 + 1;
            cmdV0->w0 = (s32) ((((quad->idx[i]) * 2) & 0xFFFF) | 0x02100000);
            cmdV0->w1 = vtxColor;
            u = (f32) quad->uv[i][0];
            u = u / 255.0f;
            v = (f32) quad->uv[i][1];
            v = v / 255.0f;
            u = u * (f32) uvScale->sx;
            v = v * (f32) uvScale->sy;
            u = u - 0.5f;
            v = v - 0.5f;
            u = u * 32.0f;
            v = v * 32.0f;
            cmdV1 = *dlPtr;
            *dlPtr = cmdV1 + 1;
            cmdV1->w0 = (s32) ((((quad->idx[i]) * 2) & 0xFFFF) | 0x02140000);
            { s32 uInt; uInt = (s32) u; uInt <<= 0x10; vi = (s32) v; cmdV1->w1 = (s32) (uInt | (vi & 0xFFFF)); }
        }
        cmdV2 = *dlPtr;
        *dlPtr = cmdV2 + 1;
        cmdV2->w0 = (s32) (((((quad->idx[0]) * 2) & 0xFF) << 0x10) | (((quad->idx[1]) << 9) & 0xFE00) | (((quad->idx[2]) * 2) & 0xFF) | 0x06000000);
        cmdV2->w1 = (s32) (((((quad->idx[0]) * 2) & 0xFF) << 0x10) | (((quad->idx[2]) << 9) & 0xFE00) | (((quad->idx[3]) * 2) & 0xFF));
        return;
    }
    i = 0;
    do {
        cmdV3 = *dlPtr;
        nx = i + 1;
        *dlPtr = cmdV3 + 1;
        cmdV3->w0 = (s32) (((nx & 0x7F) * 2) | 0x01001000);
        idx = quad->idx[i];
        i = nx;
        cmdV3->w1 = (s32) ((idx * 0x10) + 0x03000000);
    } while (i < 4U);
    for (i = 0; i < 4U; i++) {
        vtxColor = (quad->rgb[i][0] << 0x18);
        vtxColor |= (quad->rgb[i][1] << 0x10);
        vtxColor |= ((quad->rgb[i][2] << 8));
        if (quad->flags & 0x02000000) {
            drawObj->flags = (s32) (drawObj->flags | 0x02000000);
            tileHi2 = ((TileTable *) gRenderModeTable)->tileHi;
            tileLo2 = ((TileTable *) gRenderModeTable)->tileLo;
            vtxColor = vtxColor | 0x7F;
            gfxSetRenderMode(dlPtr, tileHi2, tileLo2);
        } else {
            renderSlot = (TileSlot *) ((gRenderModeIndex * 8) + (s32) gRenderModeTable);
            tileHi2 = renderSlot->w0;
            tileLo2 = renderSlot->w1;
            gfxSetRenderMode(dlPtr, tileHi2, tileLo2);
            vtxColor = vtxColor | 0xFF;
        }
        cmdV4 = *dlPtr;
        next = (i * 2) & 0xFFFF;
        *dlPtr = cmdV4 + 1;
        cmdV4->w0 = (s32) (next | 0x02100000);
        cmdV4->w1 = vtxColor;
        u = (f32) quad->uv[i][0];
        u = u / 255.0f;
        v = (f32) quad->uv[i][1];
        v = v / 255.0f;
        u = u * (f32) uvScale->sx;
        v = v * (f32) uvScale->sy;
        u = u - 0.5f; u = u * 32.0f;
        v = v - 0.5f; v = v * 32.0f;
        cmdV5 = *dlPtr;
        *dlPtr = cmdV5 + 1;
        cmdV5->w0 = (s32) (next | 0x02140000);
        { s32 uInt; uInt = (s32) u; uInt <<= 0x10; vi = (s32) v; cmdV5->w1 = (s32) (uInt | (vi & 0xFFFF)); }
    }
    cmdEnd = *dlPtr;
    *dlPtr = cmdEnd + 1;
    cmdEnd->w0 = 0x06000204;
    cmdEnd->w1 = 0x406;
}
