#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x; u8 pad[14]; } Vtx10;
/* Transforms vertexCount positions by the matrix and stores each result's X as an s16 in outVtx, which is laid out with a 16-byte stride. */ void func_8002FBE4(s32 vertexCount, const Vec3 *srcPos, Vtx10 *outVtx, const f32 matrix[4][4]) {
    s32 i;
    f32 y = srcPos->y, z = srcPos->z, x = srcPos->x;
    f32 m0 = matrix[0][0], m1 = matrix[1][0], m2 = matrix[2][0], m3 = matrix[3][0];
    for (i = 0; i < vertexCount; i++) {
        y *= m1;
        x *= m0;
        z *= m2;
        x += y;
        z += m3;
        srcPos++;
        y = srcPos->y;
        x += z;
        z = srcPos->z;
        outVtx->x = (s16)(s32)x;
        outVtx++;
        x = srcPos->x;
    }
}

