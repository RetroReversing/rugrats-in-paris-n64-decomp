#include "common_local_source_1129576399517.h"

typedef struct Vec3 { f32 x, y, z; } Vec3;
f32 func_80024130(Vec3 *arg0, Vec3 *arg1, Vec3 *arg2) {
    f32 x1 = arg1->x;
    f32 x0 = arg0->x;
    f32 z0 = arg0->z;
    f32 dx1 = x1 - x0;
    f32 dz2 = arg2->z - z0;
    f32 dx2 = arg2->x - x0;
    f32 dz1 = arg1->z - z0;
    return dx1 * dz2 - dx2 * dz1;
}
