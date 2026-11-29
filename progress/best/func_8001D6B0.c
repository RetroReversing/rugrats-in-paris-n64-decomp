/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001E5DC(s32); /* matched callee */
extern s32 D_8005E960;
extern s32 D_8008586C;
extern s32 D_800BF24C;
extern s32 D_800C01D0;
extern s32 D_800C0C6C;
extern s32 D_800C0C74;
extern s32 D_801194B8;

void func_8001D6B0(void) {
    s32 *var_v1;
    s32 var_a0;

    do { D_800BF24C = func_8001E5DC(0xCF);
    D_801194B8 = func_8001E5DC(0xD0);
    var_v1 = &D_8008586C;
    var_a0 = 0xB; } while (0);
    D_800C0C74 = func_8001E5DC(0xD1);
    D_800C01D0 = -1;
    D_800C0C6C = -1;
    __repair_rows: {
        *var_v1 = -1;
        var_a0 -= 1;
        var_v1 -= 4;
    }
if (var_a0 >= 0) goto __repair_rows;
    D_8005E960 = 0;
}
