#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef s32 (*Fn)(void *, s32 **);
s32 func_80000DDC(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    s32 idx = *p;
    *arg1 = p + 1;
    return (*(Fn **)((u8 *)arg0 + 0x14))[idx](arg0, arg1);
}

