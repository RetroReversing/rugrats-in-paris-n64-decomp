#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef void (*Fn)(void *, s32 **);
extern Fn D_800585E0[];
s32 func_8001EAE8(void *arg0, s32 **arg1) {
    s32 *p = *arg1;
    Fn fn = D_800585E0[*(u16 *)p];
    *arg1 = p + 1;
    fn(arg0, arg1);
    return 0;
}

