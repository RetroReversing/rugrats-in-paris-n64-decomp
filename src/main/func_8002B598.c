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

s32 isSphereOffScreen(f32, f32, s32, f32);              /* extern */
extern f32 gFrustumNegNearZ;
extern f32 gFrustumNegFarZ;

/* Returns 0 when a sphere at center with the given radius lies outside the depth range, otherwise tests its screen-space bounds to decide visibility. */ s32 func_8002B598(void *center, f32 radius) {
    f32 zNear;
    f32 centerZ;
    f32 zFar;
    s32 overlapA;
    s32 visible;

    centerZ = M2C_FIELD(center, f32 *, 8);
    zNear = centerZ - radius;
    zFar = centerZ + radius;
    if ((gFrustumNegNearZ < zNear) || (zFar < gFrustumNegFarZ)) {
        return 0;
    }
    visible = 1;
    if (!(zFar >= 0.0f)) {
        overlapA = isSphereOffScreen(gFrustumNegNearZ / zFar, M2C_FIELD(center, f32 *, 0), M2C_FIELD(center, s32 *, 4), radius);
        visible = (((overlapA & 0xFF) != 0) & ((isSphereOffScreen(gFrustumNegNearZ / zNear, M2C_FIELD(center, f32 *, 0), M2C_FIELD(center, s32 *, 4), radius) & 0xFF) != 0)) ^ 1;
    }
    return visible;
}

