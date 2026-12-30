#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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

float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
extern f64 gDoubleConst_2_0_EulerHalf;

/* Converts three Euler angles to a quaternion stored as x, y, z, w at quat. Each angle is halved before its sine and cosine. */
void func_80023664(f32 angleX, f32 angleY, f32 angleZ, void *quat) {
    f32 halfX;
    f32 halfY;
    f32 halfZ;
    f32 sinX;
    f32 sinY;
    f32 sinZ;
    f32 cosX;
    f32 cosY;
    f32 cosZ;
    f32 sinYsinZ;
    f32 cosYcosZ;
    f32 sinYcosZ;
    f32 cosYsinZ;

    halfX = (f32) ((f64) angleX / gDoubleConst_2_0_EulerHalf);
    halfY = (f32) ((f64) angleY / gDoubleConst_2_0_EulerHalf);
    halfZ = (f32) ((f64) angleZ / gDoubleConst_2_0_EulerHalf);
    sinX = sinRad(halfX);
    sinY = sinRad(halfY);
    sinZ = sinRad(halfZ);
    cosX = cosRad(halfX);
    cosY = cosRad(halfY);
    cosZ = cosRad(halfZ);
    sinYsinZ = sinY * sinZ;
    cosYcosZ = cosY * cosZ;
    cosYsinZ = cosY * sinZ;
    sinYcosZ = sinY * cosZ;
    M2C_FIELD(quat, f32 *, 0xC) = (f32) ((sinX * sinYsinZ) + (cosX * cosYcosZ));
    M2C_FIELD(quat, f32 *, 0) = (f32) ((cosX * sinYsinZ) - (sinX * cosYcosZ));
    M2C_FIELD(quat, f32 *, 4) = (f32) ((sinX * cosYsinZ) + (cosX * sinYcosZ));
    M2C_FIELD(quat, f32 *, 8) = (f32) ((sinX * sinYcosZ) - (cosX * cosYsinZ));
}

