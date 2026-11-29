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

M2C_UNK func_800031FC(M2C_UNK, M2C_UNK);            /* extern */
s32 func_80004420(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32 *, f32, f32, f32); /* extern */
M2C_UNK func_80007F44(M2C_UNK, f32 *);              /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
M2C_UNK func_8001DDF0(u16, M2C_UNK);                /* extern */
M2C_UNK func_8001FE4C(void *);                      /* extern */
extern void *D_8009E928;
extern s32 D_800BF248;
extern u16 D_8011F7F4;
extern M2C_UNK D_8011F819;

void func_80009C9C(void *arg0) {
    f32 sp20[3];
    f32 *temp_s3;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fv1;
    s32 var_condition_bit;
    void *temp_a0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    temp_ft0 = M2C_FIELD(arg0, f32 *, 0xE0);
    if (temp_ft0 < 2.5f) {
        temp_fv1 = temp_ft0 + ((f32) D_800BF248 * 0.1f);
        M2C_FIELD(arg0, f32 *, 0xE0) = temp_fv1;
        M2C_FIELD(arg0, f32 *, 0xE4) = temp_fv1;
        if (M2C_FIELD(arg0, f32 *, 0xE0) > 2.5f) {
            M2C_FIELD(arg0, f32 *, 0xE4) = 2.5f;
            M2C_FIELD(arg0, f32 *, 0xE0) = 2.5f;
        }
    }
    temp_fv0 = (2.0f * M2C_FIELD(arg0, f32 *, 0xE0)) / 5.0f;
    temp_s1 = M2C_FIELD(arg0, M2C_UNK **, 0x94);
    temp_v0 = M2C_FIELD(temp_s1, M2C_UNK **, 0xC);
    M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0;
    M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0;
    temp_ft0_2 = M2C_FIELD(arg0, f32 *, 0xA8) + (M2C_FIELD(temp_s1, f32 *, 8) * (f32) D_800BF248);
    M2C_FIELD(arg0, f32 *, 0xA8) = temp_ft0_2;
    if (M2C_FIELD(temp_s1, f32 *, 8) > 0.0f) {
        var_fv1 = M2C_FIELD(temp_s1, f32 *, 0) + 38.4f;
        var_condition_bit = var_fv1 < temp_ft0_2;
    } else {
        var_fv1 = M2C_FIELD(temp_s1, f32 *, 0) - 38.4f;
        var_condition_bit = temp_ft0_2 < var_fv1;
    }
    if (var_condition_bit) {
        M2C_FIELD(arg0, f32 *, 0xA8) = var_fv1;
        M2C_FIELD(temp_s1, f32 *, 8) = (f32) -M2C_FIELD(temp_s1, f32 *, 8);
    }
    temp_s2 = D_8009E928;
    if (temp_s2 != NULL) {
        temp_s3 = arg0 + 0xA4;
        if (func_80004420(temp_s2, 0x43400000, 0x424CCCCD, 0x424CCCCD, temp_s3, 76.8f, 25.6f, 25.6f) & 0xFF) {
            func_8001DC84(0x1B);
            func_8001DDF0(D_8011F7F4, 0xE);
            func_800031FC(1, 0);
            sp20[0] = M2C_FIELD(temp_s2, f32 *, 0x68);
            sp20[1] = M2C_FIELD(temp_s2, f32 *, 0x6C) + 179.2f;
            sp20[2] = M2C_FIELD(temp_s2, f32 *, 0x70);
            func_80007F44(0xA, sp20);
            func_80007F44(0xA, temp_s3);
            *(&D_8011F819 + M2C_FIELD(temp_s1, u16 *, 4)) = 0xF0;
            func_8001FE4C(arg0);
            temp_a0 = M2C_FIELD(temp_s1, M2C_UNK **, 0xC);
            if (temp_a0 != NULL) {
                func_8001FE4C(temp_a0);
            }
        }
    }
}
