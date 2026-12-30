#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK waitSpriteFrames(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK spawnSpriteGroup(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK freeSpritesByGroup(M2C_UNK);                     /* extern */
M2C_UNK createEffectTask(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern s8 gSfxVariant;
extern M2C_UNK runTitleScreen;
extern M2C_UNK setSpriteTintGreen;

/* Spawns sprite group 0x301 with callback setSpriteTintGreen, waits frames, frees group 0x300, then starts an effect unless gSfxVariant is 0x11, 7, 0x23 or 0x24. */ void func_800077DC(s32 frames, M2C_UNK spriteArg) {
    u64 scratch;
    spawnSpriteGroup(spriteArg, 0x301, &setSpriteTintGreen);
    waitSpriteFrames(frames, 0x64, 8, 0);
    freeSpritesByGroup(0x300);
    if (((gSfxVariant != 0x11) & (gSfxVariant != 7)) && ((u32) ((unsigned char)(gSfxVariant - 0x23)) >= 2U)) {
        createEffectTask(&runTitleScreen, 0, 0x11C5E1, 0xFA, 0x800, 0, 0);
    }
}

