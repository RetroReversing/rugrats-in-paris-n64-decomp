#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80234FEC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E63C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 D_80078CE8[];
extern s32 *D_80078CEC;
extern volatile s32 D_8007CD74;
extern s32 D_8007CD78;
extern s32 func_800455CC(s32, s32);
extern s32 func_800425D0(s32, s32, s32, s32, s32 (*)(s32, s32));

s32 func_800453BC(u16 key) {
    s32 count;
    s32 *result;
    s32 value;

    count = D_8007CD74;
    D_80078CE8[0] = key;
    result = (s32 *)func_800425D0((s32)(D_80078CE8 - 2), (s32)&D_8007CD78, count, 8, func_800455CC);
    D_80078CEC = result;
    if (result == NULL) {
        value = 0;
    } else {
        value = *result;
    }
    return value;
}
