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
extern Mtx4 *gViewMatrix;
extern BackdropNode *gScriptNodeList;
extern Gfx *gDlWritePtr;
extern u8 gBackdropEnabled;

#define CLAMP(x) ((x) >= 0x100 ? 0xFF : (x))
#define GFX2(pkt, a, b) { Gfx *_g = (Gfx *)(pkt); _g->w0 = (a); _g->w1 = (u32)(b); }

void func_8002BA84(void) {
    Vec3 tmp;
    Vec3 corners[4];
    Mtx4 m;
    DlEntry **list;
    BackdropNode *node;
    Gfx *dl;
    Vtx *vtx;
    Vtx *v;
    Color4 *c;
    TexEntry *e;
    s32 i;
    u8 r, g, b, a; s32 t;
    f32 x0, y0, z0;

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
    for (node = gScriptNodeList; node != NULL; node = node->next) {
        if (node->flags & 0x20) {
            continue;
        }
        e = getPendingFreeEntry(node->ref.word);
        dl = node->dl[gDlCurrentSlot];
        GFX2(dl++, 0xDE000000, e->addr - 0x80000000);
        vtx = node->vtx[gDlCurrentSlot];
        if (node->ref2.word == -1) {
            popSecondaryNodeById(node->ref.f.bank, &list);
            list += node->ref.f.idx;
        } else {
            popSecondaryNodeById((u32)node->ref2.word >> 24, &list);
            list += node->ref2.f.idx;
        }
        GFX2(dl++, 0xDE000000, (*list)->addr - 0x80000000);
        if (node->flags & 4) {
            GFX2(dl++, 0xE200001C, 0x5049D8);
        } else {
            GFX2(dl++, 0xE200001C, 0x553078);
        }
        e = getPendingFreeEntry(node->ref.word);
        if (node->flags & 0x80) {
            GFX2(dl++, 0xD9FFFFFF, 0x200000);
            for (i = 0; i < 4; i++) {
                transformPointByMtx(gViewMatrix, &node->pos[i], &tmp);
                vtx[i].ob[0] = tmp.v[0];
                vtx[i].ob[1] = tmp.v[1];
                vtx[i].ob[2] = tmp.v[2];
                if (node->flags & 4) {
                    r = node->col[i].r << 1; if (node->col[i].r * 2 >= 0x100) r = 0xFF;
                    g = node->col[i].g << 1; if (node->col[i].g * 2 >= 0x100) g = 0xFF;
                    b = node->col[i].b << 1; if (node->col[i].b * 2 >= 0x100) b = 0xFF;
                    a = node->col[i].a << 1; if (node->col[i].a * 2 >= 0x100) a = 0xFF;
                } else {
                    t = (node->col[i].r * node->col[i].a) >> 6; r = t; if (t >= 0x100) r = 0xFF;
                    t = (node->col[i].g * node->col[i].a) >> 6; g = t; if (t >= 0x100) g = 0xFF;
                    t = (node->col[i].b * node->col[i].a) >> 6; b = t; if (t >= 0x100) b = 0xFF;
                    a = 0xFF;
                }
                vtx[i].cn[0] = r;
                vtx[i].cn[1] = g;
                vtx[i].cn[2] = b;
                vtx[i].cn[3] = a;
            }
            vtx[0].tc[0] = 0;
            vtx[1].tc[0] = (e->w - 1) << 5;
            vtx[2].tc[0] = 0;
            vtx[3].tc[0] = (e->w - 1) << 5;
            vtx[0].tc[1] = 0;
            vtx[1].tc[1] = 0;
            vtx[2].tc[1] = (e->h - 1) << 5;
            vtx[3].tc[1] = (e->h - 1) << 5;
            GFX2(dl++, 0x01004008, (u32)vtx - 0x80000000);
            GFX2(dl++, 0x06000204, 0x20604);
            GFX2(dl++, 0xDF000000, 0);
        } else {
            GFX2(dl++, 0xD9DFFFFF, 0);
            c = node->col;
            if (node->flags & 4) {
                r = c->r << 1; if (c->r * 2 >= 0x100) r = 0xFF;
                g = c->g << 1; if (c->g * 2 >= 0x100) g = 0xFF;
                b = c->b << 1; if (c->b * 2 >= 0x100) b = 0xFF;
                a = c->a << 1; if (c->a * 2 >= 0x100) a = 0xFF;
            } else {
                t = (c->r * c->a) >> 6; r = t; if (t >= 0x100) r = 0xFF;
                t = (c->g * c->a) >> 6; g = t; if (t >= 0x100) g = 0xFF;
                t = (c->b * c->a) >> 6; b = t; if (t >= 0x100) b = 0xFF;
                a = 0xFF;
            }
            vtx[0].cn[0] = r; vtx[0].cn[1] = g; vtx[0].cn[2] = b; vtx[0].cn[3] = a;
            vtx[1].cn[0] = r; vtx[1].cn[1] = g; vtx[1].cn[2] = b; vtx[1].cn[3] = a;
            vtx[2].cn[0] = r; vtx[2].cn[1] = g; vtx[2].cn[2] = b; vtx[2].cn[3] = a;
            vtx[3].cn[0] = r; vtx[3].cn[1] = g; vtx[3].cn[2] = b; vtx[3].cn[3] = a;
            if (node->flags & 0x400) {
                if (node->flags & 8) {
x0 = -((f32)(e->w - e->offX) * node->scaleX);
vtx[0].tc[0] = (e->w - 0.5f) * 32.0f;
vtx[1].tc[0] = -16;
vtx[2].tc[0] = -16;
vtx[3].tc[0] = (e->w - 0.5f) * 32.0f;
                } else {
x0 = -((f32)e->offX * node->scaleX);
vtx[0].tc[0] = -16;
vtx[1].tc[0] = (e->w - 0.5f) * 32.0f;
vtx[2].tc[0] = (e->w - 0.5f) * 32.0f;
vtx[3].tc[0] = -16;
                }
                if (node->flags & 0x10) {
z0 = -((f32)(e->h - e->offY) * node->scaleY);
vtx[0].tc[1] = (e->h - 0.5f) * 32.0f;
vtx[1].tc[1] = (e->h - 0.5f) * 32.0f;
vtx[2].tc[1] = -16;
vtx[3].tc[1] = -16;
                } else {
z0 = -((f32)e->offY * node->scaleY);
vtx[0].tc[1] = -16;
vtx[1].tc[1] = -16;
vtx[2].tc[1] = (e->h - 0.5f) * 32.0f;
vtx[3].tc[1] = (e->h - 0.5f) * 32.0f;
                }
                y0 = 0.0f;
                corners[0].v[0] = x0;
                corners[0].v[1] = y0;
                corners[0].v[2] = z0;
                corners[1].v[0] = x0 + e->w * node->scaleX;
                corners[1].v[1] = y0;
                corners[1].v[2] = z0;
                corners[2].v[0] = x0 + e->w * node->scaleX;
                corners[2].v[1] = y0;
                corners[2].v[2] = z0 + e->h * node->scaleY;
                corners[3].v[0] = x0;
                corners[3].v[1] = y0;
                corners[3].v[2] = z0 + e->h * node->scaleY;
                setYawMtx(&m, node->angle);
                m.m[3][0] = node->pos[0].v[0];
                m.m[3][1] = node->pos[0].v[1];
                m.m[3][2] = node->pos[0].v[2];
                multiplyMtx4(&m, gViewMatrix, &m);
            } else {
                transformPointByMtx(gViewMatrix, &node->pos[0], &tmp);
                if (node->flags & 8) {
x0 = -((f32)(e->w - e->offX) * node->scaleX);
vtx[0].tc[0] = (e->w - 0.5f) * 32.0f;
vtx[1].tc[0] = -16;
vtx[2].tc[0] = -16;
vtx[3].tc[0] = (e->w - 0.5f) * 32.0f;
                } else {
x0 = -((f32)e->offX * node->scaleX);
vtx[0].tc[0] = -16;
vtx[1].tc[0] = (e->w - 0.5f) * 32.0f;
vtx[2].tc[0] = (e->w - 0.5f) * 32.0f;
vtx[3].tc[0] = -16;
                }
                if (node->flags & 0x10) {
y0 = (f32)(e->h - e->offY) * node->scaleY;
vtx[0].tc[1] = (e->h - 0.5f) * 32.0f;
vtx[1].tc[1] = (e->h - 0.5f) * 32.0f;
vtx[2].tc[1] = -16;
vtx[3].tc[1] = -16;
                } else {
y0 = (f32)e->offY * node->scaleY;
vtx[0].tc[1] = -16;
vtx[1].tc[1] = -16;
vtx[2].tc[1] = (e->h - 0.5f) * 32.0f;
vtx[3].tc[1] = (e->h - 0.5f) * 32.0f;
                }
                z0 = tmp.v[2];
                corners[0].v[0] = x0;
                corners[0].v[1] = y0;
                corners[0].v[2] = z0;
                corners[1].v[0] = x0 + e->w * node->scaleX;
                corners[1].v[1] = y0;
                corners[1].v[2] = z0;
                corners[2].v[0] = x0 + e->w * node->scaleX;
                corners[2].v[1] = y0 - e->h * node->scaleY;
                corners[2].v[2] = z0;
                corners[3].v[0] = x0;
                corners[3].v[1] = y0 - e->h * node->scaleY;
                corners[3].v[2] = z0;
                setRollMtx(&m, node->angle);
                m.m[3][2] = 0;
                m.m[3][0] = tmp.v[0];
                m.m[3][1] = tmp.v[1];
            }
            transformVtxByMatrix(4, corners, vtx, &m);
            GFX2(dl++, 0x01004008, (u32)vtx - 0x80000000);
            GFX2(dl++, 0x06000204, 0x406);
            GFX2(dl++, 0xDF000000, 0);
        }
        GFX2(gDlWritePtr++, 0xDE000000, (u32)node->dl[gDlCurrentSlot] - 0x80000000);
    }
}

