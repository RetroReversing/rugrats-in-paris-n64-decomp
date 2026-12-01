#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
void func_8002FB5C(s32 count, const Vec3 *src, Vec3 *dst, const f32 m[4][4]) {
    s32 i;
    f32 y = src->y, z = src->z, x = src->x;
    f32 m0 = m[0][0], m1 = m[1][0], m2 = m[2][0], m3 = m[3][0];
    for (i = 0; i < count; i++) {
        y *= m1;
        x *= m0;
        z *= m2;
        x += y;
        z += m3;
        x += z;
        src++;
        y = src->y;
        z = src->z;
        dst->x = x;
        x = src->x;
        dst++;
    }
}

