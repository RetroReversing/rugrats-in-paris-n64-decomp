#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_80000D38(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    s32 v = *p;
    *arg1 = p + 1;
    *(s16 *)((s8 *)arg0 + 0x18) = v;
    return 1;
}

