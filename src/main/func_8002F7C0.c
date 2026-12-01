#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
void func_8002F874(s32, s32, Vec3 *);
extern f32 D_8011BEE4;

void func_8002F7C0(s32 count, s32 arg1, Vec3 *v) {
    s32 i;
    f32 neg_d;
    f32 min_z = -0.1f;
    func_8002F874(count, arg1, v);
    neg_d = -D_8011BEE4;
    for (i = 0; i < count; i++, v++) {
        f32 z = v->z;
        f32 x = v->x;
        f32 y = v->y;
        if (z > min_z) {
            z = min_z;
        }
        z = neg_d / z;
        x *= z;
        y *= z;
        v->x = x;
        v->y = y;
    }
}

