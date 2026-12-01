#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s32 func_8001DD24(s32, s16);
s32 func_8000124C(u8 *arg0, s32 **arg1) {
    s32 *p = *arg1;
    s32 idx = *p;
    s32 v1;
    *arg1 = p + 1;
    v1 = *(*arg1);
    *arg1 = p + 2;
    (*(s32 **)(arg0 + 0x20C))[idx] = func_8001DD24((*(s32 **)(arg0 + 0x208))[idx], v1);
    return 0;
}

