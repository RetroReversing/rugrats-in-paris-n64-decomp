#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void freeSpritesByGroup(u16);
void spawnSpritePair(void *, u16, void *);
void writeDecimalInt(void *, u16, s32);
typedef struct { void *base; s32 unk04; s32 x; s32 y; } TitleMeter;
extern TitleMeter gTitleMeterTemplate;
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintSpecial;

/* Redraws a title meter for spriteId: frees its old sprites, writes value in decimal, and spawns the sprite pair at (x, y). */
void func_800090FC(u16 spriteId, u16 value, f32 x, f32 y) {
    TitleMeter meter = gTitleMeterTemplate;
    freeSpritesByGroup(spriteId);
    writeDecimalInt(meter.base, value, 1);
    meter.x = (s32)x;
    meter.y = (s32)y;
    if (spriteId == 0x8900) {
        spawnSpritePair(&meter, spriteId, &setSpriteTintSpecial);
    } else {
        spawnSpritePair(&meter, spriteId, &setSpriteTintDefault);
    }
}
