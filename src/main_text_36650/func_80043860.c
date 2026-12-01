#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80242990 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002CAE0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80096970 in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800968E8 (matched), with its names changed by decompdecomp */
extern u8 D_80078C80[];
extern u8 D_80078C00[][16];
u8 func_80043860(u8 arg0, u8 arg1) {
    u8 ret;
    if (arg1 == 0xFF) {
        ret = D_80078C80[arg0];
    } else {
        ret = D_80078C00[arg1][arg0];
    }
    return ret;
}

