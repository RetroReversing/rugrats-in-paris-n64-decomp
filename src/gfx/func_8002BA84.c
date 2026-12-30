#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } Vtx;
typedef struct { f32 m[4][4]; } Mtx4;
typedef struct { f32 v[3]; } Vec3;
typedef struct { u8 bank; u8 sub; u16 idx; } NodeRef;
typedef struct { u8 a; u8 r; u8 g; u8 b; } Color4;
typedef struct BackdropNode {
    struct BackdropNode *next;
    Gfx *dl[3];
    Vtx vtx[2][4];
    u8 pad90[0xC];
    union { s32 word; NodeRef f; } ref;
    u8 pad[4];
    Vec3 pos[4];
    u8 padD4[0xC];
    f32 scaleX;
    f32 scaleY;
    f32 angle;
    u8 padEC[0x20];
    Color4 col[4];
    u8 pad11C[4];
    union { s32 word; NodeRef f; } ref2;
    u16 flags;
} BackdropNode;
typedef struct { u8 pad[0x10]; u32 addr; u8 w; u8 h; s8 offX; s8 offY; } TexEntry;
typedef struct { u8 pad[0xC]; u32 addr; } DlEntry;

void setYawMtx(void *, f32);
void setRollMtx(void *, f32);
void popSecondaryNodeById(s32, DlEntry ***);
TexEntry *getPendingFreeEntry(s32);
void multiplyMtx4(Mtx4 *, Mtx4 *, Mtx4 *);
void transformPointByMtx(Mtx4 *, Vec3 *, Vec3 *);
void transformVtxByMatrix(s32, Vec3 *, Vtx *, Mtx4 *);
extern u8 D_11F318[];
extern volatile s32 gDlCurrentSlot;
extern Mtx4 *gActiveViewMatrix;
extern BackdropNode *gEffectList;
extern Gfx *gDlWritePtr;
extern u8 gBackdropEnabled;

#define CLAMP(x) ((x) >= 0x100 ? 0xFF : (x))
#define GFX2(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

/* Draws every visible backdrop node: sets up the display-list state, then emits a
 * textured quad (flat or rotated) per node, with per-vertex colour and texture coords. */
void func_8002BA84(void) {
    Vec3 viewPos;
    Vec3 corners[4];
    Mtx4 mtx;
    DlEntry **slotList;
    BackdropNode *backdropNode;
    Gfx *dlCursor;
    Vtx *vtxArray;
    Vtx *vtxCursor;
    Color4 *color;
    TexEntry *texEntry;
    s32 i;
    u8 r, g, b, a; s32 t;
    f32 quadX, quadY, quadZ;

    if (gBackdropEnabled == 0) {
        return;
    }
    GFX2(gDlWritePtr++, 0xE7000000, 0);
    GFX2(gDlWritePtr++, 0xE3000A01, 0);
    GFX2(gDlWritePtr++, 0xD9FFF9FF, 0);
    GFX2(gDlWritePtr++, 0xE3001201, 0x2000);
    GFX2(gDlWritePtr++, 0xD7000002, -1);
    GFX2(gDlWritePtr++, 0xFC121824, 0xFF33FFFF);
    GFX2(gDlWritePtr++, 0xDA380003, D_11F318);
    for (backdropNode = gEffectList; backdropNode != NULL; backdropNode = backdropNode->next) {
        if (backdropNode->flags & 0x20) {
            continue;
        }
        texEntry = getPendingFreeEntry(backdropNode->ref.word);
        dlCursor = backdropNode->dl[gDlCurrentSlot];
        GFX2(dlCursor++, 0xDE000000, texEntry->addr - 0x80000000);
        vtxArray = backdropNode->vtx[gDlCurrentSlot];
        if (backdropNode->ref2.word == -1) {
            popSecondaryNodeById(backdropNode->ref.f.bank, &slotList);
            slotList += backdropNode->ref.f.idx;
        } else {
            popSecondaryNodeById((u32)backdropNode->ref2.word >> 24, &slotList);
            slotList += backdropNode->ref2.f.idx;
        }
        GFX2(dlCursor++, 0xDE000000, (*slotList)->addr - 0x80000000);
        if (backdropNode->flags & 4) {
            GFX2(dlCursor++, 0xE200001C, 0x5049D8);
        } else {
            GFX2(dlCursor++, 0xE200001C, 0x553078);
        }
        texEntry = getPendingFreeEntry(backdropNode->ref.word);
        if (backdropNode->flags & 0x80) {
            GFX2(dlCursor++, 0xD9FFFFFF, 0x200000);
            for (i = 0; i < 4; i++) {
                transformPointByMtx(gActiveViewMatrix, &backdropNode->pos[i], &viewPos);
                vtxArray[i].ob[0] = viewPos.v[0];
                vtxArray[i].ob[1] = viewPos.v[1];
                vtxArray[i].ob[2] = viewPos.v[2];
                if (backdropNode->flags & 4) {
                    r = backdropNode->col[i].r << 1;
                    if (backdropNode->col[i].r * 2 >= 0x100) r = 0xFF;
                    g = backdropNode->col[i].g << 1;
                    if (backdropNode->col[i].g * 2 >= 0x100) g = 0xFF;
                    b = backdropNode->col[i].b << 1;
                    if (backdropNode->col[i].b * 2 >= 0x100) b = 0xFF;
                    a = backdropNode->col[i].a << 1;
                    if (backdropNode->col[i].a * 2 >= 0x100) a = 0xFF;
                } else {
                    t = (backdropNode->col[i].r * backdropNode->col[i].a) >> 6;
                    r = t;
                    if (t >= 0x100) r = 0xFF;
                    t = (backdropNode->col[i].g * backdropNode->col[i].a) >> 6;
                    g = t;
                    if (t >= 0x100) g = 0xFF;
                    t = (backdropNode->col[i].b * backdropNode->col[i].a) >> 6;
                    b = t;
                    if (t >= 0x100) b = 0xFF;
                    a = 0xFF;
                }
                vtxArray[i].cn[0] = r;
                vtxArray[i].cn[1] = g;
                vtxArray[i].cn[2] = b;
                vtxArray[i].cn[3] = a;
            }
            vtxArray[0].tc[0] = 0;
            vtxArray[1].tc[0] = (texEntry->w - 1) << 5;
            vtxArray[2].tc[0] = 0;
            vtxArray[3].tc[0] = (texEntry->w - 1) << 5;
            vtxArray[0].tc[1] = 0;
            vtxArray[1].tc[1] = 0;
            vtxArray[2].tc[1] = (texEntry->h - 1) << 5;
            vtxArray[3].tc[1] = (texEntry->h - 1) << 5;
            GFX2(dlCursor++, 0x01004008, (u32)vtxArray - 0x80000000);
            GFX2(dlCursor++, 0x06000204, 0x20604);
            GFX2(dlCursor++, 0xDF000000, 0);
        } else {
            GFX2(dlCursor++, 0xD9DFFFFF, 0);
            color = backdropNode->col;
            if (backdropNode->flags & 4) {
                r = color->r << 1;
                if (color->r * 2 >= 0x100) r = 0xFF;
                g = color->g << 1;
                if (color->g * 2 >= 0x100) g = 0xFF;
                b = color->b << 1;
                if (color->b * 2 >= 0x100) b = 0xFF;
                a = color->a << 1;
                if (color->a * 2 >= 0x100) a = 0xFF;
            } else {
                t = (color->r * color->a) >> 6;
                r = t;
                if (t >= 0x100) r = 0xFF;
                t = (color->g * color->a) >> 6;
                g = t;
                if (t >= 0x100) g = 0xFF;
                t = (color->b * color->a) >> 6;
                b = t;
                if (t >= 0x100) b = 0xFF;
                a = 0xFF;
            }
            vtxArray[0].cn[0] = r; vtxArray[0].cn[1] = g; vtxArray[0].cn[2] = b; vtxArray[0].cn[3] = a;
            vtxArray[1].cn[0] = r; vtxArray[1].cn[1] = g; vtxArray[1].cn[2] = b; vtxArray[1].cn[3] = a;
            vtxArray[2].cn[0] = r; vtxArray[2].cn[1] = g; vtxArray[2].cn[2] = b; vtxArray[2].cn[3] = a;
            vtxArray[3].cn[0] = r; vtxArray[3].cn[1] = g; vtxArray[3].cn[2] = b; vtxArray[3].cn[3] = a;
            if (backdropNode->flags & 0x400) {
                if (backdropNode->flags & 8) {
                    quadX = -((f32)(texEntry->w - texEntry->offX) * backdropNode->scaleX);
                    vtxArray[0].tc[0] = (texEntry->w - 0.5f) * 32.0f;
                    vtxArray[1].tc[0] = -16;
                    vtxArray[2].tc[0] = -16;
                    vtxArray[3].tc[0] = (texEntry->w - 0.5f) * 32.0f;
                } else {
                    quadX = -((f32)texEntry->offX * backdropNode->scaleX);
                    vtxArray[0].tc[0] = -16;
                    vtxArray[1].tc[0] = (texEntry->w - 0.5f) * 32.0f;
                    vtxArray[2].tc[0] = (texEntry->w - 0.5f) * 32.0f;
                    vtxArray[3].tc[0] = -16;
                }
                if (backdropNode->flags & 0x10) {
                    quadZ = -((f32)(texEntry->h - texEntry->offY) * backdropNode->scaleY);
                    vtxArray[0].tc[1] = (texEntry->h - 0.5f) * 32.0f;
                    vtxArray[1].tc[1] = (texEntry->h - 0.5f) * 32.0f;
                    vtxArray[2].tc[1] = -16;
                    vtxArray[3].tc[1] = -16;
                } else {
                    quadZ = -((f32)texEntry->offY * backdropNode->scaleY);
                    vtxArray[0].tc[1] = -16;
                    vtxArray[1].tc[1] = -16;
                    vtxArray[2].tc[1] = (texEntry->h - 0.5f) * 32.0f;
                    vtxArray[3].tc[1] = (texEntry->h - 0.5f) * 32.0f;
                }
                quadY = 0.0f;
                corners[0].v[0] = quadX;
                corners[0].v[1] = quadY;
                corners[0].v[2] = quadZ;
                corners[1].v[0] = quadX + texEntry->w * backdropNode->scaleX;
                corners[1].v[1] = quadY;
                corners[1].v[2] = quadZ;
                corners[2].v[0] = quadX + texEntry->w * backdropNode->scaleX;
                corners[2].v[1] = quadY;
                corners[2].v[2] = quadZ + texEntry->h * backdropNode->scaleY;
                corners[3].v[0] = quadX;
                corners[3].v[1] = quadY;
                corners[3].v[2] = quadZ + texEntry->h * backdropNode->scaleY;
                setYawMtx(&mtx, backdropNode->angle);
                mtx.m[3][0] = backdropNode->pos[0].v[0];
                mtx.m[3][1] = backdropNode->pos[0].v[1];
                mtx.m[3][2] = backdropNode->pos[0].v[2];
                multiplyMtx4(&mtx, gActiveViewMatrix, &mtx);
            } else {
                transformPointByMtx(gActiveViewMatrix, &backdropNode->pos[0], &viewPos);
                if (backdropNode->flags & 8) {
                    quadX = -((f32)(texEntry->w - texEntry->offX) * backdropNode->scaleX);
                    vtxArray[0].tc[0] = (texEntry->w - 0.5f) * 32.0f;
                    vtxArray[1].tc[0] = -16;
                    vtxArray[2].tc[0] = -16;
                    vtxArray[3].tc[0] = (texEntry->w - 0.5f) * 32.0f;
                } else {
                    quadX = -((f32)texEntry->offX * backdropNode->scaleX);
                    vtxArray[0].tc[0] = -16;
                    vtxArray[1].tc[0] = (texEntry->w - 0.5f) * 32.0f;
                    vtxArray[2].tc[0] = (texEntry->w - 0.5f) * 32.0f;
                    vtxArray[3].tc[0] = -16;
                }
                if (backdropNode->flags & 0x10) {
                    quadY = (f32)(texEntry->h - texEntry->offY) * backdropNode->scaleY;
                    vtxArray[0].tc[1] = (texEntry->h - 0.5f) * 32.0f;
                    vtxArray[1].tc[1] = (texEntry->h - 0.5f) * 32.0f;
                    vtxArray[2].tc[1] = -16;
                    vtxArray[3].tc[1] = -16;
                } else {
                    quadY = (f32)texEntry->offY * backdropNode->scaleY;
                    vtxArray[0].tc[1] = -16;
                    vtxArray[1].tc[1] = -16;
                    vtxArray[2].tc[1] = (texEntry->h - 0.5f) * 32.0f;
                    vtxArray[3].tc[1] = (texEntry->h - 0.5f) * 32.0f;
                }
                quadZ = viewPos.v[2];
                corners[0].v[0] = quadX;
                corners[0].v[1] = quadY;
                corners[0].v[2] = quadZ;
                corners[1].v[0] = quadX + texEntry->w * backdropNode->scaleX;
                corners[1].v[1] = quadY;
                corners[1].v[2] = quadZ;
                corners[2].v[0] = quadX + texEntry->w * backdropNode->scaleX;
                corners[2].v[1] = quadY - texEntry->h * backdropNode->scaleY;
                corners[2].v[2] = quadZ;
                corners[3].v[0] = quadX;
                corners[3].v[1] = quadY - texEntry->h * backdropNode->scaleY;
                corners[3].v[2] = quadZ;
                setRollMtx(&mtx, backdropNode->angle);
                mtx.m[3][2] = 0;
                mtx.m[3][0] = viewPos.v[0];
                mtx.m[3][1] = viewPos.v[1];
            }
            transformVtxByMatrix(4, corners, vtxArray, &mtx);
            GFX2(dlCursor++, 0x01004008, (u32)vtxArray - 0x80000000);
            GFX2(dlCursor++, 0x06000204, 0x406);
            GFX2(dlCursor++, 0xDF000000, 0);
        }
        GFX2(gDlWritePtr++, 0xDE000000, (u32)backdropNode->dl[gDlCurrentSlot] - 0x80000000);
    }
}
