#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_800247D0(void *, s32, u32 *);
void func_8002973C(void *);
s32 func_8005385C(void *);
extern s32 D_8011BF08;

s32 func_8002966C(u32 *arg0, void *arg1, u32 **arg2) {
    u32 count = *arg0;
    void **ptrs = (void **)((s8 *)arg0 + 4);
    u32 i;
    void *obj;

    if (*(u8 *)((s8 *)arg1 + 8) != 0) {
        func_800247D0(&D_8011BF08, func_8005385C((s8 *)arg1 + 8), arg0);
    }
    for (i = 0; i < count; i++) {
        obj = (void *)((s32)ptrs[i] + (s32)arg0);
        ptrs[i] = obj;
        func_8002973C(obj);
        *(s32 *)((s8 *)obj + 0x34) = 0;
    }
    *(u16 *)((s8 *)arg1 + 2) &= ~1;
    *arg2 = arg0;
    return 1;
}

