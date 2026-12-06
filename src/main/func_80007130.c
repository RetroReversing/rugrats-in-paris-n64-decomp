#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

M2C_UNK spawnTrailSegment(s32, s32, f32, M2C_UNK, s32); /* extern */
M2C_UNK spawnSparksFromObject(void *, M2C_UNK);             /* extern */
M2C_UNK freeEffectObject(void *);                      /* extern */
extern s8 gSfxVariant;

/* Per-frame spark update: emits a trail segment, and once the spark's timer falls below 25.6 spawns a burst of sparks (fewer for variant 0x11) and frees the spark. */ void func_80007130(void *spark) {
    M2C_UNK sparkCount;

    spawnTrailSegment(spark + 0xA4, M2C_FIELD(spark, s32 *, 0x94) + 0x40, 51.2f, 3, M2C_FIELD(spark, s32 *, 0x10C) & 0xFFFFFF);
    if (M2C_FIELD(spark, f32 *, 0xF8) < 25.6f) {
        if (gSfxVariant == 0x11) {
            sparkCount = 0xA;
          spawnSparksFromObject(spark, sparkCount);
        } else {
            sparkCount = 0x14;
          spawnSparksFromObject(spark, sparkCount);
        }
        freeEffectObject(spark);
    }
}

