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

s32 func_80004420(void *arg0, f32 arg1, f32 arg2, f32 arg3, void *arg4, f32 arg5, f32 arg6, f32 arg7) {
    int arg1_flag;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_3;

    __repair_rows: {
      temp_fv1 = M2C_FIELD(arg0, f32 *, 0x68);
    }
if (0) goto __repair_rows;
    temp_fa0 = M2C_FIELD(arg0, f32 *, 0x6C);
    do { temp_ft0 = M2C_FIELD(arg0, f32 *, 0x70);
    temp_fv0 = M2C_FIELD(arg4, f32 *, 0);
    temp_fv1_2 = M2C_FIELD(arg4, f32 *, 4);
    temp_fv1_3 = M2C_FIELD(arg4, f32 *, 8);
    var_v1 = 1;
    if (!((temp_fv0 + arg6) < (temp_fv1 - arg2))) {
        var_v1 = 0;
    }
    var_v0_2 = 1;
    if (!((temp_fv1 + arg2) < (temp_fv0 - arg6))) {
        var_v0_2 = 0;
    } } while (0);
    if (!((var_v1 ^ 1) & (var_v0_2 ^ 1))) {
block_15:
        var_v0 = 0;
    } else {
        do { arg1_flag = !((temp_fv1_2 + arg5) < temp_fa0) & !((temp_fa0 + arg1) < (temp_fv1_2 - arg5)); } while (0);
        if (arg1_flag) {
            do { var_v1_3 = 1;
            if (!((temp_fv1_3 + arg7) < (temp_ft0 - arg3))) {
                var_v1_3 = 0;
            }
            var_v0_4 = 1;
            if (!((temp_ft0 + arg3) < (temp_fv1_3 - arg7))) {
                var_v0_4 = 0;
            }
            var_v0 = 1; } while (0);
            if (!((var_v1_3 ^ 1) & (var_v0_4 ^ 1))) {
                goto block_15;
            }
        } else {
            goto block_15;
        }
    }
    return var_v0;
}
