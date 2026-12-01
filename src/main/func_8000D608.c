#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct S0D608 { void *ptr; s32 min; s32 max; s32 flags; } S0D608;
extern void func_8000D4A8(void *, s32, s32, s32);
extern void func_8000D4F4(void *, s8, u8, u8, s32);
extern void func_8000D558(void *, s16, s16, s16, s32);
extern void func_8000D5C0(void *, s32, s32, s32, s32);
void func_8000D608(S0D608 *arg0, s32 arg1) {
    s32 wrap = arg0->flags & 1;
    switch (arg0->flags >> 1) {
        case 0:
            func_8000D4A8(arg0->ptr, arg1, arg0->max, wrap);
            break;
        case 1:
            func_8000D4F4(arg0->ptr, arg1, arg0->min, arg0->max, wrap);
            break;
        case 2:
            func_8000D558(arg0->ptr, arg1, arg0->min, arg0->max, wrap);
            break;
        default:
            func_8000D5C0(arg0->ptr, arg1, arg0->min, arg0->max, wrap);
            break;
    }
}

