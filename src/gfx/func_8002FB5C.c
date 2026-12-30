#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
/* For each source vector, computes its transformed x (dot product with the matrix's first column) and writes it to the destination's x. */ void func_8002FB5C(s32 count, const Vec3 *srcVec, Vec3 *dstVec, const f32 matrix[4][4]) {
    s32 index;
    f32 y = srcVec->y, z = srcVec->z, x = srcVec->x;
    f32 m0 = matrix[0][0], m1 = matrix[1][0], m2 = matrix[2][0], m3 = matrix[3][0];
    for (index = 0; index < count; index++) {
        y *= m1;
        x *= m0;
        z *= m2;
        x += y;
        z += m3;
        x += z;
        srcVec++;
        y = srcVec->y;
        z = srcVec->z;
        dstVec->x = x;
        x = srcVec->x;
        dstVec++;
    }
}

