#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
/* Twice the signed area of triangle (pA, pB, pC) projected onto the XZ plane. */ f32 func_8002450C(Vec3 *pA, Vec3 *pB, Vec3 *pC) {
    f32 bx = pB->x;
    f32 ax = pA->x;
    f32 az = pA->z;
    f32 abX = bx - ax;
    f32 acZ = pC->z - az;
    f32 acX = pC->x - ax;
    f32 abZ = pB->z - az;
    return abX * acZ - acX * abZ;
}

