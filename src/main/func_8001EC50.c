#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void func_8001ED40(void *, void *);
void func_80022520(void *);

void func_8001EC50(s32 arg0, void *arg1, void *arg2) {
    switch (arg0 & 0xF) {
        case 0:
            func_8001ED40(arg1, arg2);
            break;
        case 2:
            __builtin_memcpy(arg2, arg1, 0x40);
            break;
        default:
            func_80022520(arg2);
            break;
    }
}

