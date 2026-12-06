#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
extern Mtx4 scratchMtxF;

void func_8002286C(Mtx4 *a, Mtx4 *b, Mtx4 *dst) {
    Mtx4 *out;
    s32 row, col;
    if ((a == dst) || (b == dst)) {
        out = &scratchMtxF;
    } else {
        out = dst;
    }
    for (row = 0; row < 4; row++) {
        f32 a0 = a->m[row][0];
        f32 a1 = a->m[row][1];
        f32 a2 = a->m[row][2];
        f32 a3 = a->m[row][3];
        for (col = 0; col < 4; col++) {
            out->m[row][col] =
                (b->m[0][col] * a0 + b->m[1][col] * a1) +
                (b->m[2][col] * a2 + b->m[3][col] * a3);
        }
    }
    if (out != dst) {
        *dst = *out;
    }
}

