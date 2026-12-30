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

M2C_UNK spawnSpritePair(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK writeDecimalInt(s32, s32, M2C_UNK);           /* extern */
M2C_UNK freeSpritesByGroup(M2C_UNK);                     /* extern */
extern s32 gCounterSpriteA;
extern s32 gPickupCounterSpawnX;
extern s32 gPickupCounterSpawnY;
extern s32 gPickupScore;

/* Clears sprite group 0xA200, writes the counter value as decimal text into the counter sprite, sets two position globals, and respawns the sprite pair. */ void func_80008BE4(void) {
    s32 *counterSprite;
    freeSpritesByGroup(0xA200);
    counterSprite = &gCounterSpriteA;
    writeDecimalInt((*counterSprite), gPickupScore, 1);
    gPickupCounterSpawnX = 0x46;
    gPickupCounterSpawnY = 0xBC;
    spawnSpritePair(counterSprite, 0xA200, 0);
}

