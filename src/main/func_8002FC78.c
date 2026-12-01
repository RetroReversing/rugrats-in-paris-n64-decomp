#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
void func_8002FC78(s32 count, s16 *idx, const Vec3 *src, Vec3 *dst, const f32 m[4][4]) {
    s32 i;
    s32 k = *idx++;
    const Vec3 *v = &src[k];
    Vec3 *d = &dst[k];
    f32 y = v->y, z = v->z, x = v->x;
    f32 m0 = m[0][0], m1 = m[1][0], m2 = m[2][0], m3 = m[3][0];
    for (i = 0; i < count; i++) {
        y *= m1;
        x *= m0;
        z *= m2;
        x += y;
        z += m3;
        v = &src[*idx];
        y = v->y;
        x += z;
        z = v->z;
        d->x = x;
        x = v->x;
        d = &dst[*idx++];
    }
}

