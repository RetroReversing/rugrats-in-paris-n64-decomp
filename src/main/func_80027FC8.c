#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8002831C();
void *func_800282B4();
s32 func_80028360();
extern s32 D_80112370;

s32 func_80027FC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    void *temp_v0;

    temp_v0 = func_800282B4();
    if (temp_v0 == NULL) {
        D_80112370 = 5;
        if (arg4 == NULL) {
            return 0;
        }
        *arg4 = 5;
        goto block_10;
    }
    if (!(func_8002831C(temp_v0, arg2) & 0xFF)) {
        if (arg4 == NULL) {
            return 0;
        }
        *arg4 = D_80112370;
block_10:
        return 0;
    }
    func_80028360(temp_v0, arg1, arg3);
    do { if (arg4 != NULL) {
        *arg4 = D_80112370;
    } } while (0);
    return D_80112370 == 0;
}

