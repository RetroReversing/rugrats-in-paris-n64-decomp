#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef s32 (*Fn1084)(void *, s32 **, f32);
s32 func_80001084(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    s32 idx = *p;
    f32 f;
    *arg1 = p + 1;
    f = *(f32 *)(*arg1);
    *arg1 = p + 2;
    return (*(Fn1084 **)((u8 *)arg0 + 0x14))[idx](arg0, arg1, f);
}

