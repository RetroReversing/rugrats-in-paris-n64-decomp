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

f32 func_8001873C(void *, void *, void *); /* matched callee */
f32 func_80024438(void *, void *); /* matched callee */
extern f64 D_80066070;

s32 func_80017620(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_ft1;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;

    temp_fs0 = func_8001873C(arg0, arg1, arg2);
    temp_fv0 = func_8001873C(arg0 + 0xC, arg1, arg2);
    var_v0_2 = 1;
    if (!(temp_fs0 < 0.0f)) {
        var_v0_2 = 0;
    }
    var_v1 = 1;
    if (!(temp_fv0 < 0.0f)) {
        var_v1 = 0;
    }
    if (var_v0_2 & var_v1) {
        return 0;
    }
    var_v0_3 = 1;
    if (!(temp_fs0 > 0.0f)) {
        var_v0_3 = 0;
    }
    var_v1_2 = 1;
    if (!(temp_fv0 > 0.0f)) {
        var_v1_2 = 0;
    }
    var_v0 = 0;
    if (!(var_v0_3 & var_v1_2)) {
        temp_ft1 = M2C_FIELD(arg0, f32 *, 0);
        temp_fs2 = M2C_FIELD(arg0, f32 *, 0xC) - temp_ft1;
        temp_ft5 = M2C_FIELD(arg1, f32 *, 0);
        temp_ft4 = M2C_FIELD(arg0, f32 *, 4);
        temp_fa1 = M2C_FIELD(arg1, f32 *, 4);
        temp_fa0 = M2C_FIELD(arg0, f32 *, 8);
        temp_ft3 = M2C_FIELD(arg1, f32 *, 8);
        temp_ft2 = (temp_fs2 * temp_ft5) + ((M2C_FIELD(arg0, f32 *, 0x10) - temp_ft4) * temp_fa1) + ((M2C_FIELD(arg0, f32 *, 0x14) - temp_fa0) * temp_ft3);
        if (temp_ft2 != 0.0f) {
            temp_ft0 = (((M2C_FIELD(arg2, f32 *, 0) - temp_ft1) * temp_ft5) + ((M2C_FIELD(arg2, f32 *, 4) - temp_ft4) * temp_fa1) + ((M2C_FIELD(arg2, f32 *, 8) - temp_fa0) * temp_ft3)) / temp_ft2;
            if (!(D_80066070 < fabs((f64) temp_ft0))) {
                M2C_FIELD(arg3, f32 *, 0) = (f32) ((temp_fs2 * temp_ft0) + temp_ft1);
                temp_fv1 = M2C_FIELD(arg0, f32 *, 4);
                M2C_FIELD(arg3, f32 *, 4) = (f32) (((M2C_FIELD(arg0, f32 *, 0x10) - temp_fv1) * temp_ft0) + temp_fv1);
                temp_fv1_2 = M2C_FIELD(arg0, f32 *, 8);
                M2C_FIELD(arg3, f32 *, 8) = (f32) (((M2C_FIELD(arg0, f32 *, 0x14) - temp_fv1_2) * temp_ft0) + temp_fv1_2);
                if (temp_fs0 <= 0.0f) {
                    M2C_FIELD(arg4, f32 *, 0) = (f32) (M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0));
                    M2C_FIELD(arg4, f32 *, 4) = (f32) (M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg0, f32 *, 4));
                    var_fv0 = M2C_FIELD(arg3, f32 *, 8) - M2C_FIELD(arg0, f32 *, 8);
                } else {
                    M2C_FIELD(arg4, f32 *, 0) = (f32) (M2C_FIELD(arg3, f32 *, 0) - M2C_FIELD(arg0, f32 *, 0xC));
                    M2C_FIELD(arg4, f32 *, 4) = (f32) (M2C_FIELD(arg3, f32 *, 4) - M2C_FIELD(arg0, f32 *, 0x10));
                    var_fv0 = M2C_FIELD(arg3, f32 *, 8) - M2C_FIELD(arg0, f32 *, 0x14);
                }
                M2C_FIELD(arg4, f32 *, 8) = var_fv0;
                temp_fv0_2 = func_80024438(arg4, arg1);
                M2C_FIELD(arg4, f32 *, 0) = (f32) (temp_fv0_2 * M2C_FIELD(arg1, f32 *, 0));
                M2C_FIELD(arg4, f32 *, 4) = (f32) (temp_fv0_2 * M2C_FIELD(arg1, f32 *, 4));
                var_v0 = 1;
                M2C_FIELD(arg4, f32 *, 8) = (f32) (temp_fv0_2 * M2C_FIELD(arg1, f32 *, 8));
            }
        }
    }
    return var_v0;
}
