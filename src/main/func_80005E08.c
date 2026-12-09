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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern f64 gSparkRingVelocityScale;
extern f64 gDegToRad;
extern s32 gMenuStateBlock;

/* Spawns count spark effects at owner's position. Each flies out at a random speed within
 * +/-45 degrees of the direction opposite owner's heading (owner+0x78), with a random
 * upward rise. Does nothing unless gMenuStateBlock has bit 4 set. */
void func_80005E08(void *owner, s32 count) {
    f32 baseAngle;
    f32 angle;
    f32 cosA;
    f32 sinA;
    f32 speed;
    f32 riseSpeed;
    f32 scale;
    void *spark;
    s32 index;

    if (gMenuStateBlock & 4) {
        index = 0;
        if (count & 0xFFFF) {
            
            do {                spark = spawnEffectObject(0x5488, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
                if (spark != NULL) {
                    M2C_FIELD(spark, f32 *, 0xA4) = (f32) M2C_FIELD(owner, f32 *, 0x68);
                    M2C_FIELD(spark, f32 *, 0xA8) = (f32) M2C_FIELD(owner, f32 *, 0x6C);
                    M2C_FIELD(spark, f32 *, 0xAC) = (f32) M2C_FIELD(owner, f32 *, 0x70);
                    scale = (f32) randomRange(0x2BC, 0x384) / 100.0f;
                    M2C_FIELD(spark, s32 *, 0x10C) = 0x80805050;
                    M2C_FIELD(spark, s16 *, 0x12A) = 0xA;
                    M2C_FIELD(spark, s8 *, 0x11C) = -0xC;
                    M2C_FIELD(spark, f32 *, 0xE4) = scale;
                    M2C_FIELD(spark, f32 *, 0xE0) = scale;
                    baseAngle = M2C_FIELD(owner, f32 *, 0x78) + 3.1415925f;
                    angle = baseAngle + (f32) ((f64) randomSymmetric(0x2D) * gDegToRad);
                    cosA = cosRad(angle);
                    sinA = sinRad(angle);
                    speed = (f32) ((f64) randomRange(5, 0xA) * (256.0)) / 100.0f;
                    M2C_FIELD(spark, f32 *, 0xF4) = (f32) (speed * cosA);
                    riseSpeed = (f32) ((f64) randomSymmetric(0xA) * (256.0)) / 100.0f;
                    M2C_FIELD(spark, f32 *, 0x104) = 10.24f;
                    M2C_FIELD(spark, f32 *, 0xFC) = (f32) (speed * sinA);
                    M2C_FIELD(spark, f32 *, 0xF8) = riseSpeed;
                }
                index += 1;
            } while ((u32) (index & 0xFFFF) < (u32) (count & 0xFFFF));
        }
    }
}
