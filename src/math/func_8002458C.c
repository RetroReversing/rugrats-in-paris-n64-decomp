#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
extern f32 vec3Length(Vec3 *);
extern f64 libmAcos(f64);

/* Returns the signed angle in radians from vector a to vector b, measured in the XZ plane (Y ignored); 0 if either vector is zero. */ f32 func_8002458C(Vec3 *a, Vec3 *b) {
    f32 len0 = vec3Length(a);
    f32 len1;
    f32 angle;
    if (len0 == 0.0f) {
        return 0.0f;
    }
    len1 = vec3Length(b);
    if (len1 == 0.0f) {
        return 0.0f;
    }
    angle = (f32)libmAcos((f64)((a->x * b->x + a->z * b->z) / (len0 * len1)));
    if (a->z * b->x - a->x * b->z < 0.0f) {
        angle = -angle;
    }
    return angle;
}

