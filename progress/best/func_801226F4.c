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

void func_801226F4(s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, f64 arg10) {
    s32 saved_reg_f20;
    s32 saved_reg_s3;
    f32 var_fv1;

    if (-saved_reg_f20 >= 0.06981317f) {
        var_fv1 = 1.0f;
    } else {
        if (saved_reg_f20 < 0.0f) {
            if (-saved_reg_f20 >= 0.034906585f) {
                goto block_8;
            }
            goto block_9;
        }
        if (saved_reg_f20 >= 0.034906585f) {
block_8:
            var_fv1 = 0.25f;
        } else {
block_9:
            var_fv1 = 0.1f;
        }
    }
    if (saved_reg_f20 > 0.0f) {
        M2C_FIELD(saved_reg_s3, f32 *, 0x14) = (f32) -var_fv1;
    } else {
        M2C_FIELD(saved_reg_s3, f32 *, 0x14) = var_fv1;
    }
}
