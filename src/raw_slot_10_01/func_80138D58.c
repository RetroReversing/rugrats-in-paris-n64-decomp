#include "common_local_source_1129576400392.h"

s32 func_8002050C(s32);
extern u8 D_801213E0[];
extern s32 D_80121400;

s32 func_80138D58(void) {
    s32 idx = D_80121400 + func_8002050C(0xB);
    while (1) {
        if (idx >= 0xC) {
            idx = 0;
        }
        if (D_801213E0[idx] == 0) {
            D_801213E0[idx] = 1;
            return idx;
        }
        idx++;
    }
}
