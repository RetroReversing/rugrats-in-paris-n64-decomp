/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80085608;
extern s32 *D_8011BE2C;

void func_80027F7C(void) {
    u8 __repair_frame[8];
    s32 *var_v1;
    s32 var_a0;
    s32 temp;

    var_a0 = 0;
    if (D_80085608 > 0) {
        do { var_v1 = D_8011BE2C; } while (0);
        do {
            temp = *var_v1 & 1;
            if (temp) {
                *var_v1 = 0;
            }
            var_a0 += 1;
            do { var_v1 += 5; } while (0);
        } while (var_a0 < D_80085608);
    }
}
