#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x, y, z;
} Vec3f;

typedef struct {
    Vec3f a;
    Vec3f b;
} Seg;

f32 func_8001873C(Vec3f *, Vec3f *, Vec3f *);
f32 func_80024438(Vec3f *, Vec3f *);

s32 func_80017620(Seg *arg0, Vec3f *arg1, Vec3f *arg2, Vec3f *arg3, Vec3f *arg4) {
    f32 d0 = func_8001873C(&arg0->a, arg1, arg2);
    f32 d1 = func_8001873C(&arg0->b, arg1, arg2);
    f32 denom, t, dot;

    if ((d0 < 0.0f) & (d1 < 0.0f)) {
        return 0;
    }
    if ((d0 > 0.0f) & (d1 > 0.0f)) {
        return 0;
    }
    denom = (arg0->b.x - arg0->a.x) * arg1->x
          + (arg0->b.y - arg0->a.y) * arg1->y
          + (arg0->b.z - arg0->a.z) * arg1->z;
    if (denom == 0.0f) {
        return 0;
    }
    t = ((arg2->x - arg0->a.x) * arg1->x
       + (arg2->y - arg0->a.y) * arg1->y
       + (arg2->z - arg0->a.z) * arg1->z) / denom;
    if (fabs(t) > 1.0) {
        return 0;
    }
    arg3->x = (arg0->b.x - arg0->a.x) * t + arg0->a.x;
    arg3->y = (arg0->b.y - arg0->a.y) * t + arg0->a.y;
    arg3->z = (arg0->b.z - arg0->a.z) * t + arg0->a.z;
    if (d0 <= 0.0f) {
        arg4->x = arg3->x - arg0->a.x;
        arg4->y = arg3->y - arg0->a.y;
        arg4->z = arg3->z - arg0->a.z;
    } else {
        arg4->x = arg3->x - arg0->b.x;
        arg4->y = arg3->y - arg0->b.y;
        arg4->z = arg3->z - arg0->b.z;
    }
    dot = func_80024438(arg4, arg1);
    arg4->x = dot * arg1->x;
    arg4->y = dot * arg1->y;
    arg4->z = dot * arg1->z;
    return 1;
}

