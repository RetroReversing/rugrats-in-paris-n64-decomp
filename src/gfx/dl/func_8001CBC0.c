#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gwords;
typedef union { Gwords words; long long force_align; } Gfx;

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define gImmp1(pkt, c, p0) \
    { Gfx *_g = (Gfx *) (pkt); _g->words.w0 = _SHIFTL((c), 24, 8); _g->words.w1 = (u32) (p0); }
#define gRaw(pkt, a, b) \
    { Gfx *_g = (Gfx *) (pkt); _g->words.w0 = (a); _g->words.w1 = (b); }
#define gDPPipeSync(pkt) gRaw(pkt, 0xE7000000, 0)
#define gSPDisplayList(pkt, dl) gRaw(pkt, 0xDE000000, (u32) (dl))
#define gSPScisTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
{ \
    Gfx *_g = (Gfx *) (pkt); \
    _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16) (xh), 0), 12, 12) | _SHIFTL(MAX((s16) (yh), 0), 0, 12)); \
    _g->words.w1 = (_SHIFTL((tile), 24, 3) | _SHIFTL(MAX((s16) (xl), 0), 12, 12) | _SHIFTL(MAX((s16) (yl), 0), 0, 12)); \
    gImmp1(pkt, 0xE1, (_SHIFTL(((s) - (((s16) (xl) < 0) ? (((s16) (dsdx) < 0) ? (MAX((((s16) (xl) * (s16) (dsdx)) >> 7), 0)) : (MIN((((s16) (xl) * (s16) (dsdx)) >> 7), 0))) : 0)), 16, 16) | _SHIFTL(((t) - (((yl) < 0) ? (((s16) (dtdy) < 0) ? (MAX((((s16) (yl) * (s16) (dtdy)) >> 7), 0)) : (MIN((((s16) (yl) * (s16) (dtdy)) >> 7), 0))) : 0)), 0, 16))); \
    gImmp1(pkt, 0xF1, (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16))); \
}

typedef struct { u8 pad0[0x10]; u32 dl; } TexEntry;
typedef struct { u8 pad0[0xC]; u32 dl; } NodeDl;

s32 popSecondaryNodeById(s32, s32 *);
s32 getPendingFreeEntry(u32);
extern s32 gIrisX;
extern s32 gIrisY;
extern s32 gIrisWidth;
extern s32 gIrisHeight;
extern u8 gFadeAlpha;
extern Gfx *gDlWritePtr;

/* Emits the RDP display list for the iris wipe: sets render state, then draws the four texture quads that surround the iris opening. */ s32 func_8001CBC0(void) {
    s32 nodeOffset;
    s32 w;
    s32 h;
    s32 dsdx;
    s32 dtdy;
    s32 x;
    s32 y;
    TexEntry *texEntry;

    gDPPipeSync(gDlWritePtr++);
    gRaw(gDlWritePtr++, 0xE3000A01, 0);
    gRaw(gDlWritePtr++, 0xD7000002, 0xFFFFFFFF);
    gRaw(gDlWritePtr++, 0xE200001C, 0x504240);
    gRaw(gDlWritePtr++, 0xFC119623, 0xFF2FFFFF);
    gRaw(gDlWritePtr++, 0xE3000C00, 0);
    gRaw(gDlWritePtr++, 0xE3001201, 0x2000);
    gRaw(gDlWritePtr++, 0xFA00FFFF, 0xFFFFFF00 | gFadeAlpha);
    popSecondaryNodeById(0x1E, &nodeOffset);
    nodeOffset += 0x4C0;
    gSPDisplayList(gDlWritePtr++, (*(NodeDl **) nodeOffset)->dl - 0x80000000);
    w = gIrisWidth / 2;
    h = gIrisHeight / 2;
    if (w == 0 || h == 0) {
        return 1;
    }
    dsdx = 0x10000 / w;
    w *= 4;
    dtdy = 0xC000 / h;
    h *= 4;

    texEntry = (TexEntry *) getPendingFreeEntry(0x1E000130);
    gSPDisplayList(gDlWritePtr++, texEntry->dl - 0x80000000);
    x = gIrisX * 4;
    y = gIrisY * 4;
    gDPPipeSync(gDlWritePtr++);
    gSPScisTextureRectangle(gDlWritePtr++, x, y, x + w, y + h, 0, 0, 0, dsdx, dtdy);
    gDPPipeSync(gDlWritePtr++);

    texEntry = (TexEntry *) getPendingFreeEntry(0x1E000131);
    gSPDisplayList(gDlWritePtr++, texEntry->dl - 0x80000000);
    x += w;
    gDPPipeSync(gDlWritePtr++);
    gSPScisTextureRectangle(gDlWritePtr++, x, y, x + w, y + h, 0, 0, 0, dsdx, dtdy);
    gDPPipeSync(gDlWritePtr++);

    texEntry = (TexEntry *) getPendingFreeEntry(0x1E000132);
    gSPDisplayList(gDlWritePtr++, texEntry->dl - 0x80000000);
    x = gIrisX * 4;
    y = gIrisY * 4 + h;
    gDPPipeSync(gDlWritePtr++);
    gSPScisTextureRectangle(gDlWritePtr++, x, y, x + w, y + h, 0, 0, 0, dsdx, dtdy);
    gDPPipeSync(gDlWritePtr++);

    texEntry = (TexEntry *) getPendingFreeEntry(0x1E000133);
    gSPDisplayList(gDlWritePtr++, texEntry->dl - 0x80000000);
    x += w;
    gDPPipeSync(gDlWritePtr++);
    gSPScisTextureRectangle(gDlWritePtr++, x, y, x + w, y + h, 0, 0, 0, dsdx, dtdy);
    gDPPipeSync(gDlWritePtr++);
    return 1;
}

