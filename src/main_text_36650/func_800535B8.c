#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* adapted from similar verified C in func_800BBBC8 in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to atan in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 cordicAtanVectoring(u64,u64,f64 *);
u64 doubleToFixedBits(f64);
extern f64 sF64AtanSmallThreshold,atanOne,sF64FixedScale2p60Copy,sF64FixedScale2p60Copy2;
/* Arctangent of x: CORDIC vectoring on a range-reduced fixed-point ratio, then sign restored. */
f64 func_800535B8(f64 x) {
    f64 angle;
    s32 sign;
    u64 fixedX, fixedY;
    f64 threshold;
    f64 ratio;

    if (x < 0.0) {
        x = -x;
        sign = -1;
    } else {
        sign = 1;
    }

    threshold = sF64AtanSmallThreshold;
    if (threshold < x) {
        ratio = atanOne;
        if (x >= ratio) {
            fixedY = 0x1000000000000000ULL;
            ratio /= x;
            threshold = sF64FixedScale2p60Copy;
            fixedX = doubleToFixedBits(ratio * threshold);
        } else {
            fixedX = 0x1000000000000000ULL;
            fixedY = doubleToFixedBits(x * sF64FixedScale2p60Copy2);
        }
        cordicAtanVectoring(fixedX, fixedY, &angle);
    } else {
        angle = x;
    }

    {
        f64 result = angle;
        if (sign < 0) {
            result = -result;
        }
        return result;
    }
}
