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

M2C_UNK func_800090FC(M2C_UNK, s32, f32, f32);  /* extern */
extern u16 D_8011F7F6;
extern u16 D_8011F7F8;

int abs(int);
s32 func_80009304(u16 *arg0, u16 *arg1, f32 arg2, f32 arg3) {
  s32 var_v0_4_b1;
    f32 var_fs0;
f32 __repair_phase_var_fs0;
    f32 var_fv1;
    s32 temp_v0;
    
    
    
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_v0;
    s32 var_v0_3;
    u16 temp_t0;
    
    u16 var_v0_2;
    u16 var_v0_4;
    u32 temp_v1;
    u32 temp_v1_2;
    int temp;

    var_v0 = abs(D_8011F7F6 - *arg0);
    do {
    var_a2 = 0;
    do { temp_v0 = var_v0 << 0x10; } while (0);
    var_a1 = var_v0;
    } while (0);
    if (temp_v0 != 0) {
        do { do { var_a2 = temp_v0 >> 0x12; } while (0); } while (0);
        var_a1 = var_a2;
        if (var_a2 == 0) {
            var_a1 = 1;
        }
    }
    do { temp_t0 = *arg0;
    temp_v1_2 = temp_t0 & 0xFFFF;
    temp = temp_t0 + var_a1;
    var_v0_2 = temp;
    if (temp_v1_2 < (u16) D_8011F7F6) {
        var_fv1 = arg3 + -8.0f;
        *arg0 = var_v0_2;
        func_800090FC(0x8A00, var_v0_2 & 0xFFFF, 244.0f, var_fv1);
        var_a2 = 1;
    } else
    if ((u16) D_8011F7F6 < temp_v1_2) {
        var_fv1 = arg3 + -8.0f;
        var_v0_2 = temp_t0 - var_a1;
        *arg0 = var_v0_2;
        func_800090FC(0x8A00, var_v0_2 & 0xFFFF, 244.0f, var_fv1);
        var_a2 = 1;
    } } while (0);
    var_v0_3 = D_8011F7F8 - *arg1;
    if (var_v0_3 < 0) {
        var_v0_3 = -var_v0_3;
    }
    var_a1_2 = var_v0_3;
    do { temp_v0 = var_v0_3 << 0x10;
    var_v0_3 = temp_v0 >> 0x12;
    if (temp_v0 != 0) {
        if (var_v0_3 == 0) var_a1_2 = var_v0_3 = 1; else var_a1_2 = var_v0_3;
    }
    var_v0_2 = *arg1;
    temp_v1_2 = var_v0_2 & 0xFFFF;
    if (temp_v1_2 < (u16) D_8011F7F8) {
        var_v0_4 = var_v0_2 + var_a1_2;
        var_fs0 = arg2 + -8.0f;
        *arg1 = var_v0_4;
        func_800090FC(0x8900, var_v0_4 & 0xFFFF, 64.0f, var_fs0);
        var_a2 = 1;
    } else {
        if ((u16) D_8011F7F8 < temp_v1_2) {
            __repair_phase_var_fs0 = arg2 + -8.0f;
            var_v0_4_b1 = var_v0_2 - var_a1_2;
            *arg1 = var_v0_4_b1;
            func_800090FC(0x8900, var_v0_4_b1 & 0xFFFF, 64.0f, __repair_phase_var_fs0);
            var_a2 = 1;
        }
    } } while (0);
    return var_a2;
}
