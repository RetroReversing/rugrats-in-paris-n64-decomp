#include "common_local_source_1129576399676.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 *func_800282B4();
extern s32 D_80112370;

s32 func_80027F28(s32 arg0, s32 *arg1) {
    s32 *temp_v0;

    temp_v0 = func_800282B4();
    if (temp_v0 != NULL) {
        *temp_v0 = 0;
        return 1;
    }
    if (arg1 != NULL) {
        *arg1 = D_80112370;
    }
    return 0;
}
