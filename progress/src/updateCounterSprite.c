s8 * writeDecimalInt(s8 *, s32, s32);
void setSpriteSlot(s32, s32, s32, s32, u16, u16);
void freeObjectsById(s32);
typedef struct { s8 *f0; s32 f4; s32 f8; s32 fC; } S880C;
extern S880C gCounterSpriteA;
extern u16 gCounterValue;

/* Redraws the counter: frees the old sprite group, writes gCounterValue as decimal text into the sprite, places it and registers it in the sprite slot. */ void updateCounterSprite(void) {
    S880C *sprite = &gCounterSpriteA;
    freeObjectsById(0x4100);
    writeDecimalInt(sprite->f0, gCounterValue, 0);
    sprite->f8 = 0x122;
    sprite->fC = 0xC0;
    setSpriteSlot((s32)sprite, 0, 4, 0x4100, 0U, 1U);
}
