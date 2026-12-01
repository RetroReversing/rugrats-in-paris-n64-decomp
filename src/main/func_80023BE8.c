#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z, w;
} Quat;

u8 func_800230D0(Quat *);
f32 func_8002405C(Quat *, Quat *);
f32 func_8004C250(f32);
f64 func_80053358(f64);

void func_80023BE8(Quat *arg0, Quat *arg1, f32 arg2, Quat *arg3) {
    Quat q1;
    f32 dot;
    f32 s0, s1;
    f32 eps;

    if (!func_800230D0(arg0) | !func_800230D0(arg1)) {
        return;
    }
    eps = 0.001f;
    dot = func_8002405C(arg0, arg1);
    if (dot < 0.0) {
        q1.x = -arg1->x;
        q1.y = -arg1->y;
        q1.z = -arg1->z;
        q1.w = -arg1->w;
        dot = -dot;
    } else {
        q1.x = arg1->x;
        q1.y = arg1->y;
        q1.z = arg1->z;
        q1.w = arg1->w;
    }
    if ((f32)(1.0 - dot) > eps) {
        f32 omega = func_80053358(dot);
        f32 sinom = func_8004C250(omega);
        s0 = func_8004C250((1.0 - arg2) * omega) / sinom;
        s1 = func_8004C250(arg2 * omega) / sinom;
    } else {
        s0 = 1.0 - arg2;
        s1 = arg2;
    }
    arg3->x = s0 * arg0->x + s1 * q1.x;
    arg3->y = s0 * arg0->y + s1 * q1.y;
    arg3->z = s0 * arg0->z + s1 * q1.z;
    arg3->w = s0 * arg0->w + s1 * q1.w;
}

