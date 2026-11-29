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

s32 func_80017450(void *arg0, void *arg1, void *arg2) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_ft0_2;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft3_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_condition_bit;
    s32 var_condition_bit_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;

    temp_ft3 = M2C_FIELD(arg0, f32 *, 8);
    temp_ft2 = M2C_FIELD(arg1, f32 *, 0);
    temp_ft4 = M2C_FIELD(arg0, f32 *, 0x14) - temp_ft3;
    temp_fs0 = temp_ft2 - M2C_FIELD(arg1, f32 *, 0xC);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0);
    temp_ft1 = M2C_FIELD(arg1, f32 *, 8);
    temp_fa1 = M2C_FIELD(arg0, f32 *, 0xC) - temp_ft0;
    temp_ft5 = temp_ft1 - M2C_FIELD(arg1, f32 *, 0x14);
    temp_ft0_2 = temp_ft0 - temp_ft2;
    temp_fa0 = (temp_ft4 * temp_fs0) - (temp_fa1 * temp_ft5);
    temp_ft3_2 = temp_ft3 - temp_ft1;
    if (temp_fa0 != 0.0f) {
        temp_fv1 = (temp_fa1 * temp_ft3_2) - (temp_ft4 * temp_ft0_2);
        if (temp_fa0 > 0.0f) {
            var_v0 = 1;
            if (!(temp_fv1 < 0.0f)) {
                var_v0 = 0;
            }
            var_condition_bit = temp_fa0 < temp_fv1;
        } else {
            var_v0 = 1;
            if (!(temp_fv1 > 0.0f)) {
                var_v0 = 0;
            }
            var_condition_bit = temp_fv1 < temp_fa0;
        }
        var_v1 = 1;
        if (!var_condition_bit) {
            var_v1 = 0;
        }
        if ((var_v0 | var_v1) != 0) {
            return 0;
        }
        temp_fv1_2 = (temp_ft5 * temp_ft0_2) - (temp_fs0 * temp_ft3_2);
        if (temp_fa0 > 0.0f) {
            var_v0_2 = 1;
            if (!(temp_fv1_2 < 0.0f)) {
                var_v0_2 = 0;
            }
            var_condition_bit_2 = temp_fa0 < temp_fv1_2;
        } else {
            var_v0_2 = 1;
            if (!(temp_fv1_2 > 0.0f)) {
                var_v0_2 = 0;
            }
            var_condition_bit_2 = temp_fv1_2 < temp_fa0;
        }
        var_v1_2 = 1;
        if (!var_condition_bit_2) {
            var_v1_2 = 0;
        }
        if ((var_v0_2 | var_v1_2) == 0) {
            temp_fv1_3 = temp_fv1_2 / temp_fa0;
            M2C_FIELD(arg2, f32 *, 0) = (f32) (M2C_FIELD(arg0, f32 *, 0) + (temp_fv1_3 * temp_fa1));
            M2C_FIELD(arg2, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 8) + (temp_fv1_3 * temp_ft4));
            return 1;
        }
        goto block_25;
    }
block_25:
    return 0;
}
