void waitSpriteFrames(void *, s32, s32, s32);
void spawnSpritePair(void *, s32, void (*)(void));
void freeSpritesByGroup(s32);
extern u8 gRoundBannerSequence[];
extern struct { s32 flags; } gSpriteSequenceFlags;
extern void setSpriteTintDefault(void);
extern void setSpriteTintBlue(void);

/* Runs three sprite sequence steps in turn, each spawning a sprite pair, waiting 0x14 frames and freeing group 0x300. Sets gSpriteSequenceFlags bit 0x100 for the whole run. */ void runTripleSpriteSequence(void *owner) {
    gSpriteSequenceFlags.flags |= 0x100;
    spawnSpritePair(gRoundBannerSequence, 0x301, setSpriteTintBlue);
    waitSpriteFrames(owner, 0x14, 0, 0);
    freeSpritesByGroup(0x300);
    spawnSpritePair(gRoundBannerSequence + 0x10, 0x301, setSpriteTintBlue);
    waitSpriteFrames(owner, 0x14, 0, 0);
    freeSpritesByGroup(0x300);
    spawnSpritePair(gRoundBannerSequence + 0x20, 0x301, setSpriteTintDefault);
    waitSpriteFrames(owner, 0x14, 0, 0);
    freeSpritesByGroup(0x300);
    gSpriteSequenceFlags.flags &= ~0x100;
}
