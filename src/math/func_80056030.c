#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8005FB60 in Starshot (matched), with its names changed by decompdecomp */
/* identical to func_8008DF70 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_802522B0 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in libmSplitExponent in DR.MARIO 64 (matched), with its names changed by decompdecomp */
/* identical to libmModf in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef union { f64 d; u32 w[2]; u8 b[8]; } U;

/* Splits value into integer and fractional parts (libm modf). Returns the fraction and stores the integer part in split.d. */ f64 func_80056030(f64 value, U *split) {
    s32 exponent;
    s32 byteIndex;

    split->d = value;
    exponent = ((split->w[0] >> 20) & 0x7FF) - 0x3FF;
    if (exponent < 0) {
        split->w[0] = 0;
        split->w[1] = 0;
        return value;
    }
    if (exponent >= 52) {
        split->d = value;
        return 0.0;
    }
    exponent += 12;
    byteIndex = exponent >> 3;
    split->b[byteIndex] &= 0xFF << (8 - (exponent & 7));
    while (byteIndex < 7) {
        byteIndex++;
        split->b[byteIndex] = 0;
    }
    return value - split->d;
}

