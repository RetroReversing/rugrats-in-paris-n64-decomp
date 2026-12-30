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
s32 randomSymmetric(s32); /* matched callee */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern f64 gSparkDebrisSpinDegToRad;

/* Spawns count spark debris pieces around origin, each with random scale, drift, and spin. */ void func_80006774(s32 count, void *origin) {
    f32 __repair_pin_0;
    f32 scale;
    f32 velX;
    f64 spin;
    s32 i;
    u16 burstCount;
    void *debris;

    burstCount = count;
    i = 0;
    if (burstCount != 0) {
        do {
            debris = spawnEffectObject(0x1FF, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
            scale = (f32) randomRange(0xA0, 0x12C) / 100.0f;
            M2C_FIELD(debris, f32 *, 0xE4) = scale;
            M2C_FIELD(debris, f32 *, 0xE0) = scale;
            M2C_FIELD(debris, f32 *, 0xA4) = (f32) M2C_FIELD(origin, f32 *, 0);
            M2C_FIELD(debris, f32 *, 0xA8) = (f32) (M2C_FIELD(origin, f32 *, 4) + 102.4f);
            M2C_FIELD(debris, f32 *, 0xAC) = (f32) M2C_FIELD(origin, f32 *, 8);
            velX = (f32) randomRange(0x800, 0x1000) / (__repair_pin_0 = 1000.0f);
            M2C_FIELD(debris, f32 *, 0xF4) = velX;
            if ((u32) (i & 0xFFFF) >= (u32) (burstCount >> 1)) {
                M2C_FIELD(debris, f32 *, 0xF4) = (f32) -velX;
            }
            M2C_FIELD(debris, f32 *, 0xF8) = (f32) ((f32) randomRange(0xC00, 0x1200) / (__repair_pin_0 = 1000.0f));
            spin = (f64) randomSymmetric(0xA) * gSparkDebrisSpinDegToRad;
            i += 1;
            M2C_FIELD(debris, s16 *, 0x12A) = 8;
            M2C_FIELD(debris, s8 *, 0x11C) = -0x10;
            M2C_FIELD(debris, f32 *, 0xEC) = (f32) spin;
        } while ((u32) (i & 0xFFFF) < burstCount);
    }
}

