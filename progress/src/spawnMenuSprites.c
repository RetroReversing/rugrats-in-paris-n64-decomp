/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 spawnSpriteList();
s32 applyToObjectsById();
extern s32 setSpriteTintGreen;

/* Spawns the menu sprite list and runs the sprite callback on sprite id 0x180. */ void spawnMenuSprites(s32 spriteList) {
    spawnSpriteList(spriteList, 0x180);
    applyToObjectsById(0x180, &setSpriteTintGreen);
}
