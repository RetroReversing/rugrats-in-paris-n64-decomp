#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
f32 resolveRuleWeight(u8 *, s32);
s32 getPendingEntryByte14(s32);
extern s32 D_8005B8E0[];

f32 func_8000DBC8(u8 *arg0, s32 arg1) {
    f32 var_fs0;
    f32 var_fv0;
    s32 temp_s4;
    s32 *temp_s5;
    s32 idx;
    u8 var_a0;
    s32 ch;
    s32 i;
    u8 temp_v1_3;

    idx = arg1 & 0xF;
    temp_s5 = (s32 *)D_8005B8E0[idx * 6];
    temp_s4 = D_8005B8E0[idx * 6 + 1];
    var_fs0 = 0.0f;
    if (*arg0 != 0) {
        i = 0;
        do {
            var_a0 = arg0[i];
            ch = var_a0 & 0xFF;
            if (ch == 0x20) {
                var_fv0 = (f32)D_8005B8E0[idx * 6 + 2];
            } else {
                var_a0 = var_a0 - 0x21;
                if (ch == 0x5F) {
                    i += 1;
                    var_a0 = arg0[i] + 0x3E;
                }
                if ((arg1 & 0x1000) && ((temp_v1_3 = arg0[i], (((u32)(temp_v1_3 - 0x30) < 0xAU) != 0)) || ((u32)(temp_v1_3 - 0x41) < 0x1AU) || (((u32)(temp_v1_3 - 0x61) < 0x1AU) != 0))) {
                    var_fv0 = (f32)D_8005B8E0[idx * 6 + 5];
                } else {
                    var_fv0 = (f32)(getPendingEntryByte14(temp_s5[var_a0]) & 0xFFFF);
                }
            }
            var_fs0 += var_fv0;
            if (arg0[i + 1] != 0) {
                var_fs0 += resolveRuleWeight(&arg0[i], temp_s4);
            }
            i += 1;
        } while (arg0[i] != 0);
    }
    return var_fs0;
}

