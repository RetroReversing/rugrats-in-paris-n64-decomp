#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef void (*Fn1EBD8)(void *, s32 **, f32, f32, f32);
extern Fn1EBD8 D_800585E0[];
s32 func_8001EBD8(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    Fn1EBD8 fn = D_800585E0[*(u16 *)p];
    f32 f1, f2, f3;
    *arg1 = p + 1;
    f1 = *(f32 *)(*arg1);
    *arg1 = p + 2;
    f2 = *(f32 *)(*arg1);
    *arg1 = p + 3;
    f3 = *(f32 *)(*arg1);
    *arg1 = p + 4;
    fn(arg0, arg1, f1, f2, f3);
    return 0;
}

