/* Partial candidate from function #936302871681 in project #218; rechecked locally. */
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

f64 func_80055700(M2C_UNK, M2C_UNK *, M2C_UNK, f64, s32, s32, s32, s32); /* extern */
extern f64 D_80066D48;
extern f64 D_80066D50;

f64 sqrt(f64 arg0) {
    f32 unset_f9;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 var_a1_2;
    f64 var_a1;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 var_a3;

    temp_a0 = unset_f9;
    if (temp_a0 < 0) {
        return func_80055700(1, "sqrt", unset_f9, arg0, 0, 0, 0, 0);
    }
    temp_a2 = ((u32) temp_a0 >> 0x14) & 0x7FF;
    if (temp_a2 == 0) {
        return 0.0;
    }
    temp_f0 = (f32) arg0;
    temp_a1 = (M2C_BITWISE(s32, temp_f0) & 0xC07FFFFF) | 0x3D000000;
    if ((temp_a2 - 0x3FF) & 1) {
        var_a1_2 = (f32) ((f64) (temp_f0 + M2C_BITWISE(f32, temp_a1)) + D_80066D48);
    } else {
        var_a1_2 = (f32) ((f64) (temp_f0 - M2C_BITWISE(f32, temp_a1)) + D_80066D50);
    }
    temp_f0_2 = var_a1_2 + ((f32) arg0 / var_a1_2);
    var_a1 = (f64) ((M2C_BITWISE(s32, temp_f0_2) & 0xC07FFFFF) | (((M2C_BITWISE(s32, temp_f0_2) & 0x3F800000) + 0xFF800000) & 0x3F800000));
    var_a3 = 0;
    __repair_rows: {
        var_a1 += arg0 / var_a1;
        var_a3 += 1;
    }
if (var_a3 < 2) goto __repair_rows;
    return var_a1;
}
