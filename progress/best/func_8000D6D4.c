/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 *func_8000D6D4(s8 *arg0, s32 arg1, s32 arg2) {
    s32 var_a1;
    s32 var_a3;
    s32 var_t0;
    s8 *temp_t1;
    s8 *var_a0;
    s8 *var_a0_2;

    var_a0 = arg0;
    var_a1 = arg1;
    var_t0 = 0;
    if (var_a1 < 0) {
        *var_a0 = 0x2D;
        var_a0 += 1;
        var_a1 = -var_a1;
    }
    var_a3 = var_a1;
    do {
        do { do { var_a3 /= 0xA; } while (0); } while (0);
        var_t0 += 1;
    } while (var_a3 != 0);
    if (var_t0 < arg2) {
        var_t0 = arg2;
    }
    var_a0_2 = var_a0 + var_t0;
    *var_a0_2 = 0;
    temp_t1 = var_a0_2;
    do {
        var_a0_2 -= 1;
        var_t0 -= 1;
        *var_a0_2 = (var_a1 % 10) + 0x30;
        var_a1 /= 0xA;
    } while (var_t0 > 0);
    return temp_t1;
}
