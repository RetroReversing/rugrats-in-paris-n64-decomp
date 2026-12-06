#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
extern Mtx4 scratchMtxF;
/* Transposes the 4x4 matrix src into dst. If they alias, the result is built in scratchMtxF and copied back. */
void func_80022E10(Mtx4 *src, Mtx4 *dst) {
    Mtx4 *origDst = dst;
    s32 row, col;
    if (src == dst) {
        dst = &scratchMtxF;
    }
    for (row = 0; row < 4; row++) {
        for (col = 0; col < 4; col++) {
            dst->m[row][col] = src->m[col][row];
        }
    }
    if (src == origDst) {
        *origDst = *dst;
    }
}
