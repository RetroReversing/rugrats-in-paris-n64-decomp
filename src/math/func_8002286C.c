#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
extern Mtx4 scratchMtxF;

/* Writes the 4x4 matrix product lhs * rhs into dst; when dst aliases an input it multiplies into a scratch matrix first. */ void func_8002286C(Mtx4 *lhs, Mtx4 *rhs, Mtx4 *dst) {
    Mtx4 *out;
    s32 row, col;
    if ((lhs == dst) || (rhs == dst)) {
        out = &scratchMtxF;
    } else {
        out = dst;
    }
    for (row = 0; row < 4; row++) {
        f32 lhs0 = lhs->m[row][0];
        f32 lhs1 = lhs->m[row][1];
        f32 lhs2 = lhs->m[row][2];
        f32 lhs3 = lhs->m[row][3];
        for (col = 0; col < 4; col++) {
            out->m[row][col] =
                (rhs->m[0][col] * lhs0 + rhs->m[1][col] * lhs1) +
                (rhs->m[2][col] * lhs2 + rhs->m[3][col] * lhs3);
        }
    }
    if (out != dst) {
        *dst = *out;
    }
}

