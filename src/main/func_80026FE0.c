#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80026FE0(s32 arg0) {
    return ((arg0 + 7) & ~7) + 0x10;
}
