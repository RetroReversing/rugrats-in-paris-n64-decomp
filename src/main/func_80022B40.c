#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
typedef struct Vec3 { f32 v[3]; } Vec3;
extern Mtx4 D_80085610;
extern Vec3 D_8011F6C0;

void func_80022B40(Mtx4 *arg0, Vec3 *arg1, Vec3 *arg2) {
    Vec3 *dst;
    s32 i;
    if (arg0 != NULL) {
        D_80085610 = *arg0;
    } else {
        arg0 = &D_80085610;
    }
    dst = (arg1 == arg2) ? &D_8011F6C0 : arg2;
    for (i = 0; i < 3; i++) {
        dst->v[i] = arg0->m[0][i] * arg1->v[0]
                  + arg0->m[1][i] * arg1->v[1]
                  + arg0->m[2][i] * arg1->v[2]
                  + arg0->m[3][i];
    }
    if (arg1 == arg2) {
        *arg2 = *dst;
    }
}

