#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8000E370();
s32 func_80021F90();
extern s32 func_8000B2C0;

void func_80007758(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg1 & 0xFFFF;
    func_8000E370(arg0, temp_s0);
    func_80021F90(temp_s0, &func_8000B2C0);
    temp_s1 = (arg1 + 1) & 0xFFFF;
    func_8000E370(arg0, temp_s1);
    if (arg2 != NULL) {
        func_80021F90(temp_s1, arg2);
    }
}

