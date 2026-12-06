#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void *spawnSpriteFull(s32 layer, f32 x, f32 y, s32 extraFlags, u16 width, u16 height, u8 r, u8 g, u8 b);
void setSpriteLayer(void *sprite, s16 layer);
void *spawnSpritePos(s32 id, s32 flags, f32 x, f32 y, s32 off);

void func_8000A2D8(u16 id, f32 x, f32 y, f32 w, f32 h) {
    u16 nw = (u32)((w - 1.0f) / 32.0f + 1.0f);
    u16 nh = (u32)((h - 1.0f) / 32.0f + 1.0f);
    u16 i;
    f32 *spr;
    f32 fw, px, py, r, b;
    h = (f32)(nh << 5);
    fw = (f32)(nw << 5);
    spr = (f32 *)spawnSpriteFull(id, 0.0f, 0.0f, 4, (u16)(u32)fw, (u16)(u32)h, 0, 0, 0x10);
    setSpriteLayer(spr, 0x102);
    px = x - fw / 2.0f;
    py = y - h / 2.0f;
    spr[0x118 / 4] = px;
    spr[0x11C / 4] = py;
    spawnSpritePos(id, 0x1E000123, px, py, 0);
    r = px + fw;
    spawnSpritePos(id, 0x1E000123, r, py, 8);
    b = py + h;
    spawnSpritePos(id, 0x1E000123, px, b, 0x10);
    spawnSpritePos(id, 0x1E000123, r, b, 0x18);
    for (i = 0; i < nw; i++) {
        f32 cx = px + (f32)(i << 5);
        spawnSpritePos(id, 0x1E000125, cx, py, 0);
        spawnSpritePos(id, 0x1E000125, cx, py + h + 13.0f, 0);
    }
    for (i = 0; i < nh; i++) {
        f32 cy = py + (f32)(i << 5);
        spawnSpritePos(id, 0x1E000124, px, cy, 0);
        spawnSpritePos(id, 0x1E000124, px + fw, cy, 8);
    }
}

