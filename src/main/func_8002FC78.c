#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
/* For each of count indexed vertices, writes the transformed x component (srcVerts dotted with the matrix's first column, plus its translation) to dstVerts. The loop is software-pipelined: each vertex's inputs are loaded one step ahead. */
void func_8002FC78(s32 count, s16 *indices, const Vec3 *srcVerts, Vec3 *dstVerts, const f32 mtx[4][4]) {
    s32 i;
    s32 firstIdx = *indices++;
    const Vec3 *srcVert = &srcVerts[firstIdx];
    Vec3 *dstVert = &dstVerts[firstIdx];
    f32 y = srcVert->y, z = srcVert->z, x = srcVert->x;
    f32 m00 = mtx[0][0], m10 = mtx[1][0], m20 = mtx[2][0], m30 = mtx[3][0];
    for (i = 0; i < count; i++) {
        y *= m10;
        x *= m00;
        z *= m20;
        x += y;
        z += m30;
        srcVert = &srcVerts[*indices];
        y = srcVert->y;
        x += z;
        z = srcVert->z;
        dstVert->x = x;
        x = srcVert->x;
        dstVert = &dstVerts[*indices++];
    }
}
