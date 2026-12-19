#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to transformVec4ByMatrix (matched), with its names changed by decompdecomp */
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
typedef struct Vec4 { f32 v[4]; } Vec4;
extern Mtx4 gCurrentMatrix;
extern Vec4 gXformInPlaceScratch;

/* Same as transformVec4ByMatrix: multiplies src by matrix into dst, with a NULL matrix reusing gCurrentMatrix. */ void func_80022C28(Mtx4 *matrix, Vec4 *src, Vec4 *dst) {
    Vec4 *out;
    s32 row;
    if (matrix != NULL) {
        gCurrentMatrix = *matrix;
    } else {
        matrix = &gCurrentMatrix;
    }
    out = (src == dst) ? &gXformInPlaceScratch : dst;
    for (row = 0; row < 4; row++) {
        out->v[row] = matrix->m[0][row] * src->v[0]
                  + matrix->m[1][row] * src->v[1]
                  + matrix->m[2][row] * src->v[2]
                  + matrix->m[3][row] * src->v[3];
    }
    if (src == dst) {
        *dst = *out;
    }
}

