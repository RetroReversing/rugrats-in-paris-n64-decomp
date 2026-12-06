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

extern M2C_UNK func_80123130;
extern M2C_UNK spawnDebrisAtFixedPos;

void func_80121D48_raw_slot_04(void *arg0, void *arg1) {
    f32 temp_ft0;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a2;
    void *temp_v0;
    void *temp_v1;

    var_a3 = 0;
    var_v0 = 0 & 0xFFFF;
loop_1:
    temp_a2 = *(s32 *)((var_v0 * 4) + (&spawnDebrisAtFixedPos + 0x30));
    if (temp_a2 == NULL) {
        var_a3 += 1;
        goto block_30;
    }
    if (M2C_FIELD(temp_a2, s32 *, 0x28) != 0) {
        var_a3 += 1;
        goto block_30;
    }
    if (M2C_FIELD(temp_a2, f32 *, 0xA8) > 0.0f) {
        var_a3 += 1;
        goto block_30;
    }
    temp_v0 = M2C_FIELD(arg1, M2C_UNK **, 4);
    temp_v1 = (M2C_FIELD(arg0, s32 *, 4) * 0x30) + &func_80123130;
    temp_fv1 = M2C_FIELD(temp_v0, f32 *, 0x44);
    temp_ft0 = M2C_FIELD(temp_v0, f32 *, 0x48);
    temp_fv1_2 = M2C_FIELD(temp_v0, f32 *, 0x4C) + M2C_FIELD(temp_v1, f32 *, 8);
    temp_ft4 = temp_fv1_2 + 25.6f;
    temp_fv0 = M2C_FIELD(temp_a2, f32 *, 0x68);
    temp_fv1_3 = M2C_FIELD(temp_a2, f32 *, 0x6C);
    temp_fv0_2 = M2C_FIELD(temp_a2, f32 *, 0x70);
    var_v1 = 1;
    if (!((temp_fv0 + 25.6f) < (temp_fv1 + M2C_FIELD(temp_v1, f32 *, 0)))) {
        var_v1 = 0;
    }
    var_v0_2 = 1;
    if (!((temp_fv1 + M2C_FIELD(temp_v1, f32 *, 0xC)) < (temp_fv0 - 25.6f))) {
        var_v0_2 = 0;
    }
    if (!((var_v1 ^ 1) & (var_v0_2 ^ 1))) {
        var_a3 += 1;
        goto block_30;
    }
    var_v1_2 = 1;
    if (!((temp_fv1_3 + 25.6f) < (temp_ft0 + M2C_FIELD(temp_v1, f32 *, 4)))) {
        var_v1_2 = 0;
    }
    var_v0_3 = 1;
    if (!((temp_ft0 + M2C_FIELD(temp_v1, f32 *, 0x1C)) < (temp_fv1_3 - 25.6f))) {
        var_v0_3 = 0;
    }
    if (!((var_v1_2 ^ 1) & (var_v0_3 ^ 1))) {
        var_a3 += 1;
        goto block_30;
    }
    var_v1_3 = 1;
    if (!((temp_fv0_2 + 38.4f) < (temp_fv1_2 - 102.4f))) {
        var_v1_3 = 0;
    }
    var_v0_4 = 1;
    if (!(temp_ft4 < temp_fv0_2)) {
        var_v0_4 = 0;
    }
    var_a3 += 1;
    if ((var_v1_3 ^ 1) & (var_v0_4 ^ 1)) {
        M2C_FIELD(temp_a2, s32 *, 0x28) = 1;
        M2C_FIELD(temp_a2, s32 *, 0x1E8) = 2;
        M2C_FIELD(temp_a2, f32 *, 0x70) = temp_ft4;
        return;
    }
block_30:
    var_v0 = var_a3 & 0xFFFF;
    if ((u32) (var_a3 & 0xFFFF) >= 8U) {
        return;
    }
    goto loop_1;
}
