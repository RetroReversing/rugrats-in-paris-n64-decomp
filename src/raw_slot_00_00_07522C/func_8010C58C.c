#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern unsigned short D_80085830;
extern char *D_80123B10[];

s32 func_8010C58C(s32 arg0) {
    char *var_v1;

    var_v1 = D_80123B10[D_80085830];
    do {
        if ((*(u16 *)var_v1) - 1 == (arg0 & 0xFFFF)) {
            return 1;
        }
        var_v1 += 8;
    } while ((*(u16 *)var_v1) != 0xFF);
    return 0;
}

