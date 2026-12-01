#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;

f32 func_800246C8(Vec3 *arg0, Vec3 *arg1) {
    Vec3 diff;
    f32 dx, dz;

    dx = arg0->x - arg1->x;
    if (dx < 0.0f) {
        dx = -dx;
    }
    diff.x = dx;
    dz = arg0->z - arg1->z;
    if (dz < 0.0f) {
        dz = -dz;
    }
    diff.z = dz;
    if (dx < dz) {
        return dx + (dz * 0.5f);
    }
    return dz + (dx * 0.5f);
}

