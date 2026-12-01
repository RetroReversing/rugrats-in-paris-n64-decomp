#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef s32 (*Fn1140)(void *, s32 **, f32, f32, f32);
s32 func_80001140(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    s32 idx = *p;
    f32 f1;
    f32 f2;
    f32 f3;
    Fn1140 fn;
    *arg1 = p + 1;
    f1 = *(f32 *)(*arg1);
    *arg1 = p + 2;
    f2 = *(f32 *)(*arg1);
    *arg1 = p + 3;
    f3 = *(f32 *)(*arg1);
    *arg1 = p + 4;
    fn = (*(Fn1140 **)((u8 *)arg0 + 0x14))[idx];
    return fn(arg0, arg1, f1, f2, f3);
}

