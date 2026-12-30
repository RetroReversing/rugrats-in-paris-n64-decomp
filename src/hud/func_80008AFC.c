#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern void freeSpritesByGroup(u16);
extern void writeDecimalInt(s32, u16, s32);
extern void spawnSpritePair(void *, u16, s32);
extern s32 gCounterSprite;
extern s32 gCounterPosX;
extern s32 gCounterPosY;
/* Frees the sprites in group, writes value as decimal text into the counter sprite's buffer, stores the new position and respawns the sprite pair. */ void func_80008AFC(s32 value, u16 group, f32 x, f32 y) {
    s32 *counter = &gCounterSprite;
    freeSpritesByGroup(group);
    writeDecimalInt(*counter, value, 1);
    gCounterPosX = (s32)x;
    gCounterPosY = (s32)y;
    spawnSpritePair(counter, group, 0);
}

