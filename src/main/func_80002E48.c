#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_80024AE0();
s32 func_800257F0();
s32 func_80025950();
s32 func_800260A0();
s32 func_8002675C();
s32 func_800269AC();
s32 func_800276C0();
s32 func_80027DD0();
extern char D_8005A2A0[];
extern s32 D_800C1E3C;
extern char D_80152B00[];
extern char D_803B5000[];

s32 func_80002E48(void) {
    s32 temp_v0;

    func_800257F0(1, 1);
    temp_v0 = func_8002675C(D_80152B00, D_803B5000 - (s32) &D_80152B00, 0, "MAIN", 0xA00, 0);
    D_800C1E3C = temp_v0;
    func_800269AC(temp_v0);
    func_80025950(0x40);
    func_800260A0(1);
    func_80027DD0(0xA, D_8005A2A0);
    func_80024AE0();
    func_800276C0(0x4B);
    return 1;
}

