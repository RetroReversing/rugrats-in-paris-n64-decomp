#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_8001A740(f32 *arg0) {
    f32 var_fv0;

    var_fv0 = *arg0;
    if (var_fv0 > 3.1415925f) {
        do {
            var_fv0 -= 6.283185f;
        } while (var_fv0 > 3.1415925f);
    }
    if (var_fv0 <= -3.1415925f) {
        do {
            var_fv0 += 6.283185f;
        } while (var_fv0 <= -3.1415925f);
    }
    *arg0 = var_fv0;
}

