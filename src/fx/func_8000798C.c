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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 rollPercent(s32); /* matched callee */
M2C_UNK freeEffectObject(void *);                      /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK transformPointByMtx(void *, s32, f32 *);          /* extern */
M2C_UNK waitFrames(M2C_UNK);                     /* extern */
M2C_UNK endCurrentTask();                            /* extern */
extern f64 gSparkParticleVelocityScale;
extern f64 gSparkLifetimeScale;
extern f32 gEffectOrigin;
extern f32 gEffectOriginY;
extern f32 gEffectOriginZ;
extern void *gCurrentTask;

/* Spawns a spark at the current task's origin with a random drift, fades it in over 8 frames and out over 12, then frees it and ends the task. */ void func_8000798C(void) {
    f32 localOffset[3];
    f32 growValue;
    f32 shrinkValue;
    f32 velY;
    f32 velX;
    f64 speedScale;
    f64 lifeSeconds;
    s32 posPtr;
    s32 fadeInFrame;
    s32 fadeOutFrame;
    void *spark;
    void *taskPayload;
    M2C_UNK *taskData;

    taskData = M2C_FIELD(gCurrentTask, M2C_UNK **, 0x24);
    taskPayload = taskData;
    posPtr = taskPayload + 0x44;
    speedScale = 256.0;
    spark = spawnEffectObject(0xFEEB, 0x1E000126, 0.0f, 0.0f, 0.0f, 5);
    velX = (f32) ((f64) randomRange(5, 6) * speedScale) / 100.0f;
    if (rollPercent(0x32) & 0xFF) {
        velX = -velX;
    }
    velY = (f32) ((f64) randomRange(8, 0xA) * speedScale) / 100.0f;
    if (rollPercent(0x32) & 0xFF) {
        velY = -velY;
    }
    M2C_FIELD(taskPayload, f32 *, 0x44) = (f32) (M2C_FIELD(taskPayload, f32 *, 0x44) + velX);
    M2C_FIELD(taskPayload, f32 *, 0x48) = (f32) (M2C_FIELD(taskPayload, f32 *, 0x48) + velY);
    M2C_FIELD(taskPayload, f32 *, 0x4C) = (f32) (M2C_FIELD(taskPayload, f32 *, 0x4C) + 1.024f);
    transformPointByMtx(taskPayload, posPtr, localOffset);
    M2C_FIELD(spark, f32 *, 0xA4) = (f32) (gEffectOrigin + localOffset[0]);
    M2C_FIELD(spark, f32 *, 0xA8) = (f32) (gEffectOriginY + localOffset[1]);
    M2C_FIELD(spark, f32 *, 0xAC) = (f32) (gEffectOriginZ + localOffset[2]);
    lifeSeconds = (f64) randomRange(6, 0xA) * gSparkLifetimeScale;
    fadeInFrame = 0;
    M2C_FIELD(spark, s32 *, 0x10C) = 0x808080;
    M2C_FIELD(spark, f32 *, 0xE4) = 0.0f;
    M2C_FIELD(spark, f32 *, 0xE0) = 0.0f;
    M2C_FIELD(spark, f32 *, 0xEC) = (f32) lifeSeconds;
    do {
        { { growValue = M2C_FIELD(spark, f32 *, 0xE4) + 0.025f; } }
        M2C_FIELD(spark, u8 *, 0x10C) = (s8) ((u8) M2C_FIELD(spark, u8 *, 0x10C) + 8);
        M2C_FIELD(spark, f32 *, 0xE4) = growValue;
        M2C_FIELD(spark, f32 *, 0xE0) = growValue;
        waitFrames(1);
        fadeInFrame += 1;
    } while ((u32) (fadeInFrame & 0xFFFF) < 8U);
    fadeOutFrame = 0;
    M2C_FIELD(spark, f32 *, 0xEC) = (f32) -M2C_FIELD(spark, f32 *, 0xEC);
    do {
        shrinkValue = M2C_FIELD(spark, f32 *, 0xE4) - 0.016666668f;
        M2C_FIELD(spark, f32 *, 0xE4) = shrinkValue;
        {
            M2C_FIELD(spark, u8 *, 0x10C) = (s8) ((u8) M2C_FIELD(spark, u8 *, 0x10C) - 5);
        }
        M2C_FIELD(spark, f32 *, 0xE0) = shrinkValue;
        waitFrames(1);
        fadeOutFrame += 1;
    } while ((u32) (fadeOutFrame & 0xFFFF) < 0xCU);
    freeEffectObject(spark);
    endCurrentTask();
}

