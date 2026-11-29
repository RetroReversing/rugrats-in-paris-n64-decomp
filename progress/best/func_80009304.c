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

M2C_UNK func_800090FC(M2C_UNK, s32, M2C_UNK, f32);  /* extern */
extern u16 D_8011F7F6;
extern u16 D_8011F7F8;

int abs(int);
s32 func_80009304(u16 *arg0, u16 *arg1, f32 arg2, f32 arg3) {
    f32 var_fs0;
    f32 var_fv1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_3;
    u16 temp_t0;
    u16 temp_t0_2;
    u16 var_v0_2;
    u16 var_v0_4;
    u32 temp_v1;
    u32 temp_v1_2;

    var_v0 = abs(D_8011F7F6 - *arg0);
    var_a1 = var_v0;
    temp_v0 = var_v0 << 0x10;
    var_a2 = 0;
    if (temp_v0 != 0) {
        temp_v0_2 = temp_v0 >> 0x12;
        var_a1 = temp_v0_2;
        if (temp_v0_2 == 0) {
            var_a1 = 1;
        }
    }
    temp_t0 = *arg0;
    temp_v1 = temp_t0 & 0xFFFF;
    var_v0_2 = temp_t0 + var_a1;
    if (temp_v1 < (u16) D_8011F7F6) {
        var_fv1 = arg3 + -8.0f;
        goto block_9;
    }
    if ((u16) D_8011F7F6 < temp_v1) {
        var_fv1 = arg3 + -8.0f;
        var_v0_2 = temp_t0 - var_a1;
block_9:
        *arg0 = var_v0_2;
        func_800090FC(0x8A00, var_v0_2 & 0xFFFF, 0x43740000, var_fv1);
        var_a2 = 1;
    }
    var_v0_3 = D_8011F7F8 - *arg1;
    if (var_v0_3 < 0) {
        var_v0_3 = -var_v0_3;
    }
    var_a1_2 = var_v0_3;
    temp_v0_3 = var_v0_3 << 0x10;
    temp_v0_4 = temp_v0_3 >> 0x12;
    if (temp_v0_3 != 0) {
        var_a1_2 = temp_v0_4;
        if (temp_v0_4 == 0) {
            var_a1_2 = 1;
        }
    }
    temp_t0_2 = *arg1;
    temp_v1_2 = temp_t0_2 & 0xFFFF;
    var_v0_4 = temp_t0_2 + var_a1_2;
    if (temp_v1_2 < (u16) D_8011F7F8) {
        var_fs0 = arg2 + -8.0f;
        goto block_19;
    }
    if ((u16) D_8011F7F8 < temp_v1_2) {
        var_fs0 = arg2 + -8.0f;
        var_v0_4 = temp_t0_2 - var_a1_2;
block_19:
        *arg1 = var_v0_4;
        func_800090FC(0x8900, var_v0_4 & 0xFFFF, 0x42800000, var_fs0);
        var_a2 = 1;
    }
    return var_a2;
}
