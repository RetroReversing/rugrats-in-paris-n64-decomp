#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
extern Mtx4 D_800C1DD0;
void func_80022E10(Mtx4 *arg0, Mtx4 *arg1) {
    Mtx4 *orig = arg1;
    s32 i, j;
    if (arg0 == arg1) {
        arg1 = &D_800C1DD0;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            arg1->m[i][j] = arg0->m[j][i];
        }
    }
    if (arg0 == orig) {
        *orig = *arg1;
    }
}

