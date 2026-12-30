#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to subFloatArray (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Subtracts b from a element-wise for count floats, storing the results in out. */ void func_8002424C(f32 *a, f32 *b, f32 *out, s32 count) {
    char *aPtr;
    char *bPtr;
    char *outPtr;
    f32 diff;
    f32 bVal;
    s32 i;

    aPtr = a;
    bPtr = b;
    outPtr = out;
    i = 0;
    if (i < count) {
        do {
            bVal = *(f32 *)bPtr;
            bPtr += 4;
            diff = *(f32 *)aPtr;
            diff -= bVal;
            aPtr += 4;
            i += 1;
            *(f32 *)outPtr = diff;
            outPtr += 4;
        } while (i < count);
    }
}

