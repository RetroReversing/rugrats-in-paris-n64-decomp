#include "common_local_source_1129576399301.h"

extern s32 func_80028948(void *, s32);
extern u8 D_800C0600[];
s32 func_8001BC20(s32 arg0) {
    switch (func_80028948(D_800C0600, arg0)) {
        case 1: return 1;
        case 2: return 7;
        case 3:
        case 4: return 3;
        default: return 0;
    }
}
