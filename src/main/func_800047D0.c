#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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

M2C_UNK addPlayerCounter(M2C_UNK, M2C_UNK);            /* extern */
s32 boxesOverlap(void *, void *, f32, f32, f32); /* extern */
M2C_UNK spawnSparkBurst(M2C_UNK, f32 *);              /* extern */
M2C_UNK freeEffectObject(void *);                      /* extern */
extern void *gLinkedActors;

/* Bounces the spark off the horizontal limits of its owner's range, and when it overlaps the linked target spawns a burst at the target and frees the spark. */
void func_800047D0(void *spark) {
    f32 burstPos[3];
    f32 ownerBaseX;
    f32 sparkX;
    void *target;

    ownerBaseX = M2C_FIELD(M2C_FIELD(spark, M2C_UNK **, 0x94), f32 *, 4);
    sparkX = M2C_FIELD(spark, f32 *, 0xA8);
    if (((ownerBaseX + 51.2f) < sparkX) || (sparkX < (ownerBaseX - 51.2f))) {
        M2C_FIELD(spark, f32 *, 0xF8) = (f32) -M2C_FIELD(spark, f32 *, 0xF8);
    }
    target = gLinkedActors;
    if ((target != NULL) && (boxesOverlap(target, spark + 0xA4, 204.8f, 76.8f, 76.8f) & 0xFF)) {
        addPlayerCounter(1, 0);
        burstPos[0] = M2C_FIELD(target, f32 *, 0x68);
        burstPos[1] = M2C_FIELD(target, f32 *, 0x6C) + 179.2f;
        burstPos[2] = M2C_FIELD(target, f32 *, 0x70);
        spawnSparkBurst(0xA, burstPos);
        freeEffectObject(spark);
    }
}
