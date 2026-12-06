#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void clearTrackUnk14(s32); /* matched callee */
typedef struct {
    char pad0[0x178];
    s32 m178;
    s32 m17C;
    char pad180[0x8];
    f32 m188;
    f32 m18C;
    f32 m190;
} Rec_func_80019BF0_arg0;

void func_80019BF0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    f32 var_fv0;

    (((Rec_func_80019BF0_arg0 *) arg0)->m178) = arg1;
    (((Rec_func_80019BF0_arg0 *) arg0)->m17C) = arg2;
    if (arg3 != 0) {
      f32 var_fv0_1;
        var_fv0_1 = (f32) (arg3 - 1) / (f32) arg3;
      (((Rec_func_80019BF0_arg0 *) arg0)->m188) = var_fv0_1;
    } else {
      f32 var_fv0_2_;
        var_fv0_2_ = 1.0f;
      (((Rec_func_80019BF0_arg0 *) arg0)->m188) = var_fv0_2_;
    }
    
    if (arg4 != 0) {
        (((Rec_func_80019BF0_arg0 *) arg0)->m18C) = ((f32) (arg4 - 1) / (f32) arg4);
    } else {
        (((Rec_func_80019BF0_arg0 *) arg0)->m18C) = (1.0f);
    }
    if (arg5 != 0) {
        (((Rec_func_80019BF0_arg0 *) arg0)->m190) = ((f32) (arg5 - 1) / (f32) arg5);
    } else {
        (((Rec_func_80019BF0_arg0 *) arg0)->m190) = (1.0f);
    }
    clearTrackUnk14((s32) arg0);
}

