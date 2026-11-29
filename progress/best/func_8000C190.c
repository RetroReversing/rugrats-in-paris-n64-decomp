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

extern f32 D_8011BD84;

void func_8000C190(s32 arg0, void *arg1) {
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 var_fv0;
    f32 var_fv0_2;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0xC);
    if (temp_v1 & 0x2000) {
        temp_fv0_3 = D_8011BD84 - 1.5707963f;
        D_8011BD84 = temp_fv0_3;
        if (temp_fv0_3 > 3.1415925f) {
            do {
                temp_fv0_4 = D_8011BD84 - 6.283185f;
                D_8011BD84 = temp_fv0_4;
            } while (temp_fv0_4 > 3.1415925f);
        }
        var_fv0_2 = D_8011BD84;
        if (var_fv0_2 <= -3.1415925f) {
            do {
                var_fv0_2 += 6.283185f;
                do { D_8011BD84 = var_fv0_2; } while (0);
            } while (var_fv0_2 <= -3.1415925f);
        }
    } else {
        if (temp_v1 & 0x8000) {
            temp_fv0 = D_8011BD84 + 1.5707963f;
            D_8011BD84 = temp_fv0;
            if (temp_fv0 > 3.1415925f) {
                do {
                    temp_fv0_2 = D_8011BD84 - 6.283185f;
                    D_8011BD84 = temp_fv0_2;
                } while (temp_fv0_2 > 3.1415925f);
            }
            var_fv0 = D_8011BD84;
            if (var_fv0 <= -3.1415925f) {
                do {
                    var_fv0 += 6.283185f;
                    do { D_8011BD84 = var_fv0; } while (0);
                } while (var_fv0 <= -3.1415925f);
            }
        }
    }
}
