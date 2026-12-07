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
void func_80032364(SprObj *, SprTex *);
void guMtxF2L(f32 (*)[4], void *);
extern volatile s32 gDlCurrentSlot;
extern s32 gSpriteHeap;
extern Gfx *gDlWritePtr;
extern u8 gBackdropEnabled;
extern SprObj *gSpriteList;
extern f32 gBackdropDepth;

#define CMD(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (b); }

void func_800315F8(void) {
    f32 mf[4][4];
    SprNode **node;
    s32 heap;
    SprObj *obj;
    SprVtx *v;
    SprTex *tex;
    Gfx *gfx;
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
    f32 fd;
    s32 d;
    u8 al;
    s32 zt;
    f32 cz;

    if (gBackdropEnabled != 0) {
        heap = enterHeapRegion(gSpriteHeap);
        CMD(gDlWritePtr++, 0xE7000000, 0);
        CMD(gDlWritePtr++, 0xE3000A01, 0);
        CMD(gDlWritePtr++, 0xD9DFFBFF, 0);
        CMD(gDlWritePtr++, 0xE3001201, 0);
        CMD(gDlWritePtr++, 0xE3001001, 0x8000);
        CMD(gDlWritePtr++, 0xE3000C00, 0);
        for (obj = gSpriteList; obj != NULL; obj = obj->next) {
            if (obj->flags & 0x20) {
                continue;
            }
            if (obj->flags & 0x300) {
                v = obj->vtx[gDlCurrentSlot];
                if (obj->flags & 0x80) {
                    al = obj->alpha;
                    r = (obj->red * al) >> 7;
                    if (r > 0xFF) r = 0xFF;
                    g = (obj->green * al) >> 7;
                    if (g > 0xFF) g = 0xFF;
                    b = (obj->blue * al) >> 7;
                    if (b > 0xFF) b = 0xFF;
                    a = 0xFF;
                    if (obj->flags & 4) {
                        a = al;
                    }
                    v[0].cn[0] = r; v[0].cn[1] = g; v[0].cn[2] = b; v[0].cn[3] = a;
                    v[1].cn[0] = r; v[1].cn[1] = g; v[1].cn[2] = b; v[1].cn[3] = a;
                    v[2].cn[0] = r; v[2].cn[1] = g; v[2].cn[2] = b; v[2].cn[3] = a;
                    v[3].cn[0] = r; v[3].cn[1] = g; v[3].cn[2] = b; v[3].cn[3] = a;
                    fx = obj->x - 160.0f;
                    fy = 120.0f - obj->y;
                    z = obj->z;
                    cz = -z;
                    fd = -gBackdropDepth;
                    x = fx;
                    x2 = x + obj->w;
                    y = fy;
                    y2 = y - obj->h;
                    zt = (fd < cz) ? fd : cz;
                    z = zt;
                    v[0].ob[0] = x; v[0].ob[1] = y; v[0].ob[2] = z;
                    v[1].ob[0] = x2; v[1].ob[1] = y; v[1].ob[2] = z;
                    v[2].ob[0] = x2; v[2].ob[1] = y2; v[2].ob[2] = z;
                    v[3].ob[0] = x; v[3].ob[1] = y2; v[3].ob[2] = z;
                    setIdentityMtx(mf);
                    rotateRollMtx(mf, obj->roll);
                    guMtxF2L(mf, obj->mtx[gDlCurrentSlot]);
                    if ((obj->flags & 0x300) != 0x300) {
                        goto emit;
                    }
                    if (obj->dl != NULL) {
                        heapReleaseBlock((s32) obj->dl);
                    }
                    gfx = obj->dl = allocChunkData(0x60);
                    if (gfx == NULL) {
                        continue;
                    }
                    CMD(gfx++, 0xE7000000, 0);
                    CMD(gfx++, 0xD7000000, 0xFFFFFFFF);
                    CMD(gfx++, 0xFCFFFFFF, 0xFFFE793C);
                    if (obj->flags & 4) {
                        CMD(gfx++, 0xE200001C, 0x504240);
                    } else {
                        CMD(gfx++, 0xE200001C, 0x0F0A4000);
                    }
                    CMD(gfx++, 0xDA380003, 0x04000000);
                    CMD(gfx++, 0x01004008, 0x03000000);
                    CMD(gfx++, 0x06000204, 0x406);
                    CMD(gfx++, 0xDF000000, 0);
                } else {
                    if (obj->id.word == 0) {
                        continue;
                    }
                    tex = getPendingFreeEntry(obj->id.word);
                    if ((isImageOverTileLimit(tex) & 0xFF)
                        || (obj->roll == 0.0f && obj->sx == 1.0f && obj->sy == 1.0f && obj->z == gBackdropDepth)) {
                        func_80032364(obj, tex);
                        goto emit;
                    }
                    if (obj->flags & 4) {
                        r = obj->red * 2;
                        if (r > 0xFF) r = 0xFF;
                        g = obj->green * 2;
                        if (g > 0xFF) g = 0xFF;
                        b = obj->blue * 2;
                        if (b > 0xFF) b = 0xFF;
                        a = obj->alpha;
                    } else {
                        r = (obj->red * obj->alpha) >> 6;
                        if (r > 0xFF) r = 0xFF;
                        g = (obj->green * obj->alpha) >> 6;
                        if (g > 0xFF) g = 0xFF;
                        b = (obj->blue * obj->alpha) >> 6;
                        if (b > 0xFF) b = 0xFF;
                        a = 0xFF;
                    }
                    v[0].cn[0] = r; v[0].cn[1] = g; v[0].cn[2] = b; v[0].cn[3] = a;
                    v[1].cn[0] = r; v[1].cn[1] = g; v[1].cn[2] = b; v[1].cn[3] = a;
                    v[2].cn[0] = r; v[2].cn[1] = g; v[2].cn[2] = b; v[2].cn[3] = a;
                    v[3].cn[0] = r; v[3].cn[1] = g; v[3].cn[2] = b; v[3].cn[3] = a;
                    if (obj->flags & 8) {
                        fx = -((tex->width - tex->offX) * obj->sx);
                    } else {
                        fx = -(tex->offX * obj->sx);
                    }
                    if (obj->flags & 0x10) {
                        fy = (tex->height - tex->offY) * obj->sy;
                    } else {
                        fy = tex->offY * obj->sy;
                    }
                    if (!(obj->flags & 0x400)) {
                        fx += obj->x - 160.0f;
                        fy += 120.0f - obj->y;
                    }
                    x = fx;
                    x2 = fx + tex->width * obj->sx;
                    y = fy;
                    y2 = fy - tex->height * obj->sy;
                    z = obj->z;
                    z = -z;
                    fz = z;
                    if (fz == getFrustumNear()) {
                        z = fz - 1.0f;
                    }
                    v[0].ob[0] = x; v[0].ob[1] = y; v[0].ob[2] = z;
                    v[1].ob[0] = x2; v[1].ob[1] = y; v[1].ob[2] = z;
                    v[2].ob[0] = x2; v[2].ob[1] = y2; v[2].ob[2] = z;
                    v[3].ob[0] = x; v[3].ob[1] = y2; v[3].ob[2] = z;
                    if (obj->flags & 8) {
                        v[0].tc[0] = (tex->width - 0.5f) * 32.0f;
                        v[1].tc[0] = -16;
                        v[2].tc[0] = -16;
                        v[3].tc[0] = (tex->width - 0.5f) * 32.0f;
                    } else {
                        v[0].tc[0] = -16;
                        v[1].tc[0] = (tex->width - 0.5f) * 32.0f;
                        v[2].tc[0] = (tex->width - 0.5f) * 32.0f;
                        v[3].tc[0] = -16;
                    }
                    if (obj->flags & 0x10) {
                        v[0].tc[1] = (tex->height - 0.5f) * 32.0f;
                        v[1].tc[1] = (tex->height - 0.5f) * 32.0f;
                        v[2].tc[1] = -16;
                        v[3].tc[1] = -16;
                    } else {
                        v[0].tc[1] = -16;
                        v[1].tc[1] = -16;
                        v[2].tc[1] = (tex->height - 0.5f) * 32.0f;
                        v[3].tc[1] = (tex->height - 0.5f) * 32.0f;
                    }
                    setIdentityMtx(mf);
                    rotateRollMtx(mf, obj->roll);
                    if (obj->flags & 0x400) {
                        mf[3][0] = obj->x - 160.0f;
                        mf[3][1] = 120.0f - obj->y;
                    }
                    guMtxF2L(mf, obj->mtx[gDlCurrentSlot]);
                    if ((obj->flags & 0x300) != 0x300) {
                        goto emit;
                    }
                    if (obj->dl != NULL) {
                        heapReleaseBlock((s32) obj->dl);
                    }
                    gfx = obj->dl = allocChunkData(0xA0);
                    if (gfx == NULL) {
                        continue;
                    }
                    CMD(gfx++, 0xE7000000, 0);
                    CMD(gfx++, 0xD7000002, 0xFFFFFFFF);
                    CMD(gfx++, 0xFC121824, 0xFF33FFFF);
                    CMD(gfx++, 0xE3000C00, 0x80000);
                    CMD(gfx++, 0xE3001201, 0x2000);
                    if (obj->flags & 4) {
                        CMD(gfx++, 0xE200001C, 0x504240);
                    } else {
                        CMD(gfx++, 0xE200001C, 0x0F0A7008);
                    }
                    CMD(gfx++, 0xDE000000, tex->image - 0x80000000);
                    if (obj->alt.word == -1U) {
                        popSecondaryNodeById(obj->id.part.node, (s32 *) &node);
                        node += obj->id.part.index;
                    } else {
                        popSecondaryNodeById(obj->alt.word >> 24, (s32 *) &node);
                        node += obj->alt.half.lo;
                    }
                    CMD(gfx++, 0xDE000000, (*node)->dlist - 0x80000000);
                    CMD(gfx++, 0xDA380003, 0x04000000);
                    CMD(gfx++, 0x01004008, 0x03000000);
                    CMD(gfx++, 0x06000204, 0x406);
                    CMD(gfx++, 0xE7000000, 0);
                    CMD(gfx++, 0xE3000C00, 0);
                    CMD(gfx++, 0xE3001201, 0);
                    CMD(gfx++, 0xDF000000, 0);
                }
            }
        emit:
            if (obj->dl != NULL) {
                obj->flags &= ~(0x100 << gDlCurrentSlot);
                CMD(gDlWritePtr++, 0xDB06000C, (u32) obj->vtx[gDlCurrentSlot] - 0x80000000);
                CMD(gDlWritePtr++, 0xDB060010, (u32) obj->mtx[gDlCurrentSlot] - 0x80000000);
                CMD(gDlWritePtr++, 0xDE000000, (u32) obj->dl - 0x80000000);
            }
        }
        enterHeapRegion(heap);
    }
}

