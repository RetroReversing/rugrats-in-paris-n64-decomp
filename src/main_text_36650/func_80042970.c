#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80083D9C_code_8006A944 in Rogue Squadron (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80241AA0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BBF0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to voiceStoreParam in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 D_80073840[][16][0x86];
extern u8 D_80077B40[][0x86];

void func_80042970(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    if (arg2 != 0xFF) {
        D_80073840[arg2][arg1][arg0] = arg3 & 0x7F;
    } else {
        D_80077B40[arg1][arg0] = arg3 & 0x7F;
    }
}

