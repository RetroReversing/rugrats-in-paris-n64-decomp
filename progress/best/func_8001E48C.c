/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 func_8001E500();
extern s32 D_80085840;
extern s16 D_8011FD08;

void func_8001E48C(s32 arg0, s16 arg1) {
    char *var_a1;
    char *var_v1;
    s32 var_a0;

    func_8001E500();
    var_a0 = 0;
    var_a1 = &D_8011FD08;
    var_v1 = &D_80085840;
loop_1:
    if (*(s32 *)var_v1 == -1) {
__repair_rows: {
    *(s32 *)var_v1 = arg0;
    *(s16 *)var_a1 = arg1;
}
if (0) goto __repair_rows;
}
    else {
        do { var_a1 += 2;do {do {
        var_a0 += 1;} while (0);} while (0);} while (0);
        var_v1 += 4;
        if (var_a0 >= 0xC) {
            return;
        }
        goto loop_1;
    }}
