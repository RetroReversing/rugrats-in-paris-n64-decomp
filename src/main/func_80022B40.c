#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
typedef struct Vec3 { f32 v[3]; } Vec3;
extern Mtx4 gCurrentMatrix;
extern Vec3 gXformInPlaceScratch;

/* Transforms the point in by mtx (a NULL mtx means gCurrentMatrix, which is then kept) and stores the result in out; in-place use is safe. */ void func_80022B40(Mtx4 *mtx, Vec3 *in, Vec3 *out) {
    Vec3 *result;
    s32 i;
    if (mtx != NULL) {
        gCurrentMatrix = *mtx;
    } else {
        mtx = &gCurrentMatrix;
    }
    result = (in == out) ? &gXformInPlaceScratch : out;
    for (i = 0; i < 3; i++) {
        result->v[i] = mtx->m[0][i] * in->v[0]
                  + mtx->m[1][i] * in->v[1]
                  + mtx->m[2][i] * in->v[2]
                  + mtx->m[3][i];
    }
    if (in == out) {
        *out = *result;
    }
}

