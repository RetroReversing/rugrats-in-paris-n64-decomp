#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern f32 D_80123BE0;

void func_80122F84_raw_slot_00(f32 arg0) {
    if (D_80123BE0 < arg0) {
        D_80123BE0 = arg0;
    }
}
