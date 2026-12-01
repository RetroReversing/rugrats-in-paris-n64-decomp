#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
extern f32 func_80023F2C(Vec3 *);
void func_8002432C(Vec3 *arg0, Vec3 *arg1) {
    f32 len;
    *arg1 = *arg0;
    len = func_80023F2C(arg1);
    if (len != 0.0f) {
        f32 inv = 1.0f / len;
        arg1->x *= inv;
        arg1->y *= inv;
        arg1->z *= inv;
    }
}

