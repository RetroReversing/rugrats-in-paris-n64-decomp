#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80049820();
extern s32 D_80085840;
extern s16 D_8011FD08;

void func_8001E0FC(s32 arg0, s16 arg1) {
    char *var_s0;
    s16 temp_v0;
    s16 var_s1;
    char *var_v1;
    s32 var_a1;

    if (arg0 != -1) {
        temp_v0 = arg1 & ((s32) ~arg1 >> 0x1F);
        var_s1 = temp_v0;
        if (temp_v0 >= 0x80) {
            var_s1 = 0x7F;
        }
        var_a1 = 0;
        var_s0 = &D_8011FD08;
        var_v1 = &D_80085840;
loop_4:
        if (*(s32 *)var_v1 == arg0) {
            func_80049820(arg0, var_s1 & 0xFF);
            *(s16 *)var_s0 = var_s1;
        } else {
            var_s0 += 2;
            var_a1 += 1;
            var_v1 += 4;
            if (var_a1 >= 0xC) {

            } else {
                goto loop_4;
            }
        }
    }
}

