/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 D_80085608;
extern s32 D_80112370;
extern s32 *D_8011BE2C;

s32 *func_80028258(void) {
    u8 __repair_frame[8];
    char *var_v1;
    s32 var_a0;

    var_a0 = 0;
    if (D_80085608 > 0) {
        var_v1 = D_8011BE2C;
for (;;)
{
        var_a0 += 1;
        if (*(s32 *)var_v1 == 0) {
            return var_v1;
        }
        var_v1 += 0x14;
        if (var_a0 >= D_80085608) {
            goto block_5;
        }
        continue;
break;
}
    }
block_5:
    D_80112370 = 4;
    return NULL;
}
