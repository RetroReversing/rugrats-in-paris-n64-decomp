#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern f32 D_8011BD84;

void func_8000C190(s32 arg0, void *arg1) {
    s32 temp_v1 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_v1 & 0x2000) {
        D_8011BD84 -= 1.5707963f;
        while (D_8011BD84 > 3.1415925f) D_8011BD84 -= 6.283185f;
        while (D_8011BD84 <= -3.1415925f) D_8011BD84 += 6.283185f;
    } else if (temp_v1 & 0x8000) {
        D_8011BD84 += 1.5707963f;
        while (D_8011BD84 > 3.1415925f) D_8011BD84 -= 6.283185f;
        while (D_8011BD84 <= -3.1415925f) D_8011BD84 += 6.283185f;
    }
}

