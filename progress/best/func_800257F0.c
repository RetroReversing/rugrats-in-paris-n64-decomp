/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800BED00;
extern s8 D_800C2364;

void func_800257F0(s8 arg0, s32 arg1) {
    u32 var_a2;
    int temp;

    var_a2 = 0;
    do {
        temp = -((arg1 & 0xFF) == 1);
        *(s32 *)(&D_800BED00 + var_a2) = temp;
        var_a2 += 1;
    } while (var_a2 < 0x140U);
    D_800C2364 = arg0;
}
