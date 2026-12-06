/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 spawnSpriteList();
s32 applyToObjectsById();
extern s32 setSpriteTintDefault;

/* Spawns the menu sprite list and applies the default tint to sprite id 0x180. */ void spawnTintedMenuSprites(s32 spriteList) {
    spawnSpriteList(spriteList, 0x180);
    applyToObjectsById(0x180, &setSpriteTintDefault);
}
