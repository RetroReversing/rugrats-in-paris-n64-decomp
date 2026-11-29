/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s8 *func_8000D6D4();

s8 *func_8000D790(s8 *arg0, f32 arg1, s32 arg2, s32 arg3) {
    f32 __repair_pin_0 = 0.0f;
    f32 var_fs0;
    f32 var_fv0_1;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    s32 temp_fv0;
    s8 *temp_v0;
    char *var_a0;

    var_a0 = arg0;
    var_fs0 = arg1; do {
    if (var_fs0 < (__repair_pin_0 = 0.0f)) {
        *(s8 *)var_a0 = 0x2D;
        var_a0 += 1;
        var_fs0 = -var_fs0;
    } } while (0);
    temp_fv0 = (s32) var_fs0;
    temp_v0 = func_8000D6D4(var_a0, temp_fv0);
    *temp_v0 = 0x2E;
    temp_v0 += 1;
    var_fs0 = var_fs0 - (f32) temp_fv0;
    switch (arg3) {
    case 1:
        var_fv0_1 = var_fs0 * 10.0f;

        return func_8000D6D4(temp_v0, (s32) var_fv0_1, arg3);
    case 2:
        var_fv0_2 = var_fs0 * 100.0f;
        {
return func_8000D6D4(temp_v0, (s32) var_fv0_2, arg3);
}
    case 3:
        var_fv0_3 = var_fs0 * 1000.0f;
        {
return func_8000D6D4(temp_v0, (s32) var_fv0_3, arg3);
}
    case 4:
        var_fv0_4 = var_fs0 * 10000.0f;
        {
return func_8000D6D4(temp_v0, (s32) var_fv0_4, arg3);
}
    case 5:
        var_fv0_5 = var_fs0 * 100000.0f;
        {
return func_8000D6D4(temp_v0, (s32) var_fv0_5, arg3);
}
    default:
        return temp_v0;
    }
}
