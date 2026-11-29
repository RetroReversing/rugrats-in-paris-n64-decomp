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

f32 func_800246C8(void *arg0, void *arg1) {
    f32 sp0;
    f32 sp8;
    f32 var_ft0;
    f32 var_fv1;

    var_ft0 = M2C_FIELD(arg0, f32 *, 0) - M2C_FIELD(arg1, f32 *, 0);
    if (var_ft0 < 0.0f) {
        var_ft0 = -var_ft0;
    }
    sp0 = var_ft0;
    var_fv1 = M2C_FIELD(arg0, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8);
    if (var_fv1 < 0.0f) {
        var_fv1 = -var_fv1;
    }
    sp8 = var_fv1;
    if (var_ft0 < var_fv1) {
        return var_ft0 + (var_fv1 * 0.5f);
    }
    return var_fv1 + (var_ft0 * 0.5f);
}
