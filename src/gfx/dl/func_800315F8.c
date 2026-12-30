#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} SprVtx;

typedef struct {
    u8 pad0[0x10];
    u32 image;
    u8 width;
    u8 height;
    s8 offX;
    s8 offY;
} SprTex;

typedef struct {
    u8 pad0[0xC];
    u32 dlist;
} SprNode;

typedef struct SprObj {
    struct SprObj *next;
    Gfx *dl;
    SprVtx vtx[2][4];
    s32 mtx[2][16];
    u8 pad108[8];
    union {
        s32 word;
        struct {
            u8 node;
            u8 pad111;
            u16 index;
        } part;
    } id;
    u8 pad114[4];
    f32 x;
    f32 y;
    f32 z;
    f32 sx;
    f32 sy;
    f32 roll;
    u8 pad130[0x20];
    u8 alpha;
    u8 red;
    u8 green;
    u8 blue;
    union {
        u32 word;
        struct {
            u16 hi;
            u16 lo;
        } half;
    } alt;
    u16 flags;
    u16 pad15A[2];
    u16 w;
    u16 h;
} SprObj;

void setIdentityMtx(f32 (*)[4]);
void rotateRollMtx(f32 (*)[4], f32);
Gfx *allocChunkData(s32);
s32 enterHeapRegion(s32);
s32 heapReleaseBlock(s32);
f32 getFrustumNear(void);
s32 popSecondaryNodeById(s32, s32 *);
SprTex *getPendingFreeEntry(s32);
s32 isImageOverTileLimit(SprTex *);
void buildTiledSpriteDisplayList(SprObj *, SprTex *);
void guMtxF2L(f32 (*)[4], void *);
extern volatile s32 gDlCurrentSlot;
extern s32 gSpriteHeap;
extern Gfx *gDlWritePtr;
extern u8 gBackdropEnabled;
extern SprObj *gSpriteList;
extern f32 gBackdropDepth;

#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

/* Draws every sprite in gSpriteList: picks a flat-colour quad, a textured quad, or a
 * prebuilt display list for each one, and emits it into the display list. */
void func_800315F8(void) {
    f32 mtx[4][4];
    SprNode **slotList;
    s32 heap;
    SprObj *sprite;
    SprVtx *vtxArray;
    SprTex *texEntry;
    Gfx *dlCursor;
    s16 r;
    s16 g;
    s16 b;
    s16 a;
    s32 x;
    s32 y;
    s32 z;
    s32 x2;
    s32 y2;
    f32 fx;
    f32 fy;
    f32 fz;
    f32 negBackdropDepth;
    s32 d;
    u8 alpha;
    s32 nearDepth;
    f32 negZ;

    if (gBackdropEnabled != 0) {
        heap = enterHeapRegion(gSpriteHeap);
        CMD(gDlWritePtr++, 0xE7000000, 0);
        CMD(gDlWritePtr++, 0xE3000A01, 0);
        CMD(gDlWritePtr++, 0xD9DFFBFF, 0);
        CMD(gDlWritePtr++, 0xE3001201, 0);
        CMD(gDlWritePtr++, 0xE3001001, 0x8000);
        CMD(gDlWritePtr++, 0xE3000C00, 0);
        for (sprite = gSpriteList; sprite != NULL; sprite = sprite->next) {
            if (sprite->flags & 0x20) {
                continue;
            }
            if (sprite->flags & 0x300) {
                vtxArray = sprite->vtx[gDlCurrentSlot];
                if (sprite->flags & 0x80) {
                    alpha = sprite->alpha;
                    r = (sprite->red * alpha) >> 7;
                    if (r > 0xFF) r = 0xFF;
                    g = (sprite->green * alpha) >> 7;
                    if (g > 0xFF) g = 0xFF;
                    b = (sprite->blue * alpha) >> 7;
                    if (b > 0xFF) b = 0xFF;
                    a = 0xFF;
                    if (sprite->flags & 4) {
                        a = alpha;
                    }
                    vtxArray[0].cn[0] = r; vtxArray[0].cn[1] = g; vtxArray[0].cn[2] = b; vtxArray[0].cn[3] = a;
                    vtxArray[1].cn[0] = r; vtxArray[1].cn[1] = g; vtxArray[1].cn[2] = b; vtxArray[1].cn[3] = a;
                    vtxArray[2].cn[0] = r; vtxArray[2].cn[1] = g; vtxArray[2].cn[2] = b; vtxArray[2].cn[3] = a;
                    vtxArray[3].cn[0] = r; vtxArray[3].cn[1] = g; vtxArray[3].cn[2] = b; vtxArray[3].cn[3] = a;
                    fx = sprite->x - 160.0f;
                    fy = 120.0f - sprite->y;
                    z = sprite->z;
                    negZ = -z;
                    negBackdropDepth = -gBackdropDepth;
                    x = fx;
                    x2 = x + sprite->w;
                    y = fy;
                    y2 = y - sprite->h;
                    nearDepth = (negBackdropDepth < negZ) ? negBackdropDepth : negZ;
                    z = nearDepth;
                    vtxArray[0].ob[0] = x; vtxArray[0].ob[1] = y; vtxArray[0].ob[2] = z;
                    vtxArray[1].ob[0] = x2; vtxArray[1].ob[1] = y; vtxArray[1].ob[2] = z;
                    vtxArray[2].ob[0] = x2; vtxArray[2].ob[1] = y2; vtxArray[2].ob[2] = z;
                    vtxArray[3].ob[0] = x; vtxArray[3].ob[1] = y2; vtxArray[3].ob[2] = z;
                    setIdentityMtx(mtx);
                    rotateRollMtx(mtx, sprite->roll);
                    guMtxF2L(mtx, sprite->mtx[gDlCurrentSlot]);
                    if ((sprite->flags & 0x300) != 0x300) {
                        goto emit;
                    }
                    if (sprite->dl != NULL) {
                        heapReleaseBlock((s32) sprite->dl);
                    }
                    dlCursor = sprite->dl = allocChunkData(0x60);
                    if (dlCursor == NULL) {
                        continue;
                    }
                    CMD(dlCursor++, 0xE7000000, 0);
                    CMD(dlCursor++, 0xD7000000, 0xFFFFFFFF);
                    CMD(dlCursor++, 0xFCFFFFFF, 0xFFFE793C);
                    if (sprite->flags & 4) {
                        CMD(dlCursor++, 0xE200001C, 0x504240);
                    } else {
                        CMD(dlCursor++, 0xE200001C, 0x0F0A4000);
                    }
                    CMD(dlCursor++, 0xDA380003, 0x04000000);
                    CMD(dlCursor++, 0x01004008, 0x03000000);
                    CMD(dlCursor++, 0x06000204, 0x406);
                    CMD(dlCursor++, 0xDF000000, 0);
                } else {
                    if (sprite->id.word == 0) {
                        continue;
                    }
                    texEntry = getPendingFreeEntry(sprite->id.word);
                    if ((isImageOverTileLimit(texEntry) & 0xFF)
                        || (sprite->roll == 0.0f && sprite->sx == 1.0f && sprite->sy == 1.0f && sprite->z == gBackdropDepth)) {
                        buildTiledSpriteDisplayList(sprite, texEntry);
                        goto emit;
                    }
                    if (sprite->flags & 4) {
                        r = sprite->red * 2;
                        if (r > 0xFF) r = 0xFF;
                        g = sprite->green * 2;
                        if (g > 0xFF) g = 0xFF;
                        b = sprite->blue * 2;
                        if (b > 0xFF) b = 0xFF;
                        a = sprite->alpha;
                    } else {
                        r = (sprite->red * sprite->alpha) >> 6;
                        if (r > 0xFF) r = 0xFF;
                        g = (sprite->green * sprite->alpha) >> 6;
                        if (g > 0xFF) g = 0xFF;
                        b = (sprite->blue * sprite->alpha) >> 6;
                        if (b > 0xFF) b = 0xFF;
                        a = 0xFF;
                    }
                    vtxArray[0].cn[0] = r; vtxArray[0].cn[1] = g; vtxArray[0].cn[2] = b; vtxArray[0].cn[3] = a;
                    vtxArray[1].cn[0] = r; vtxArray[1].cn[1] = g; vtxArray[1].cn[2] = b; vtxArray[1].cn[3] = a;
                    vtxArray[2].cn[0] = r; vtxArray[2].cn[1] = g; vtxArray[2].cn[2] = b; vtxArray[2].cn[3] = a;
                    vtxArray[3].cn[0] = r; vtxArray[3].cn[1] = g; vtxArray[3].cn[2] = b; vtxArray[3].cn[3] = a;
                    if (sprite->flags & 8) {
                        fx = -((texEntry->width - texEntry->offX) * sprite->sx);
                    } else {
                        fx = -(texEntry->offX * sprite->sx);
                    }
                    if (sprite->flags & 0x10) {
                        fy = (texEntry->height - texEntry->offY) * sprite->sy;
                    } else {
                        fy = texEntry->offY * sprite->sy;
                    }
                    if (!(sprite->flags & 0x400)) {
                        fx += sprite->x - 160.0f;
                        fy += 120.0f - sprite->y;
                    }
                    x = fx;
                    x2 = fx + texEntry->width * sprite->sx;
                    y = fy;
                    y2 = fy - texEntry->height * sprite->sy;
                    z = sprite->z;
                    z = -z;
                    fz = z;
                    if (fz == getFrustumNear()) {
                        z = fz - 1.0f;
                    }
                    vtxArray[0].ob[0] = x; vtxArray[0].ob[1] = y; vtxArray[0].ob[2] = z;
                    vtxArray[1].ob[0] = x2; vtxArray[1].ob[1] = y; vtxArray[1].ob[2] = z;
                    vtxArray[2].ob[0] = x2; vtxArray[2].ob[1] = y2; vtxArray[2].ob[2] = z;
                    vtxArray[3].ob[0] = x; vtxArray[3].ob[1] = y2; vtxArray[3].ob[2] = z;
                    if (sprite->flags & 8) {
                        vtxArray[0].tc[0] = (texEntry->width - 0.5f) * 32.0f;
                        vtxArray[1].tc[0] = -16;
                        vtxArray[2].tc[0] = -16;
                        vtxArray[3].tc[0] = (texEntry->width - 0.5f) * 32.0f;
                    } else {
                        vtxArray[0].tc[0] = -16;
                        vtxArray[1].tc[0] = (texEntry->width - 0.5f) * 32.0f;
                        vtxArray[2].tc[0] = (texEntry->width - 0.5f) * 32.0f;
                        vtxArray[3].tc[0] = -16;
                    }
                    if (sprite->flags & 0x10) {
                        vtxArray[0].tc[1] = (texEntry->height - 0.5f) * 32.0f;
                        vtxArray[1].tc[1] = (texEntry->height - 0.5f) * 32.0f;
                        vtxArray[2].tc[1] = -16;
                        vtxArray[3].tc[1] = -16;
                    } else {
                        vtxArray[0].tc[1] = -16;
                        vtxArray[1].tc[1] = -16;
                        vtxArray[2].tc[1] = (texEntry->height - 0.5f) * 32.0f;
                        vtxArray[3].tc[1] = (texEntry->height - 0.5f) * 32.0f;
                    }
                    setIdentityMtx(mtx);
                    rotateRollMtx(mtx, sprite->roll);
                    if (sprite->flags & 0x400) {
                        mtx[3][0] = sprite->x - 160.0f;
                        mtx[3][1] = 120.0f - sprite->y;
                    }
                    guMtxF2L(mtx, sprite->mtx[gDlCurrentSlot]);
                    if ((sprite->flags & 0x300) != 0x300) {
                        goto emit;
                    }
                    if (sprite->dl != NULL) {
                        heapReleaseBlock((s32) sprite->dl);
                    }
                    dlCursor = sprite->dl = allocChunkData(0xA0);
                    if (dlCursor == NULL) {
                        continue;
                    }
                    CMD(dlCursor++, 0xE7000000, 0);
                    CMD(dlCursor++, 0xD7000002, 0xFFFFFFFF);
                    CMD(dlCursor++, 0xFC121824, 0xFF33FFFF);
                    CMD(dlCursor++, 0xE3000C00, 0x80000);
                    CMD(dlCursor++, 0xE3001201, 0x2000);
                    if (sprite->flags & 4) {
                        CMD(dlCursor++, 0xE200001C, 0x504240);
                    } else {
                        CMD(dlCursor++, 0xE200001C, 0x0F0A7008);
                    }
                    CMD(dlCursor++, 0xDE000000, texEntry->image - 0x80000000);
                    if (sprite->alt.word == -1U) {
                        popSecondaryNodeById(sprite->id.part.node, (s32 *) &slotList);
                        slotList += sprite->id.part.index;
                    } else {
                        popSecondaryNodeById(sprite->alt.word >> 24, (s32 *) &slotList);
                        slotList += sprite->alt.half.lo;
                    }
                    CMD(dlCursor++, 0xDE000000, (*slotList)->dlist - 0x80000000);
                    CMD(dlCursor++, 0xDA380003, 0x04000000);
                    CMD(dlCursor++, 0x01004008, 0x03000000);
                    CMD(dlCursor++, 0x06000204, 0x406);
                    CMD(dlCursor++, 0xE7000000, 0);
                    CMD(dlCursor++, 0xE3000C00, 0);
                    CMD(dlCursor++, 0xE3001201, 0);
                    CMD(dlCursor++, 0xDF000000, 0);
                }
            }
        emit:
            if (sprite->dl != NULL) {
                sprite->flags &= ~(0x100 << gDlCurrentSlot);
                CMD(gDlWritePtr++, 0xDB06000C, (u32) sprite->vtx[gDlCurrentSlot] - 0x80000000);
                CMD(gDlWritePtr++, 0xDB060010, (u32) sprite->mtx[gDlCurrentSlot] - 0x80000000);
                CMD(gDlWritePtr++, 0xDE000000, (u32) sprite->dl - 0x80000000);
            }
        }
        enterHeapRegion(heap);
    }
}
