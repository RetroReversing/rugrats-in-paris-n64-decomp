#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80021840(s32 **arg0, s32 (*arg1)(s32 **, s32 **)) {
    s32 **temp_s0;
    s32 **temp_v0_2;
    s32 **var_s1;
    s32 *temp_v0;
    s32 *temp_v1;
    s32 *var_s3;
    s32 var_s2;
    s32 *temp;

    temp = *arg0;
    temp_v0 = temp;
    var_s3 = NULL;
    if ((temp_v0 != NULL) && (*temp_v0 != 0)) {
do {
var_s1 = arg0;
        var_s2 = 1;
        do {
            temp_s0 = *var_s1;
            if ((arg1(temp_s0, *temp_s0) & 0xFF) == 1) {
                temp_v0_2 = *temp_s0;
                *var_s1 = temp_v0_2;
                *temp_s0 = *temp_v0_2;
                var_s2 = 0;
                **var_s1 = temp_s0;
            }
            var_s1 = *var_s1;
            temp_v1 = *var_s1;
        } while (*temp_v1 != var_s3);
        var_s3 = temp_v1;
        if (!(var_s2 != 1))
      break;

            } while (**arg0 != var_s3);
    }
}

