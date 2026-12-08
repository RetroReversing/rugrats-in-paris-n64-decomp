#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[8];
    s32 flags;
    u32 image;
    u8 pad10[4];
    u8 width;
    u8 height;
    s8 offX;
    s8 offY;
} SprTex;

typedef struct {
    u8 pad0[0xC];
    u32 dlist;
} SprNode;

typedef struct {
    u8 pad0[4];
    Gfx *dl;
    u8 pad8[0x108];
    u8 node;
    u8 pad111;
    u16 index;
    u8 pad114[4];
    f32 x;
    f32 y;
    u8 pad120[0x30];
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
} SprObj;

Gfx *allocChunkData(s32);
s32 heapReleaseBlock(s32);
s32 popSecondaryNodeById(s32, s32 *);

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

#define gDPNoParam(pkt, cmd) { Gfx *_g = (Gfx *)(pkt); _g->w0 = _SHIFTL(cmd, 24, 8); _g->w1 = 0; }
#define gImmp1(pkt, c, p0) { Gfx *_g = (Gfx *)(pkt); _g->w0 = _SHIFTL((c), 24, 8); _g->w1 = (u32)(p0); }
#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
  _g->w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); }
#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ Gfx *_g = (Gfx *)(pkt); \
  _g->w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16)(xh), 0), 12, 12) | _SHIFTL(MAX((s16)(yh), 0), 0, 12)); \
  _g->w1 = (_SHIFTL((tile), 24, 3) | _SHIFTL(MAX((s16)(xl), 0), 12, 12) | _SHIFTL(MAX((s16)(yl), 0), 0, 12)); \
  gImmp1(pkt, 0xE1, (_SHIFTL(((s) - (((s16)(xl) < 0) ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0)) : (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0))) : 0)), 16, 16) | _SHIFTL(((t) - (((yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) : (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) : 0)), 0, 16))); \
  gImmp1(pkt, 0xF1, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16))); }

void func_80032364(SprObj *obj, SprTex *tex) {
    SprNode **node;
    u8 is4b;
    Gfx *gfx;
    s32 width;
    s32 line;
    s32 rows;
    s32 chunks;
    s32 h;
    s32 x;
    s32 y;
    s32 lrs;
    s32 uls;
    s32 t;
    s32 last;
    s32 i;
    s32 w4;
    s32 nrows;
    s32 x4;
    s32 y4;
    s32 dy;
    s32 s;
    s32 tt;
    s32 dsdx;
    s32 dtdy;
    s16 r;
    s16 g;
    s16 b;
    u8 a;
    s32 n;

    h = tex->height;
    is4b = (tex->flags & 3) == 0;
    if (is4b) {
        width = (tex->width + 1) >> 1;
    } else {
        width = tex->width;
    }
    width = (width + 7) & 0x1F8;
    if (h * width <= 0x800) {
        rows = h;
        chunks = 1;
    } else {
        rows = 0x800 / width;
        chunks = h / rows;
        if (h % rows != 0) {
            chunks++;
        }
    }
    if ((obj->flags & 0x300) == 0x300) {
        n = chunks * 10 + 12;
        if (obj->dl != NULL) {
            heapReleaseBlock((s32) obj->dl);
        }
        gfx = obj->dl = allocChunkData(n * 8);
        if (gfx != NULL) {
            gDPNoParam(gfx++, 0xE7);
            if (obj->alt.word == -1U) {
                popSecondaryNodeById(obj->node, (s32 *) &node);
                node += obj->index;
            } else {
                popSecondaryNodeById(obj->alt.word >> 24, (s32 *) &node);
                node += obj->alt.half.lo;
            }
            { Gfx *_g = gfx++; _g->w0 = 0xDE000000; _g->w1 = (*node)->dlist - 0x80000000; }
            { Gfx *_g = gfx++; _g->w0 = 0xD7000002; _g->w1 = 0xFFFFFFFF; }
            { Gfx *_g = gfx++; _g->w0 = 0xFC119623; _g->w1 = 0xFF2FFFFF; }
            if (obj->flags & 4) {
                { Gfx *_g = gfx++; _g->w0 = 0xE200001C; _g->w1 = 0x504240; }
                r = obj->red * 2;
                if (r > 0xFF) r = 0xFF;
                g = obj->green * 2;
                if (g > 0xFF) g = 0xFF;
                b = obj->blue * 2;
                if (b > 0xFF) b = 0xFF;
                a = obj->alpha;
            } else {
                { Gfx *_g = gfx++; _g->w0 = 0xE200001C; _g->w1 = 0x0F0A7008; }
                r = (obj->red * obj->alpha) >> 6;
                if (r > 0xFF) r = 0xFF;
                g = (obj->green * obj->alpha) >> 6;
                if (g > 0xFF) g = 0xFF;
                b = (obj->blue * obj->alpha) >> 6;
                if (b > 0xFF) b = 0xFF;
                a = 0xFF;
            }
            { Gfx *_g = gfx++; _g->w0 = 0xFA00FFFF; _g->w1 = _SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8); }
            h = tex->height;
            if (is4b) {
                width = (tex->width + 1) >> 1;
                { Gfx *_g = gfx++; _g->w0 = 0xFD480000 | _SHIFTL(width - 1, 0, 12); _g->w1 = tex->image - 0x80000000; }
                { Gfx *_g = gfx++; _g->w0 = 0xF5480000 | _SHIFTL((width + 7) >> 3, 9, 9); _g->w1 = 0x07080200; }
                { Gfx *_g = gfx++; _g->w0 = 0xF5400000 | _SHIFTL((width + 7) >> 3, 9, 9); _g->w1 = 0x00080200; }
            } else {
                width = tex->width;
                { Gfx *_g = gfx++; _g->w0 = 0xFD480000 | _SHIFTL(width - 1, 0, 12); _g->w1 = tex->image - 0x80000000; }
                { Gfx *_g = gfx++; _g->w0 = 0xF5480000 | _SHIFTL((width + 7) >> 3, 9, 9); _g->w1 = 0x07080200; }
                { Gfx *_g = gfx++; _g->w0 = 0xF5480000 | _SHIFTL((width + 7) >> 3, 9, 9); _g->w1 = 0x00080200; }
            }
            if (obj->flags & 8) {
                x = (s32) obj->x - (tex->width - tex->offX);
            } else {
                x = (s32) obj->x - tex->offX;
            }
            if (obj->flags & 0x10) {
                y = (s32) obj->y - (tex->height - tex->offY);
            } else {
                y = (s32) obj->y - tex->offY;
            }
            width = tex->width;
            uls = t = 0;
            nrows = rows;
            rows = rows * 4;
            lrs = width - 1;
            width = width * 4;
            if (obj->flags & 8) {
                x4 = x * 4;
                s = lrs << 5;
                dsdx = -0x400;
            } else {
                x4 = x * 4;
                s = 0;
                dsdx = 0x400;
            }
            if (obj->flags & 0x10) {
                y4 = (y + h - nrows) * 4;
                dy = -nrows * 4;
                dtdy = -0x400;
            } else {
                y4 = y * 4;
                dy = nrows * 4;
                dtdy = 0x400;
            }
            for (i = 0; i < chunks - 1; i++) {
                last = t + nrows - 1;
                if (obj->flags & 0x10) {
                    tt = last << 5;
                } else {
                    tt = t << 5;
                }
                if (is4b) {
                    gDPNoParam(gfx++, 0xE6);
                    gDPLoadTileGeneric(gfx++, 0xF4, 7, uls << 1, t << 2, lrs << 1, last << 2);
                } else {
                    gDPNoParam(gfx++, 0xE6);
                    gDPLoadTileGeneric(gfx++, 0xF4, 7, uls << 2, t << 2, lrs << 2, last << 2);
                }
                gDPNoParam(gfx++, 0xE7);
                gDPLoadTileGeneric(gfx++, 0xF2, 0, uls << 2, t << 2, lrs << 2, last << 2);
                gSPScisTextureRectangle(gfx++, x4, y4, x4 + width, y4 + rows, 0, s, tt, dsdx, dtdy);
                t = last + 1;
                y4 += dy;
            }
            last = h - 1;
            rows = (last - t + 1) * 4;
            if (obj->flags & 0x10) {
                tt = last << 5;
            } else {
                tt = t << 5;
            }
            if (is4b) {
                gDPNoParam(gfx++, 0xE6);
                gDPLoadTileGeneric(gfx++, 0xF4, 7, uls << 1, t << 2, lrs << 1, last << 2);
            } else {
                gDPNoParam(gfx++, 0xE6);
                gDPLoadTileGeneric(gfx++, 0xF4, 7, uls << 2, t << 2, lrs << 2, last << 2);
            }
            gDPNoParam(gfx++, 0xE7);
            gDPLoadTileGeneric(gfx++, 0xF2, 0, uls << 2, t << 2, lrs << 2, last << 2);
            gSPScisTextureRectangle(gfx++, x4, y4, x4 + width, y4 + rows, 0, s, tt, dsdx, dtdy);
            gDPNoParam(gfx++, 0xDF);
        }
    }
}

