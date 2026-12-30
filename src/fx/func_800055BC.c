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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 randomSymmetric();
s32 randomRange();
extern f64 gSparkVelocityScale;
extern f64 gSparkDegToRad;
extern s32 gMenuStateBlock;

/* Spawns up to count spark objects at the given position with random lifetime, velocity and angle; does nothing unless menu flag bit 4 is set. */ void func_800055BC(s32 arg0, f32 arg1, f32 arg2, f32 arg3, u16 arg4) {
    f32 lifetime;
    f64 scale;
    f64 angle;
    s32 spawned;
    void *spark;

    if (gMenuStateBlock & 4) {
        spawned = 0;
        if (arg4 != 0) {
            
            do { 
                spark = spawnEffectObject(0x1FF, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
                lifetime = (f32) randomRange(0x384, 0x44C) / 100.0f;
            scale = 256.0;
                M2C_FIELD(spark, f32 *, 0xA4) = arg1;
                M2C_FIELD(spark, f32 *, 0xA8) = arg2;
                M2C_FIELD(spark, f32 *, 0xAC) = arg3;
                M2C_FIELD(spark, f32 *, 0xE4) = lifetime;
                M2C_FIELD(spark, f32 *, 0xE0) = lifetime;
                M2C_FIELD(spark, f32 *, 0xF4) = (f32) ((f32) ((f64) randomSymmetric(0x14) * scale) / 100.0f);
                M2C_FIELD(spark, f32 *, 0xF8) = (f32) ((f32) ((f64) randomRange(0x14, 0x28) * scale) / 100.0f);
                M2C_FIELD(spark, f32 *, 0xFC) = (f32) ((f32) ((f64) randomSymmetric(0x14) * scale) / 100.0f);
                spawned += 1;
                angle = (f64) randomSymmetric(0xA) * gSparkDegToRad;
                M2C_FIELD(spark, s32 *, 0x10C) = 0x80606060;
                M2C_FIELD(spark, s16 *, 0x12A) = 9;
                M2C_FIELD(spark, s8 *, 0x11C) = -0xE;
                M2C_FIELD(spark, f32 *, 0xEC) = (f32) angle;
            } while ((u32) (spawned & 0xFFFF) < arg4);
        }
    }
}

