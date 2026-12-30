#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
/* Returns twice the signed area of triangle pointA, pointB, pointC projected onto the XZ plane. */ f32 func_80024130(Vec3 *pointA, Vec3 *pointB, Vec3 *pointC) {
    f32 bX = pointB->x;
    f32 aX = pointA->x;
    f32 aZ = pointA->z;
    f32 abX = bX - aX;
    f32 acZ = pointC->z - aZ;
    f32 acX = pointC->x - aX;
    f32 abZ = pointB->z - aZ;
    return abX * acZ - acX * abZ;
}

