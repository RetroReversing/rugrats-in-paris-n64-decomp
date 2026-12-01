#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800281F8(s32); /* matched callee */
void *func_80028258();                              /* extern */
extern s32 *D_800BEC18;
extern s32 D_80112370;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
} Rec_func_80027E8C_temp_v0;

s32 func_80027E8C(s32 arg0, s32 *arg1) {
    void *temp_v0;

    temp_v0 = func_80028258();
    if (temp_v0 != NULL) {
        (((Rec_func_80027E8C_temp_v0 *) temp_v0)->m0) = 1;
        (((Rec_func_80027E8C_temp_v0 *) temp_v0)->m4) = arg0;
        (((Rec_func_80027E8C_temp_v0 *) temp_v0)->m8) = func_800281F8(arg0);
        (((Rec_func_80027E8C_temp_v0 *) temp_v0)->mC) = 0;
        (((Rec_func_80027E8C_temp_v0 *) temp_v0)->m10) = (s32) *(s32 *)((arg0 * 4) + *D_800BEC18);
        return 1;
    }
    if (arg1 != NULL) {
        *arg1 = D_80112370;
    }
    return 0;
}

