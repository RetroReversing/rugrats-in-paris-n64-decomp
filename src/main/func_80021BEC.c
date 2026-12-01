#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u16 D_800BEB1C;

typedef struct {
    char pad0[0x15C];
    s16 m15C;
} Rec_func_80021BEC_arg0;

void func_80021BEC(void *arg0, s16 arg1) {
    (((Rec_func_80021BEC_arg0 *) arg0)->m15C) = arg1;
    D_800BEB1C &= 0xFFFE;
}

