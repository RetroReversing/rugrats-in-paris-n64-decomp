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

void func_8000379C(void *, s32); /* matched callee */
void func_80019D34(void *, f32, s32); /* matched callee */
void func_80019E24(void *, f32, f32, s32); /* matched callee */
float func_8004C250(float); /* matched callee */
M2C_UNK func_80123484(void *, M2C_UNK);             /* extern */
extern f32 D_800C0110;
extern u8 D_8011F817;

void func_80123248(s32 arg4, s32 arg5, s32 arg6, s32 arg7, f64 arg8, f64 arg10, f64 arg12, f64 arg14) {
    s32 saved_reg_s0;
    f32 unset_f4;
    s32 saved_reg_s1;
    s32 saved_reg_s2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_ft0;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 var_fs2;
    s32 temp_a1;

    func_80123484(saved_reg_s0, unset_f4);
    if (1.5707963f != 0.0f) {
        func_80019D34(saved_reg_s0, 1.5707963f, 1);
        var_fs0 = (1.5707963f * D_800C0110) / 2.0f;
        temp_fs1 = var_fs0;
        if (var_fs0 < 0.0f) {
            var_fs0 = -var_fs0;
        }
        temp_ft0 = M2C_FIELD(saved_reg_s0, f32 *, 0x180) * func_8004C250(var_fs0);
        temp_fs0 = 3.1415925f - (1.5707963f - var_fs0);
        if (temp_fs1 < 0.0f) {
            var_fs0_2 = M2C_FIELD(saved_reg_s0, f32 *, 0x78) - temp_fs0;
        } else {
            var_fs0_2 = temp_fs0 + M2C_FIELD(saved_reg_s0, f32 *, 0x78);
        }
        func_80019E24(saved_reg_s0, 2.0f * temp_ft0, var_fs0_2, 1);
    }
    temp_a1 = M2C_FIELD(saved_reg_s1, s32 *, 4);
    if (temp_a1 & 0x400) {
        if (saved_reg_s2 == 1) {
            var_fs2 = 1280.0f;
        } else {
            var_fs2 = ((f32) D_8011F817 * 51.2f) + 1280.0f;
        }
    } else if (temp_a1 & 0x800) {
        if (saved_reg_s2 == 1) {
            var_fs2 = -1280.0f;
        } else {
            var_fs2 = -(((f32) D_8011F817 * 51.2f) + 1280.0f);
        }
    }
    if (var_fs2 != 0.0f) {
        func_80019E24(saved_reg_s0, var_fs2, 0.0f, 0x10000);
        func_8000379C(saved_reg_s0, 1);
    }
}
