#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80024A04(void *, void **); /* matched callee */
void **func_80024A34();                             /* extern */

s32 func_80024898(void *arg0) {
    s32 ret;
    void **temp_v0;

    temp_v0 = func_80024A34();
    if (temp_v0 == NULL) {
        ret = 0;
    } else {
        func_80024A04(arg0, temp_v0);
        ret = 1;
    }
    return ret;
}

