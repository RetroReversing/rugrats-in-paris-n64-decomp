#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    f32 m[4][4];
} MtxF;

extern MtxF D_800C1DD0;

void func_80022EB0(MtxF *arg0, MtxF *arg1) {
    MtxF *dst = arg1;
    f32 inv;

    if (arg0 == arg1) {
        dst = &D_800C1DD0;
    }
    inv = 1.0f / (arg0->m[0][0] * arg0->m[0][0] + arg0->m[1][0] * arg0->m[1][0] + arg0->m[2][0] * arg0->m[2][0]);
    dst->m[0][0] = arg0->m[0][0] * inv;
    dst->m[0][1] = arg0->m[1][0] * inv;
    dst->m[0][2] = arg0->m[2][0] * inv;
    dst->m[1][0] = arg0->m[0][1] * inv;
    dst->m[1][1] = arg0->m[1][1] * inv;
    dst->m[1][2] = arg0->m[2][1] * inv;
    dst->m[2][0] = arg0->m[0][2] * inv;
    dst->m[2][1] = arg0->m[1][2] * inv;
    dst->m[2][2] = arg0->m[2][2] * inv;
    dst->m[3][0] = -(dst->m[0][0] * arg0->m[3][0] + dst->m[1][0] * arg0->m[3][1] + dst->m[2][0] * arg0->m[3][2]);
    dst->m[3][1] = -(dst->m[0][1] * arg0->m[3][0] + dst->m[1][1] * arg0->m[3][1] + dst->m[2][1] * arg0->m[3][2]);
    dst->m[3][2] = -(dst->m[0][2] * arg0->m[3][0] + dst->m[1][2] * arg0->m[3][1] + dst->m[2][2] * arg0->m[3][2]);
    dst->m[3][3] = 1.0f;
    dst->m[0][3] = dst->m[1][3] = dst->m[2][3] = 0.0f;
    if (arg0 == arg1) {
        *arg1 = *dst;
    }
}

