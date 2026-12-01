#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8005FB60 in Starshot (matched), with its names changed by decompdecomp */
/* identical to func_8008DF70 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_802522B0 in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in libmSplitExponent in DR.MARIO 64 (matched), with its names changed by decompdecomp */
/* identical to func_80056030 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef union { f64 d; u32 w[2]; u8 b[8]; } U;

f64 func_80056030(f64 x, U *p) {
    s32 e;
    s32 i;

    p->d = x;
    e = ((p->w[0] >> 20) & 0x7FF) - 0x3FF;
    if (e < 0) {
        p->w[0] = 0;
        p->w[1] = 0;
        return x;
    }
    if (e >= 52) {
        p->d = x;
        return 0.0;
    }
    e += 12;
    i = e >> 3;
    p->b[i] &= 0xFF << (8 - (e & 7));
    while (i < 7) {
        i++;
        p->b[i] = 0;
    }
    return x - p->d;
}

