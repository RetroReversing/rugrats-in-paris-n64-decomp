#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern f32 gScreenHalfHeight;
extern f32 gScreenHalfWidth;

s32 func_8002B8B4(f32 x, f32 a, f32 b, f32 c) {
    f32 ta = a * x;
    f32 tc = c * x;
    f32 tb;
    if (ta + tc < -gScreenHalfWidth || gScreenHalfWidth < ta - tc) return 1;
    b *= x;
    if (b + tc < -gScreenHalfHeight) return 1;
    if (gScreenHalfHeight < b - tc) return 1;
    return 0;
}

