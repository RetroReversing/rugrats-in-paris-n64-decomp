#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Partial candidate from function #1284195221540 in project #299; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 osPfsFreeBlocks(void *, s32 *); /* matched callee */
s32 osPfsFileState();

void func_800289E8(void *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    char *var_s2;
    s32 var_s0;
    s32 var_s1;

    var_s0 = 0;
    var_s2 = arg2;
    var_s1 = arg1;
    do {
        *(s32 *)var_s2 = osPfsFileState(arg0, var_s0, var_s1);
        var_s2 += 4;
        var_s0 += 1;
        var_s1 += 0x20;
    } while (var_s0 < 0x10);
    if (osPfsFreeBlocks(arg0, arg3) != 0) {
        *arg3 = 0;
    }
}

