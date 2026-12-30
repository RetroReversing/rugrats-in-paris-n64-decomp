#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* CORDIC vectoring-mode arctangent: rotates (x, y) toward the x axis with shrinking steps and accumulates the angle in z. */
extern s64 cordicAtanTable[]; extern f64 sF64FixedScale2p60; extern f64 func_80055CD0(s64);
void func_80053400(s64 xin, s64 yin, f64 *out) {
    s64 x = xin;
    s64 angle = 0;
    s64 nextX;
    s32 i = 0;
    do {
        if (yin >= 0) {
            nextX = x + (yin >> i);
            yin -= x >> i;
            angle += cordicAtanTable[i];
        } else {
            nextX = x - (yin >> i);
            yin += x >> i;
            angle -= cordicAtanTable[i];
        }
        x = nextX;
        i++;
    } while (i < 52);
    *out = func_80055CD0(angle) / sF64FixedScale2p60;
}
