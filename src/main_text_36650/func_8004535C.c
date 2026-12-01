#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80234FEC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E63C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 D_80078CDC[];
extern s32 *D_80078CE0;
extern volatile s32 D_80078D70;
extern s32 D_80078D74;
extern s32 func_800455CC(s32, s32);
extern s32 func_800425D0(s32, s32, s32, s32, s32 (*)(s32, s32));

s32 func_8004535C(u16 key) {
    s32 count;
    s32 *result;
    s32 value;

    count = D_80078D70;
    D_80078CDC[0] = key;
    result = (s32 *)func_800425D0((s32)(D_80078CDC - 2), (s32)&D_80078D74, count, 8, func_800455CC);
    D_80078CE0 = result;
    if (result == NULL) {
        value = 0;
    } else {
        value = *result;
    }
    return value;
}
