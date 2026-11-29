/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern volatile s32 D_800606C8;
extern char D_8011BE38[];
extern u8 D_8011AE40[];
extern char D_8011BE40[];

s32 func_8002B1E0(void) {
    s32 var_a0;
    s32 var_v1;

    var_a0 = 0;
    if (D_800606C8 >= 0) {
        {
return *(u32 *)(D_8011BE38 + (D_800606C8 * 0xC));
}
    }
    var_v1 = 0;
loop_5:
    if (*((D_8011AE40 + 0x1000) + var_v1) == 0) {
        var_a0 += 1;
        var_v1 += 0xC;
        if (var_a0 >= 2) {
            return 0;
        }
        goto loop_5;
    }
    *(D_8011BE40 + var_v1) = 0;
    D_800606C8 = var_a0;

    return *(u32 *)(D_8011BE38 + (D_800606C8 * 0xC));
}
