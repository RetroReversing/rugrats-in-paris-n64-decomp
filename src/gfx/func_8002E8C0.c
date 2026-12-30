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

// Appends the display-list commands that draw one quad: vertex loads, UV coords scaled
// by the texture scale, and two triangles. Large objects take the vertex-count path instead.
void func_8002E8C0(DrawObj *drawObj, QuadFlat *quadIn, void **dlPtr, Scale *uvScale) {
    QuadFlat *quad = quadIn;
    s32 vtxColor;
    u32 i;
    f32 uCoord, vCoord;
    s32 vInt;
    Gfx *cmd, *cmdV0, *cmdV1, *cmdV2, *cmdV3, *cmdUv, *cmdTri0, *cmdShade0, *cmdShade1, *cmdShade2, *cmdShade3, *cmdUvAlt, *cmdEnd;
    TileSlot *renderSlot;
    s32 tileHi, tileLo;

    if (drawObj->vtxCount < 0x21U) {
        vtxColor = quad->rgb[0] << 0x18;
        vtxColor |= quad->rgb[1] << 0x10;
        vtxColor |= quad->rgb[2] << 8;
        if (quad->flags & 0x02000000) {
            drawObj->flags |= 0x02000000;
            tileHi = ((TileTable *) gRenderModeTable)->tileHi;
            tileLo = ((TileTable *) gRenderModeTable)->tileLo;
            vtxColor |= 0x7F;
            gfxSetRenderMode(dlPtr, tileHi, tileLo);
        } else {
            renderSlot = (TileSlot *) ((gRenderModeIndex * 8) + (s32) gRenderModeTable);
            tileHi = renderSlot->w0;
            tileLo = renderSlot->w1;
            gfxSetRenderMode(dlPtr, tileHi, tileLo);
            vtxColor |= 0xFF;
        }
        cmdV0 = *dlPtr; *dlPtr = cmdV0 + 1;
        cmdV0->w0 = ((quad->idx[0] * 2) & 0xFFFF) | 0x02100000;
        cmdV0->w1 = vtxColor;
        cmdV1 = *dlPtr; *dlPtr = cmdV1 + 1;
        cmdV1->w0 = ((quad->idx[1] * 2) & 0xFFFF) | 0x02100000;
        cmdV1->w1 = vtxColor;
        cmdV2 = *dlPtr; *dlPtr = cmdV2 + 1;
        cmdV2->w0 = ((quad->idx[2] * 2) & 0xFFFF) | 0x02100000;
        cmdV2->w1 = vtxColor;
        cmdV3 = *dlPtr; *dlPtr = cmdV3 + 1;
        cmdV3->w0 = ((quad->idx[3] * 2) & 0xFFFF) | 0x02100000;
        cmdV3->w1 = vtxColor;
        for (i = 0; i < 4U; i++) {
            uCoord = (f32) quad->uv[i][0];
            uCoord = uCoord / 255.0f;
            vCoord = (f32) quad->uv[i][1];
            vCoord = vCoord / 255.0f;
            uCoord = uCoord * (f32) uvScale->sx;
            vCoord = vCoord * (f32) uvScale->sy;
            uCoord = uCoord - 0.5f;
            uCoord = uCoord * 32.0f;
            vCoord = vCoord - 0.5f;
            vCoord = vCoord * 32.0f;
            cmdUv = *dlPtr; *dlPtr = cmdUv + 1;
            cmdUv->w0 = ((quad->idx[i] * 2) & 0xFFFF) | 0x02140000;
            { s32 uInt; uInt = (s32) uCoord; uInt <<= 0x10; vInt = (s32) vCoord; uInt |= vInt & 0xFFFF; cmdUv->w1 = uInt; }
        }
        cmdTri0 = *dlPtr; *dlPtr = cmdTri0 + 1;
        cmdTri0->w0 = (((quad->idx[0] * 2) & 0xFF) << 0x10) | ((quad->idx[1] << 9) & 0xFE00) | ((quad->idx[2] * 2) & 0xFF) | 0x06000000;
        cmdTri0->w1 = (((quad->idx[0] * 2) & 0xFF) << 0x10) | ((quad->idx[2] << 9) & 0xFE00) | ((quad->idx[3] * 2) & 0xFF);
        return;
    }
    i = 0;
    do {
        u32 nextI; u16 vtxIdx;
        cmd = *dlPtr;
        nextI = i + 1;
        *dlPtr = cmd + 1;
        cmd->w0 = ((nextI & 0x7F) * 2) | 0x01001000;
        vtxIdx = quad->idx[i];
        i = nextI;
        cmd->w1 = (vtxIdx * 0x10) + 0x03000000;
    } while (i < 4U);
    vtxColor = quad->rgb[0] << 0x18;
    vtxColor |= quad->rgb[1] << 0x10;
    vtxColor |= quad->rgb[2] << 8;
    if (quad->flags & 0x02000000) {
        drawObj->flags |= 0x02000000;
        tileHi = ((TileTable *) gRenderModeTable)->tileHi;
        tileLo = ((TileTable *) gRenderModeTable)->tileLo;
        vtxColor |= 0x7F;
        gfxSetRenderMode(dlPtr, tileHi, tileLo);
    } else {
        renderSlot = (TileSlot *) ((gRenderModeIndex * 8) + (s32) gRenderModeTable);
        tileHi = renderSlot->w0;
        tileLo = renderSlot->w1;
        gfxSetRenderMode(dlPtr, tileHi, tileLo);
        vtxColor |= 0xFF;
    }
    cmdShade0 = *dlPtr; *dlPtr = cmdShade0 + 1; cmdShade0->w0 = 0x02100000; cmdShade0->w1 = vtxColor;
    cmdShade1 = *dlPtr; *dlPtr = cmdShade1 + 1; cmdShade1->w0 = 0x02100002; cmdShade1->w1 = vtxColor;
    cmdShade2 = *dlPtr; *dlPtr = cmdShade2 + 1; cmdShade2->w0 = 0x02100004; cmdShade2->w1 = vtxColor;
    cmdShade3 = *dlPtr; *dlPtr = cmdShade3 + 1; cmdShade3->w0 = 0x02100006; cmdShade3->w1 = vtxColor;
    for (i = 0; i < 4U; i++) {
        uCoord = (f32) quad->uv[i][0];
            uCoord = uCoord / 255.0f;
            vCoord = (f32) quad->uv[i][1];
            vCoord = vCoord / 255.0f;
            uCoord = uCoord * (f32) uvScale->sx;
            vCoord = vCoord * (f32) uvScale->sy;
            uCoord = uCoord - 0.5f; uCoord = uCoord * 32.0f;
            vCoord = vCoord - 0.5f; vCoord = vCoord * 32.0f;
        cmdUvAlt = *dlPtr; *dlPtr = cmdUvAlt + 1;
        cmdUvAlt->w0 = ((i * 2) & 0xFFFF) | 0x02140000;
        { s32 uInt; uInt = (s32) uCoord; uInt <<= 0x10; vInt = (s32) vCoord; uInt |= vInt & 0xFFFF; cmdUvAlt->w1 = uInt; }
    }
    cmdEnd = *dlPtr; *dlPtr = cmdEnd + 1;
    cmdEnd->w0 = 0x06000204;
    cmdEnd->w1 = 0x406;
}
