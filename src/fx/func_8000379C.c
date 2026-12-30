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
s32 randomSymmetric(s32); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern f64 gF64ConstDegToRadCopy;
extern f64 gPuffVelocityScale;
extern s32 gMenuStateBlock;

/* Spawns count puff effects trailing behind obj, opposite its heading, with randomized speed, lifetime and spin. Only runs while gMenuStateBlock bit 4 is set. */ void func_8000379C(void *obj, s32 count) {
    f32 yawJitter;
    f32 speed;
    f32 cosYaw;
    f32 sinYaw;
    f32 lifetime;
    f32 riseSpeed;
    f64 spinRate;
    s32 i;
    void *puff;

    if (gMenuStateBlock & 4) {
        i = 0;
        if (count & 0xFFFF) {
            
            do {
                puff = spawnEffectObject(0x5488, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
                if (puff != NULL) {
                    lifetime = (f32) randomRange(0x32, 0x3C) / 10.0f;
                    M2C_FIELD(puff, f32 *, 0xE4) = lifetime;
                    M2C_FIELD(puff, f32 *, 0xE0) = lifetime;
                    yawJitter = (f32) ((f64) randomSymmetric(0x14) * 0.017453291681077746);
                    cosYaw = cosRad(M2C_FIELD(obj, f32 *, 0x78) + 3.1415925f + yawJitter);
                    sinYaw = sinRad(M2C_FIELD(obj, f32 *, 0x78) + 3.1415925f + yawJitter);
                    M2C_FIELD(puff, f32 *, 0xA4) = (f32) (M2C_FIELD(obj, f32 *, 0x68) + (cosYaw * 102.4f));
                    M2C_FIELD(puff, f32 *, 0xA8) = (f32) M2C_FIELD(obj, f32 *, 0x6C);
                    M2C_FIELD(puff, f32 *, 0xAC) = (f32) (M2C_FIELD(obj, f32 *, 0x70) + (sinYaw * 102.4f));
                    speed = (f32) ((f64) randomRange(2, 4) * 256.0) / 100.0f;
                    M2C_FIELD(puff, f32 *, 0xF4) = (f32) (speed * cosYaw);
                    riseSpeed = (f32) ((f64) randomRange(4, 5) * 256.0) / 100.0f;
                    M2C_FIELD(puff, f32 *, 0xFC) = (f32) (speed * sinYaw);
                    M2C_FIELD(puff, f32 *, 0xF8) = riseSpeed;
                    spinRate = (f64) randomSymmetric(0xA) * 0.017453291681077746;
                    M2C_FIELD(puff, s16 *, 0x12A) = 6;
                    M2C_FIELD(puff, s8 *, 0x11C) = -0x15;
                    M2C_FIELD(puff, f32 *, 0xEC) = (f32) spinRate;
                }
                i += 1;
            } while ((u32) (i & 0xFFFF) < (u32) (count & 0xFFFF));
        }
    }
}

