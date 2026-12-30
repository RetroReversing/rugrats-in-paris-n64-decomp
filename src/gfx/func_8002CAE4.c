#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
#define G(gp, a, b) { Gfx *_g = (gp)++; _g->w0 = (a); _g->w1 = (b); }

typedef struct RenderObj {
    u32 flags;
    u8 pad4[0x28];
    u32 vtxCount;
    u32 count;
    u8 pad34[0x10];
    Gfx *dl;
    Gfx *dl2;
} RenderObj;

void *allocChunkData(s32);
s32 popPendingFreeById(s32, s32 *);
s32 popSecondaryNodeById(s32, s32 *);
Gfx *heapResizeBlock(Gfx *, s32);
s32 heapFree(u8 *);
void drawModelPass(s32, RenderObj *, u8 *, Gfx **, s32, s32);
extern u32 gRenderModeSetDefault[];
extern u32 gRenderModePresetA[];
extern u32 gRenderModeSetFlag40[];
extern u32 gRenderModeSetFlag60[];
extern u32 gLastRenderMode;
extern s8 gRenderModeOverride;
extern u32 *gRenderModeTable;
extern s32 gRenderModeIndex;

/* Builds the render object's display list once: a main pass, an optional second pass into a second list when flag 0x04000000 is set, then frees the scratch buffer and trims the list to size. */ void func_8002CAE4(RenderObj *obj_in, s32 id1, s32 id2) {
  RenderObj * obj;
    Gfx *gfx;
    s32 a;
    s32 b;
    Gfx *gfx2;
    u32 tex;
    s32 both;
    s32 n;
    u32 i;
    u8 *buf;
    u8 *buf2;
  obj = obj_in;

    n = 1;
    if (obj->dl != 0) {
        return;
    }
    if (obj->vtxCount == 0) {
        obj->dl = 0;
        return;
    }
    if (obj->flags & 0x04000000) {
        n = 2;
    }
    if (obj->vtxCount < 0x21) {
        gfx = obj->dl = allocChunkData(n * (obj->count * 14 + 12) * 8);
        G(gfx, 0x01000000 | ((obj->vtxCount & 0xFF) << 12) | ((obj->vtxCount & 0x7F) << 1), 0x03000000);
    } else {
        gfx = obj->dl = allocChunkData(n * (obj->count * 18 + 12) * 8);
    }
    switch (obj->flags & 0x60000000) {
    case 0:
        gRenderModeTable = gRenderModeSetDefault;
        break;
    case 0x20000000:
        gRenderModeTable = gRenderModePresetA;
        break;
    case 0x40000000:
        gRenderModeTable = gRenderModeSetFlag40;
        break;
    case 0x60000000:
        gRenderModeTable = gRenderModeSetFlag60;
        break;
    }
    buf = allocChunkData(obj->count * 2);
    buf2 = buf + obj->count;
    for (i = 0; i < obj->count; i++) {
        buf[i] = 0;
        buf2[i] = 0;
    }
    G(gfx, 0xE7000000, 0);
    if (obj->flags & 0x20000) {
        G(gfx, 0xE2001D00, 4);
        G(gfx, 0xEE000000, 0x5D000000);
    }
    gRenderModeOverride = 0;
    G(gfx, 0xE200001C, gRenderModeTable[0] | gRenderModeTable[1]);
    gLastRenderMode = gRenderModeTable[0];
    tex = 0x80008000;
    G(gfx, 0xD7000000, tex);
    G(gfx, 0xD9DFFFFF, 0);
    G(gfx, 0xFCFFFFFF, 0xFFFE793C);
    gRenderModeIndex = 0;
    drawModelPass(0, obj, buf, &gfx, a, b);
    G(gfx, 0xD9FFFFFF, 0x200000);
    drawModelPass(4, obj, buf, &gfx, a, b);
    both = (id1 != -1) & (id2 != -1);
    if (both) {
        popPendingFreeById(id1, &a);
        popSecondaryNodeById(id2, &b);
        G(gfx, 0xD7000002, -1);
        G(gfx, 0xD9DFFFFF, 0);
        G(gfx, 0xE7000000, 0);
        G(gfx, 0xFC121824, 0xFF33FFFF);
        drawModelPass(2, obj, buf, &gfx, a, b);
        G(gfx, 0xD9FFFFFF, 0x200000);
        drawModelPass(6, obj, buf, &gfx, a, b);
    }
    if (obj->flags & 0x20000) {
        G(gfx, 0xE2001D00, 0);
    }
    G(gfx, 0xDF000000, 0);
    if (obj->flags & 0x04000000) {
        obj->dl2 = gfx;
        gfx2 = gfx;
        if (obj->vtxCount < 0x21) {
            G(gfx2, 0x01000000 | ((obj->vtxCount & 0xFF) << 12) | ((obj->vtxCount & 0x7F) << 1), 0x03000000);
        }
        gRenderModeOverride = 1;
        G(gfx2, 0xE7000000, 0);
        if (obj->flags & 0x20000) {
            G(gfx2, 0xE2001D00, 4);
            G(gfx2, 0xEE000000, 0x5D000000);
        }
        G(gfx2, 0xE200001C, gRenderModeTable[1] | 0x0C080000);
        gLastRenderMode = gRenderModeTable[0];
        G(gfx2, 0xD7000000, tex);
        G(gfx2, 0xD9DFFFFF, 0);
        G(gfx2, 0xFCFFFE03, 0xFF0E79FF);
        gRenderModeIndex = 0;
        drawModelPass(0, obj, buf2, &gfx2, a, b);
        G(gfx2, 0xD9FFFFFF, 0x200000);
        drawModelPass(4, obj, buf2, &gfx2, a, b);
        if (both) {
            popPendingFreeById(id1, &a);
            popSecondaryNodeById(id2, &b);
            G(gfx2, 0xD7000002, -1);
            G(gfx2, 0xD9DFFFFF, 0);
            G(gfx2, 0xE7000000, 0);
            G(gfx2, 0xFC121803, 0xFF0FFFFF);
            drawModelPass(2, obj, buf2, &gfx2, a, b);
            G(gfx2, 0xD9FFFFFF, 0x200000);
            drawModelPass(6, obj, buf2, &gfx2, a, b);
        }
        if (obj->flags & 0x20000) {
            G(gfx2, 0xE2001D00, 0);
        }
        G(gfx2, 0xDF000000, 0);
        gfx = gfx2;
    }
    heapFree(buf);
    obj->dl = heapResizeBlock(obj->dl, (((s32)gfx - (s32)obj->dl) >> 3) * 8);
}

