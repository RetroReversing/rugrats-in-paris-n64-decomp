#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800212C0(s32 *arg0, s32 arg1) {
  s32 temp;
    temp = *arg0 & (1 << arg1);
    return temp != 0;
}
