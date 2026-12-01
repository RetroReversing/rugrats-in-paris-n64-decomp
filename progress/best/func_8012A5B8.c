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

s32 func_80122B20(f32, f32, M2C_UNK **, s32, M2C_UNK);    /* extern */
extern M2C_UNK func_80123120;
extern M2C_UNK func_801230F8;

s32 func_8012A5B8(void *arg1) {
    s32 sp0[3];
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void **temp_a0;
    void *temp_v0;
    void *temp_v1;

    var_a2 = 0;
    var_v0 = 0 & 0xFFFF;
loop_1:
    temp_a0 = (var_v0 * 4) + &func_80123120;
    temp_v1 = *temp_a0;
    if ((temp_v1 != NULL) && ((M2C_FIELD(&func_801230F8, u8 *, 0x20) != 1) || !(M2C_FIELD(arg1, f32 *, 0x70) < 0.0f))) {
        sp0[0] = 0;
        sp0[1] = 128.0f;
        sp0[2] = 0;
        temp_v0 = M2C_FIELD(arg1, M2C_UNK **, 4);
        temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0x44) + 0.0f;
        temp_fv1 = M2C_FIELD(temp_v0, f32 *, 0x48) + 128.0f;
        temp_fa1 = temp_fv1 - 115.2f;
        temp_fv0_2 = M2C_FIELD(temp_v0, f32 *, 0x4C) + 0.0f;
        temp_fv1_2 = M2C_FIELD(temp_v1, f32 *, 0x68);
        temp_fv0_3 = M2C_FIELD(temp_v1, f32 *, 0x6C);
        temp_fa0 = temp_fv0_3 - 38.4f;
        temp_fv0_4 = M2C_FIELD(temp_v1, f32 *, 0x70);
        var_v1 = 1;
        if (!((temp_fv1_2 + 38.4f) < (temp_fv0 - 115.2f))) {
            var_v1 = 0;
        }
        var_v0_2 = 1;
        if (!((temp_fv0 + 115.2f) < (temp_fv1_2 - 38.4f))) {
            var_v0_2 = 0;
        }
        if ((var_v1 ^ 1) & (var_v0_2 ^ 1)) {
            var_v1_2 = 1;
            if (!((temp_fv0_3 + 38.4f) < temp_fa1)) {
                var_v1_2 = 0;
            }
            var_v0_3 = 1;
            if (!((temp_fv1 + 115.2f) < temp_fa0)) {
                var_v0_3 = 0;
            }
            if ((var_v1_2 ^ 1) & (var_v0_3 ^ 1)) {
                var_v1_3 = 1;
                if (!((temp_fv0_4 + 38.4f) < (temp_fv0_2 - 128.0f))) {
                    var_v1_3 = 0;
                }
                var_v0_4 = 1;
                if (!((temp_fv0_2 + 128.0f) < (temp_fv0_4 - 38.4f))) {
                    var_v0_4 = 0;
                }
                if ((var_v1_3 ^ 1) & (var_v0_4 ^ 1)) {
                    M2C_FIELD(*temp_a0, s32 *, 0x28) = 1;
                    return func_80122B20(temp_fa0, temp_fa1, temp_a0, var_a2, 1);
                }
                goto block_21;
            }
            goto block_21;
        }
        goto block_21;
    }
block_21:
    var_a2 += 1;
    var_v0 = var_a2 & 0xFFFF;
    if ((u32) (var_a2 & 0xFFFF) >= 0xAU) {
        return 0;
    }
    goto loop_1;
}
