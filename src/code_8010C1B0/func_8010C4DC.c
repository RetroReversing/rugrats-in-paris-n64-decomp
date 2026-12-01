#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern unsigned short D_80085830;
extern char *D_80123B10[];
extern u16 D_80123B38[];

s32 func_8010C4DC(s32 arg0) {
    s32 temp_v0;
    s32 var_a1;
    char *var_v1;

    var_a1 = 0;
    var_v1 = D_80123B10[D_80085830];
    do {
        temp_v0 = (*(u16 *)var_v1) - 1;
        var_v1 += 8;
        if (temp_v0 == (arg0 & 0xFFFF)) {
            var_a1 += D_80123B38[temp_v0];
        }
    } while ((*(u16 *)var_v1) != 0xFF);
    return var_a1 & 0xFFFF;
}

