#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_800075C8();
s32 func_80007680();
s32 func_80007758();
s32 func_80021D18();
extern char D_800585F0[];
extern s32 func_8000B194;
extern s32 func_8000B1B4;
extern s32 func_8000B1F4;

void func_80007890(s32 arg0, s32 arg1) {
    func_80007758(arg1, 0x301, &func_8000B1B4);
    func_800075C8(arg0, -1, 8, 0);
    func_80021D18(0x300);
    func_80007680(D_800585F0, 0x301, &func_8000B1F4);
    func_800075C8(arg0, 0x14, 0x14, 0);
    func_80021D18(0x300);
    func_80007680(D_800585F0 + 0x10, 0x301, &func_8000B1F4);
    func_800075C8(arg0, 0x12, 0x12, 0);
    func_80021D18(0x300);
    func_80007680(D_800585F0 + 0x20, 0x301, &func_8000B194);
    func_800075C8(arg0, 0xF, 0xF, 0);
    func_80021D18(0x300);
}

