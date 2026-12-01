#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
extern f32 func_800242EC(Vec3 *);
extern f64 func_80053358(f64);

f32 func_8002458C(Vec3 *arg0, Vec3 *arg1) {
    f32 len0 = func_800242EC(arg0);
    f32 len1;
    f32 angle;
    if (len0 == 0.0f) {
        return 0.0f;
    }
    len1 = func_800242EC(arg1);
    if (len1 == 0.0f) {
        return 0.0f;
    }
    angle = (f32)func_80053358((f64)((arg0->x * arg1->x + arg0->z * arg1->z) / (len0 * len1)));
    if (arg0->z * arg1->x - arg0->x * arg1->z < 0.0f) {
        angle = -angle;
    }
    return angle;
}

