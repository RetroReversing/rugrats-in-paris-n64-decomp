#include "common_local_source_1129576400572.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_800278F8(s32); /* matched callee */
void func_801284E0(u32 arg0) {
    volatile u64 scratch;
    u32 var_s0;

    var_s0 = 0;
    if (arg0 != 0) {
        do {
            func_800278F8(1);
            var_s0 += 1;
        } while (var_s0 < arg0);
    }
}
