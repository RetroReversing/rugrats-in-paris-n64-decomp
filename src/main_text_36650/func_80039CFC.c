#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80239B2C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800370CC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008CE0C in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_800696B0[];

s32 func_80039CFC(u8 *arg0) {
    s32 *tbl = D_800696B0;
    u8 i = arg0[0x4B];
    s32 *p;

    if (i != 0xFF) {
        p = &tbl[i];
    } else {
        p = &tbl[8];
    }
    return *p;
}

