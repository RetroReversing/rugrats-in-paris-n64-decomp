#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3;
typedef struct { s16 x; u8 pad[14]; } Vtx10;
/* Transforms count vertices picked from srcVerts by an index list, writing each result's x as s16 into dstVerts at the same index. */ void func_8002FD38(s32 count, s16 *indices, const Vec3 *srcVerts, Vtx10 *dstVerts, const f32 mtx[4][4]) {
    s32 i;
    s32 firstIndex = *indices++;
    const Vec3 *srcVert = &srcVerts[firstIndex];
    Vtx10 *dstVert = &dstVerts[firstIndex];
    f32 y = srcVert->y, z = srcVert->z, x = srcVert->x;
    f32 m0 = mtx[0][0], m1 = mtx[1][0], m2 = mtx[2][0], m3 = mtx[3][0];
    for (i = 0; i < count; i++) {
        y *= m1;
        x *= m0;
        z *= m2;
        x += y;
        z += m3;
        srcVert = &srcVerts[*indices];
        y = srcVert->y;
        x += z;
        z = srcVert->z;
        dstVert->x = (s16)(s32)x;
        x = srcVert->x;
        dstVert = &dstVerts[*indices++];
    }
}

