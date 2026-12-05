#include "common_local_source_1129576400418.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void func_80000A3C();
void func_801108B4(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a1;

    temp_a1 = *(s32 *)((arg1 * 4) + arg3);
    if (temp_a1 != 0) {
        func_80000A3C(arg0, temp_a1 & 0xFFFF, arg2 & 0xFF);
    }
}
