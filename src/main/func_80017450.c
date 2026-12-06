#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x1, y1, z1;
    f32 x2, y2, z2;
} Seg;

/* Intersects two XZ-plane segments; on a hit writes the intersection point to hitOut and returns 1, otherwise returns 0. */ s32 func_80017450(Seg *segA, Seg *segB, Seg *hitOut) {
    f32 dz0 = segA->z2 - segA->z1;
    f32 dx1 = segB->x1 - segB->x2;
    f32 dx0 = segA->x2 - segA->x1;
    f32 dz1 = segB->z1 - segB->z2;
    f32 denom = dz0 * dx1 - dx0 * dz1;
    f32 d01x = segA->x1 - segB->x1;
    f32 d01z = segA->z1 - segB->z1;
    f32 num1, num2;

    if (denom == 0.0f) {
        return 0;
    }
    num1 = dx0 * d01z - dz0 * d01x;
    if (denom > 0.0f) {
        if ((num1 < 0.0f) | (num1 > denom)) {
            return 0;
        }
    } else {
        if ((num1 > 0.0f) | (num1 < denom)) {
            return 0;
        }
    }
    num2 = dz1 * d01x - dx1 * d01z;
    if (denom > 0.0f) {
        if ((num2 < 0.0f) | (num2 > denom)) {
            return 0;
        }
    } else {
        if ((num2 > 0.0f) | (num2 < denom)) {
            return 0;
        }
    }
    {
        f32 t = num2 / denom;
        hitOut->x1 = segA->x1 + t * dx0;
        hitOut->z1 = segA->z1 + t * dz0;
    }
    return 1;
}

