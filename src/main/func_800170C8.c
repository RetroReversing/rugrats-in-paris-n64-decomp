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

f32 vec3Length(f32 *);                           /* extern */

/* Sphere overlap test: a and b hold position (x, y, z at 0, 4, 8) and radius at 0xC. Rejects early when the centres are further apart than the radius sum on any axis, then returns whether the true distance is within the radius sum. */
s32 func_800170C8(void *a, void *b) {
    f32 delta[3];
    f32 radiusSum;
    f32 dx;
    f32 dy;
    f32 dz;
    f64 radiusSumD;
    s32 result;

    dx = (*(f32 *)((s8 *)a + 0)) - (*(f32 *)((s8 *)b + 0));
    radiusSum = (*(f32 *)((s8 *)a + 0xC)) + (*(f32 *)((s8 *)b + 0xC));
    delta[0] = dx;
    dy = (*(f32 *)((s8 *)a + 4)) - (*(f32 *)((s8 *)b + 4));
    delta[1] = dy;
    dz = (*(f32 *)((s8 *)a + 8)) - (*(f32 *)((s8 *)b + 8));
    radiusSumD = (f64) radiusSum;
    delta[2] = dz;
    if (radiusSumD < fabs((f64) dx)) {
        return 0;
    }
    result = 0;
    if (radiusSumD < fabs((f64) dz)) {
        return result;
    }
    if (radiusSumD < fabs((f64) dy)) {
        return 0;
    }
    {
        s32 inside;
        if (!(radiusSum < vec3Length(delta))) {
            inside = 1;
        } else {
            inside = 0;
        }
        result = inside;
    }
    return result;
}

