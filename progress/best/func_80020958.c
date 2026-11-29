/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 vec3f_xy_dist(s32, s32);                        /* extern */
extern void *D_801176D0;
extern M2C_UNK D_8011FCF8;

void func_80020958(s32 arg0, void *arg1) {
    f32 sp10[3];
    f32 sp20[3];
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft0_3;
    f32 temp_ft1;
    f32 temp_ft1_2;
    f32 temp_ft1_3;
    f32 temp_ft2;
    f32 temp_ft2_2;
    f32 temp_ft2_3;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv1;
    f32 var_fv1_2;
    void *temp_s0;
    void *var_s1;

    var_s1 = D_801176D0;
    sp10[0] = M2C_FIELD(&D_8011FCF8, f32 *, 0);
    sp10[1] = M2C_FIELD(&D_8011FCF8, f32 *, 4);
    sp10[2] = M2C_FIELD(&D_8011FCF8, f32 *, 8);
    if (var_s1 != NULL) {
        do {
            temp_s0 = M2C_FIELD(var_s1, M2C_UNK **, 4);
            temp_fv0 = vec3f_xy_dist(arg0, temp_s0 + 4);
            temp_fv1 = M2C_FIELD(temp_s0, f32 *, 0x10);
            if (!(temp_fv1 < temp_fv0)) {
                temp_ft0 = M2C_FIELD(temp_s0, f32 *, 0x14);
                if (!(temp_fv0 <= temp_ft0)) {
                    temp_ft0_2 = (temp_fv0 - temp_ft0) / (temp_fv1 - temp_ft0);
                    if (M2C_FIELD(temp_s0, s32 *, 0) & 2) {
                        temp_fv1_2 = M2C_FIELD(temp_s0, f32 *, 0x18);
                        temp_fv1_3 = temp_fv1_2 + (temp_ft0_2 * (1.0f - temp_fv1_2));
                        sp20[0] = temp_fv1_3;
                        temp_ft1 = M2C_FIELD(temp_s0, f32 *, 0x1C);
                        temp_ft1_2 = temp_ft1 + (temp_ft0_2 * (1.0f - temp_ft1));
                        sp20[1] = temp_ft1_2;
                        temp_ft2 = M2C_FIELD(temp_s0, f32 *, 0x20);
                        temp_ft2_2 = temp_ft2 + (temp_ft0_2 * (1.0f - temp_ft2));
                        var_fv0 = sp10[2] * temp_ft2_2;
                        sp10[0] *= temp_fv1_3;
                        sp20[2] = temp_ft2_2;
                        sp10[1] *= temp_ft1_2;
                    } else {
                        temp_fv1_4 = 1.0f - temp_ft0_2;
                        temp_ft0_3 = M2C_FIELD(temp_s0, f32 *, 0x18) * temp_fv1_4;
                        sp20[0] = temp_ft0_3;
                        temp_ft1_3 = M2C_FIELD(temp_s0, f32 *, 0x1C) * temp_fv1_4;
                        sp20[1] = temp_ft1_3;
                        temp_ft2_3 = M2C_FIELD(temp_s0, f32 *, 0x20) * temp_fv1_4;
                        var_fv1 = sp10[0];
                        sp20[2] = temp_ft2_3;
                        if (sp10[0] < temp_ft0_3) {
                            var_fv1 = temp_ft0_3;
                        }
                        sp10[0] = var_fv1;
                        var_fv1_2 = sp10[1];
                        if (sp10[1] < temp_ft1_3) {
                            var_fv1_2 = temp_ft1_3;
                        }
                        var_fv0 = sp10[2];
                        sp10[1] = var_fv1_2;
                        if (var_fv0 < temp_ft2_3) {
                            var_fv0 = temp_ft2_3;
                        }
                    }
                    goto block_24;
                }
                if (M2C_FIELD(temp_s0, s32 *, 0) & 2) {
                    sp10[0] *= M2C_FIELD(temp_s0, f32 *, 0x18);
                    sp10[1] *= M2C_FIELD(temp_s0, f32 *, 0x1C);
                    var_fv0 = sp10[2] * M2C_FIELD(temp_s0, f32 *, 0x20);
                    goto block_24;
                }
                temp_fv1_5 = M2C_FIELD(temp_s0, f32 *, 0x18);
                var_fv0_2 = sp10[0];
                if (var_fv0_2 < temp_fv1_5) {
                    var_fv0_2 = temp_fv1_5;
                }
                sp10[0] = var_fv0_2;
                temp_fv1_6 = M2C_FIELD(temp_s0, f32 *, 0x1C);
                var_fv0_3 = sp10[1];
                if (var_fv0_3 < temp_fv1_6) {
                    var_fv0_3 = temp_fv1_6;
                }
                sp10[1] = var_fv0_3;
                temp_fv1_7 = M2C_FIELD(temp_s0, f32 *, 0x20);
                if (sp10[2] < temp_fv1_7) {
                    var_fv0 = temp_fv1_7;
block_24:
                    sp10[2] = var_fv0;
                }
            }
            var_s1 = M2C_FIELD(var_s1, M2C_UNK **, 0);
        } while (var_s1 != NULL);
    }
    M2C_FIELD(arg1, s8 *, 0) = (s8) (s32) (sp10[0] * 255.0f);
    M2C_FIELD(arg1, s8 *, 1) = (s8) (s32) (sp10[1] * 255.0f);
    M2C_FIELD(arg1, s8 *, 3) = 0xFF;
    M2C_FIELD(arg1, s8 *, 2) = (s8) (s32) (sp10[2] * 255.0f);
}
