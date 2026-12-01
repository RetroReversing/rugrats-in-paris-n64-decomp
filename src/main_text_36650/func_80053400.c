#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800BBA10 in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to cordicAtanVectoring in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* CORDIC vectoring-mode arctangent: drives y toward zero and accumulates the angle in z. */
extern s64 D_80061930[]; extern f64 D_80066B80; extern f64 func_80055CD0(s64);
void func_80053400(s64 xin, s64 yin, f64 *out) {
    s64 x = xin, z = 0, next;
    s32 i = 0;
    do {
        if (yin >= 0) {
            next = x + (yin >> i);
            yin -= x >> i;
            z += D_80061930[i];
        } else {
            next = x - (yin >> i);
            yin += x >> i;
            z -= D_80061930[i];
        }
        x = next;
        i++;
    } while (i < 52);
    *out = func_80055CD0(z) / D_80066B80;
}

