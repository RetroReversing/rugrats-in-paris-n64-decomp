#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 waitSpriteFrames();
s32 spawnSpritePair();
s32 spawnSpriteGroup();
s32 freeSpritesByGroup();
extern char gRoundBannerSequence[];
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintGreen;
extern s32 setSpriteTintBlue;

/* Runs a fixed sequence of sprite spawns, each followed by a wait and a free of that sprite group. */ void func_80007890(s32 owner, s32 groupId) {
    spawnSpriteGroup(groupId, 0x301, &setSpriteTintGreen);
    waitSpriteFrames(owner, -1, 8, 0);
    freeSpritesByGroup(0x300);
    spawnSpritePair(gRoundBannerSequence, 0x301, &setSpriteTintBlue);
    waitSpriteFrames(owner, 0x14, 0x14, 0);
    freeSpritesByGroup(0x300);
    spawnSpritePair(gRoundBannerSequence + 0x10, 0x301, &setSpriteTintBlue);
    waitSpriteFrames(owner, 0x12, 0x12, 0);
    freeSpritesByGroup(0x300);
    spawnSpritePair(gRoundBannerSequence + 0x20, 0x301, &setSpriteTintDefault);
    waitSpriteFrames(owner, 0xF, 0xF, 0);
    freeSpritesByGroup(0x300);
}

