#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 spawnSpriteList();
s32 applyToObjectsById();
extern s32 advanceSpriteLayer;

/* Spawns sprite lists for firstSpriteId and the next id, runs advanceSpriteLayer on the first group and onSecondSprite (if given) on the second. */ void func_80007758(s32 spriteList, s32 firstSpriteId, s32 *onSecondSprite) {
    s32 firstId;
    s32 secondId;

    firstId = firstSpriteId & 0xFFFF;
    spawnSpriteList(spriteList, firstId);
    applyToObjectsById(firstId, &advanceSpriteLayer);
    secondId = (firstSpriteId + 1) & 0xFFFF;
    spawnSpriteList(spriteList, secondId);
    if (onSecondSprite != NULL) {
        applyToObjectsById(secondId, onSecondSprite);
    }
}

