#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;

/* Cheap horizontal distance between two points: the larger of |dx| and |dz| plus half the smaller. */ f32 func_800246C8(Vec3 *from, Vec3 *to) {
    Vec3 absDelta;
    f32 dx, dz;

    dx = from->x - to->x;
    if (dx < 0.0f) {
        dx = -dx;
    }
    absDelta.x = dx;
    dz = from->z - to->z;
    if (dz < 0.0f) {
        dz = -dz;
    }
    absDelta.z = dz;
    if (dx < dz) {
        return dx + (dz * 0.5f);
    }
    return dz + (dx * 0.5f);
}

