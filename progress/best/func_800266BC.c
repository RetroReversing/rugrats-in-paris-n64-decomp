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

M2C_UNK *func_80026C78();                           /* extern */
extern M2C_UNK *D_800C00E0;
extern s32 D_800C1DC8;
extern M2C_UNK *D_8011BE30;

void func_800266BC(void) {
    M2C_UNK *temp_v0;
    M2C_UNK *temp_v0_2;
    M2C_UNK *var_v0;
    M2C_UNK *var_v1;
    M2C_UNK temp;

    if (D_8011BE30 != NULL) {
        temp_v0 = func_80026C78();
        if (temp_v0 != NULL) {
            do { var_v1 = &D_8011BE30; } while (0);
            var_v0 = D_8011BE30;
            if (var_v0 != NULL) {
loop_3:
                if (var_v0 != temp_v0) {
                    do { var_v1 = var_v0; } while (0);
                    do { temp = *var_v1; } while (0);
                    var_v0 = temp;
                    if (var_v0 != NULL) {
                        goto loop_3;
                    }
                }
                if (var_v0 != NULL) {
                    if (D_800C1DC8 == temp_v0) {
                        D_800C1DC8 = 0;
                    }
                    *var_v1 = (M2C_UNK *) *temp_v0;
                    temp_v0_2 = D_800C00E0;
                    D_800C00E0 = temp_v0;
                    *temp_v0 = temp_v0_2;
                }
            }
        }
    }
}
