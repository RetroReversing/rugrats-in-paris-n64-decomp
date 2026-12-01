#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x; u8 pad[14]; } Vtx10;
void func_8002FBE4(s32 count, const Vec3 *src, Vtx10 *dst, const f32 m[4][4]) {
    s32 i;
    f32 y = src->y, z = src->z, x = src->x;
    f32 m0 = m[0][0], m1 = m[1][0], m2 = m[2][0], m3 = m[3][0];
    for (i = 0; i < count; i++) {
        y *= m1;
        x *= m0;
        z *= m2;
        x += y;
        z += m3;
        src++;
        y = src->y;
        x += z;
        z = src->z;
        dst->x = (s16)(s32)x;
        dst++;
        x = src->x;
    }
}

