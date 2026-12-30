#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void *spawnSpriteFull(s32 layer, f32 x, f32 y, s32 extraFlags, u16 width, u16 height, u8 r, u8 g, u8 b);
void setSpriteLayer(void *sprite, s16 layer);
void *spawnSpritePos(s32 id, s32 flags, f32 x, f32 y, s32 off);

// Spawns the sprites that frame a panel of size w x h centred on (x, y): a backing sprite,
// four corner pieces, then the top and bottom edges (one piece per 32 pixels) and the left and right edges.
void func_8000A2D8(u16 id, f32 x, f32 y, f32 w, f32 h) {
    u16 cols = (u32)((w - 1.0f) / 32.0f + 1.0f);
    u16 rows = (u32)((h - 1.0f) / 32.0f + 1.0f);
    u16 i;
    f32 *spr;
    f32 fw, px, py, right, bottom;
    h = (f32)(rows << 5);
    fw = (f32)(cols << 5);
    spr = (f32 *)spawnSpriteFull(id, 0.0f, 0.0f, 4, (u16)(u32)fw, (u16)(u32)h, 0, 0, 0x10);
    setSpriteLayer(spr, 0x102);
    px = x - fw / 2.0f;
    py = y - h / 2.0f;
    spr[0x118 / 4] = px;
    spr[0x11C / 4] = py;
    spawnSpritePos(id, 0x1E000123, px, py, 0);
    right = px + fw;
    spawnSpritePos(id, 0x1E000123, right, py, 8);
    bottom = py + h;
    spawnSpritePos(id, 0x1E000123, px, bottom, 0x10);
    spawnSpritePos(id, 0x1E000123, right, bottom, 0x18);
    for (i = 0; i < cols; i++) {
        f32 cx = px + (f32)(i << 5);
        spawnSpritePos(id, 0x1E000125, cx, py, 0);
        spawnSpritePos(id, 0x1E000125, cx, py + h + 13.0f, 0);
    }
    for (i = 0; i < rows; i++) {
        f32 cy = py + (f32)(i << 5);
        spawnSpritePos(id, 0x1E000124, px, cy, 0);
        spawnSpritePos(id, 0x1E000124, px + fw, cy, 8);
    }
}
