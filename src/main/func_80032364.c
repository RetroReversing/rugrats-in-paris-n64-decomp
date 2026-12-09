#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Builds and caches an N64 RDP display list (sprite->dl) that renders a 2D
 * sprite texture using scissored texture rectangles. Splits textures exceeding
 * 0x800 bytes of TMEM into horizontal tile strips (4-bit CI4 or 8-bit CI8),
 * configures blend/primitive color from sprite->flags, and applies horizontal
 * or vertical flip. */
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

void func_80032364(SprObj *sprite, SprTex *tex) {
    SprNode **node;
    u8 is4b;
    Gfx *gfx;
    s32 width;
    s32 line;
    s32 rows;
    s32 chunks;
    s32 texHeight;
    s32 x;
    s32 y;
    s32 lrs;
    s32 uls;
    s32 tileTop;
    s32 tileBottom;
    s32 chunkIdx;
    s32 w4;
    s32 stripRows;
    s32 screenX4;
    s32 screenY4;
    s32 stepY4;
    s32 texCoordS;
    s32 texCoordT;
    s32 dsdx;
    s32 dtdy;
    s16 primR;
    s16 primG;
    s16 primB;
    u8 primA;
    s32 cmdCount;

    texHeight = tex->height;
    is4b = (tex->flags & 3) == 0;
    if (is4b) {
        width = (tex->width + 1) >> 1;
    } else {
        width = tex->width;
    }
    width = (width + 7) & 0x1F8;
    if (texHeight * width <= 0x800) {
        rows = texHeight;
        chunks = 1;
    } else {
        rows = 0x800 / width;
        chunks = texHeight / rows;
        if (texHeight % rows != 0) {
            chunks++;
        }
    }
    if ((sprite->flags & 0x300) == 0x300) {
        cmdCount = chunks * 10 + 12;
        if (sprite->dl != NULL) {
            heapReleaseBlock((s32) sprite->dl);
        }
        gfx = sprite->dl = allocChunkData(cmdCount * 8);
        if (gfx != NULL) {
            gDPNoParam(gfx++, 0xE7);
            if (sprite->alt.word == -1U) {
                popSecondaryNodeById(sprite->node, (s32 *) &node);
                node += sprite->index;
            } else {
                popSecondaryNodeById(sprite->alt.word >> 24, (s32 *) &node);
                node += sprite->alt.half.lo;
            }
            { Gfx *_g = gfx++; _g->w0 = 0xDE000000; _g->w1 = (*node)->dlist - 0x80000000; }
            { Gfx *_g = gfx++; _g->w0 = 0xD7000002; _g->w1 = 0xFFFFFFFF; }
            { Gfx *_g = gfx++; _g->w0 = 0xFC119623; _g->w1 = 0xFF2FFFFF; }
            if (sprite->flags & 4) {
                { Gfx *_g = gfx++; _g->w0 = 0xE200001C; _g->w1 = 0x504240; }
                primR = sprite->red * 2;
                if (primR > 0xFF) primR = 0xFF;
                primG = sprite->green * 2;
                if (primG > 0xFF) primG = 0xFF;
                primB = sprite->blue * 2;
                if (primB > 0xFF) primB = 0xFF;
                primA = sprite->alpha;
            } else {
                { Gfx *_g = gfx++; _g->w0 = 0xE200001C; _g->w1 = 0x0F0A7008; }
                primR = (sprite->red * sprite->alpha) >> 6;
                if (primR > 0xFF) primR = 0xFF;
                primG = (sprite->green * sprite->alpha) >> 6;
                if (primG > 0xFF) primG = 0xFF;
                primB = (sprite->blue * sprite->alpha) >> 6;
                if (primB > 0xFF) primB = 0xFF;
                primA = 0xFF;
            }
            { Gfx *_g = gfx++; _g->w0 = 0xFA00FFFF; _g->w1 = _SHIFTL(primR, 24, 8) | _SHIFTL(primG, 16, 8) | _SHIFTL(primB, 8, 8) | _SHIFTL(primA, 0, 8); }
            texHeight = tex->height;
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
            if (sprite->flags & 8) {
                x = (s32) sprite->x - (tex->width - tex->offX);
            } else {
                x = (s32) sprite->x - tex->offX;
            }
            if (sprite->flags & 0x10) {
                y = (s32) sprite->y - (tex->height - tex->offY);
            } else {
                y = (s32) sprite->y - tex->offY;
            }
            width = tex->width;
            uls = tileTop = 0;
            stripRows = rows;
            rows = rows * 4;
            lrs = width - 1;
            width = width * 4;
            if (sprite->flags & 8) {
                screenX4 = x * 4;
                texCoordS = lrs << 5;
                dsdx = -0x400;
            } else {
                screenX4 = x * 4;
                texCoordS = 0;
                dsdx = 0x400;
            }
            if (sprite->flags & 0x10) {
                screenY4 = (y + texHeight - stripRows) * 4;
                stepY4 = -stripRows * 4;
                dtdy = -0x400;
            } else {
                screenY4 = y * 4;
                stepY4 = stripRows * 4;
                dtdy = 0x400;
            }
            for (chunkIdx = 0; chunkIdx < chunks - 1; chunkIdx++) {
                tileBottom = tileTop + stripRows - 1;
                if (sprite->flags & 0x10) {
                    texCoordT = tileBottom << 5;
                } else {
                    texCoordT = tileTop << 5;
                }
                if (is4b) {
                    gDPNoParam(gfx++, 0xE6);
                    gDPLoadTileGeneric(gfx++, 0xF4, 7, uls << 1, tileTop << 2, lrs << 1, tileBottom << 2);
                } else {
                    gDPNoParam(gfx++, 0xE6);
                    gDPLoadTileGeneric(gfx++, 0xF4, 7, uls << 2, tileTop << 2, lrs << 2, tileBottom << 2);
                }
                gDPNoParam(gfx++, 0xE7);
                gDPLoadTileGeneric(gfx++, 0xF2, 0, uls << 2, tileTop << 2, lrs << 2, tileBottom << 2);
                gSPScisTextureRectangle(gfx++, screenX4, screenY4, screenX4 + width, screenY4 + rows, 0, texCoordS, texCoordT, dsdx, dtdy);
                tileTop = tileBottom + 1;
                screenY4 += stepY4;
            }
            tileBottom = texHeight - 1;
            rows = (tileBottom - tileTop + 1) * 4;
            if (sprite->flags & 0x10) {
                texCoordT = tileBottom << 5;
            } else {
                texCoordT = tileTop << 5;
            }
            if (is4b) {
                gDPNoParam(gfx++, 0xE6);
                gDPLoadTileGeneric(gfx++, 0xF4, 7, uls << 1, tileTop << 2, lrs << 1, tileBottom << 2);
            } else {
                gDPNoParam(gfx++, 0xE6);
                gDPLoadTileGeneric(gfx++, 0xF4, 7, uls << 2, tileTop << 2, lrs << 2, tileBottom << 2);
            }
            gDPNoParam(gfx++, 0xE7);
            gDPLoadTileGeneric(gfx++, 0xF2, 0, uls << 2, tileTop << 2, lrs << 2, tileBottom << 2);
            gSPScisTextureRectangle(gfx++, screenX4, screenY4, screenX4 + width, screenY4 + rows, 0, texCoordS, texCoordT, dsdx, dtdy);
            gDPNoParam(gfx++, 0xDF);
        }
    }
}

