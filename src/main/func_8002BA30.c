#include "common_local_source_1129576399766.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80025B64();
extern char D_800BECB0[];

void func_8002BA30(s32 arg0) {
    s32 *temp_s0;
    s32 temp_a0;
    char *temp;

    { u8 *bp = D_800BECB0; temp = bp + arg0 * 4; }
    temp_s0 = temp;
    temp_a0 = *temp_s0;
    if (temp_a0 != -1) {
        func_80025B64(temp_a0);
        *temp_s0 = -1;
    }
}
