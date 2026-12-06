#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
extern f32 vec3Magnitude(Vec3 *v);
/* Copies vector src into dst and scales dst to unit length; leaves zero vectors unchanged. */
void func_8002432C(Vec3 *src, Vec3 *dst) {
    f32 len;
    *dst = *src;
    len = vec3Magnitude(dst);
    if (len != 0.0f) {
        f32 inv = 1.0f / len;
        dst->x *= inv;
        dst->y *= inv;
        dst->z *= inv;
    }
}
