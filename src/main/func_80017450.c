#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 x1, y1, z1;
    f32 x2, y2, z2;
} Seg;

s32 func_80017450(Seg *arg0, Seg *arg1, Seg *arg2) {
    f32 dz0 = arg0->z2 - arg0->z1;
    f32 dx1 = arg1->x1 - arg1->x2;
    f32 dx0 = arg0->x2 - arg0->x1;
    f32 dz1 = arg1->z1 - arg1->z2;
    f32 denom = dz0 * dx1 - dx0 * dz1;
    f32 d01x = arg0->x1 - arg1->x1;
    f32 d01z = arg0->z1 - arg1->z1;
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
        arg2->x1 = arg0->x1 + t * dx0;
        arg2->z1 = arg0->z1 + t * dz0;
    }
    return 1;
}

