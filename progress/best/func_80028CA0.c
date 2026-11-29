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

void func_80028CA0(void *arg0, void *arg1) {
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    s32 var_condition_bit;
    s32 var_condition_bit_2;
    s32 var_v0;
    s32 var_v0_3;
    s8 temp_v1;
    s8 temp_v1_2;
    u16 var_v0_2;
    u16 var_v0_4;

    M2C_FIELD(arg1, s32 *, 0) = (s32) (M2C_FIELD(arg1, s32 *, 0) | 0x10000);
    temp_v1 = M2C_FIELD(arg0, s8 *, 2);
    if (temp_v1 >= -0x27) {
        var_v0 = temp_v1 < -7;
        if (temp_v1 >= 0x28) {
            var_v0_2 = M2C_FIELD(arg0, u16 *, 0) | 0x100;
            goto block_6;
        }
    } else {
        var_v0_2 = M2C_FIELD(arg0, u16 *, 0) | 0x200;
block_6:
        M2C_FIELD(arg0, u16 *, 0) = var_v0_2;
        var_v0 = temp_v1 < -7;
    }
    if (var_v0 != 0) {
        var_fv1 = (f32) (temp_v1 + 7) / 73.0f;
        var_fv0 = -1.0f;
        var_condition_bit = var_fv1 > -1.0f;
        goto block_11;
    }
    if (temp_v1 >= 8) {
        var_fv1 = (f32) ((s32) temp_v1 - (s32) 7) / 73.0f;
        var_fv0 = 1.0f;
        var_condition_bit = var_fv1 < 1.0f;
block_11:
        if (var_condition_bit) {
            var_fv0 = var_fv1;
        }
        var_fv1_2 = var_fv0;
    } else {
        var_fv1_2 = 0.0f;
    }
    M2C_FIELD(arg1, f32 *, 0x14) = var_fv1_2;
    temp_v1_2 = M2C_FIELD(arg0, s8 *, 3);
    if (temp_v1_2 >= -0x27) {
        var_v0_3 = temp_v1_2 < -7;
        if (temp_v1_2 >= 0x28) {
            var_v0_4 = M2C_FIELD(arg0, u16 *, 0) | 0x800;
            goto block_21;
        }
    } else {
        var_v0_4 = M2C_FIELD(arg0, u16 *, 0) | 0x400;
block_21:
        M2C_FIELD(arg0, u16 *, 0) = var_v0_4;
        var_v0_3 = temp_v1_2 < -7;
    }
    if (var_v0_3 != 0) {
        var_fv1_3 = (f32) (temp_v1_2 + 7) / 73.0f;
        var_fv0_2 = -1.0f;
        var_condition_bit_2 = var_fv1_3 > -1.0f;
        goto block_26;
    }
    if (temp_v1_2 >= 8) {
        var_fv1_3 = (f32) ((s32) temp_v1_2 - (s32) 7) / 73.0f;
        var_fv0_2 = 1.0f;
        var_condition_bit_2 = var_fv1_3 < 1.0f;
block_26:
        if (var_condition_bit_2) {
            var_fv0_2 = var_fv1_3;
        }
        var_fv1_4 = var_fv0_2;
    } else {
        var_fv1_4 = 0.0f;
    }
    M2C_FIELD(arg1, f32 *, 0x18) = var_fv1_4;
}
