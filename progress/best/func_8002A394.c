/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_800606D4;
extern u8 D_8011F9C4[];

s32 func_8002A394(void) {
    s32 var_a0;
    s32 var_v1;

    var_a0 = 0;
    loop_0: {
loop_1:
        var_v1 = 0;
loop_2:
        if (*(D_8011F9C4 + var_v1) != 0) {
            var_a0 = 1;
        }
        var_v1 += 8;
        if (var_v1 < 0x10) {
            goto loop_2;
        }
        if (D_800606D4 >= 0) {
            goto loop_1;
        }
    } if (var_a0 != 1) { goto loop_0; }
    return 0;
}
