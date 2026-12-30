#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;

/* Twice the signed area of triangle (pA, pB, pC) projected onto the XY plane. */
f32 func_8002454C(Vec3 *pA, Vec3 *pB, Vec3 *pC) {
    f32 bx = pB->x;
    f32 ax = pA->x;
    f32 ay = pA->y;
    f32 acX = pC->x - ax;
    f32 abY = pB->y - ay;
    return (bx - ax) * (pC->y - ay) - abY * acX;
}

