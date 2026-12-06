/* Partial candidate from function #966367643391 in project #225; rechecked locally. */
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

f64 mathAtan(f64);                             /* extern */
f64 libmMathError(M2C_UNK, M2C_UNK *, M2C_UNK, f64, f64, s32, s32); /* extern */
extern f64 D_80066BB0;
extern f64 D_80066BB8;
extern f64 D_80066BC0;
extern f64 D_80066BC8;
extern f64 D_80066BD0;

f64 func_800536D0(f64 arg0, f64 arg1) {
    s32 once_0;
    f64 temp_fv0;
    f64 var_fv0;
f64 __repair_phase_var_fv0;
    s32 var_v0;
    s32 var_v1;

    do { var_v0 = 1;
    if (arg1 != 0.0) {
        var_v0 = 0;
    }
for (;;)
{
    var_v1 = 1;
    if (arg0 != 0.0) {
        var_v1 = 0;
    do { once_0 = 0; } while (0); if (once_0) continue;
    }
break;
} } while (0);
    if (var_v0 & var_v1) {
        return libmMathError(1, "atan2", 0.0, arg1, arg0, 0, 0);
    }
    if (arg1 == 0.0) {
        do { var_fv0 = D_80066BB0; } while (0);
        if (arg0 > 0.0) {
            return D_80066BB8;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_fv0;
    }
    temp_fv0 = mathAtan(arg0 / arg1);
    do { var_fv0 = temp_fv0; } while (0);
    if (!(arg1 > 0.0)) {
        if (arg0 == 0.0) {
            return D_80066BC0;
        }
        if (!(arg0 > 0.0)) {
            return temp_fv0 - D_80066BC8;
        }
        do { do { __repair_phase_var_fv0 = D_80066BD0; } while (0);
 __repair_phase_var_fv0 += temp_fv0; } while (0);
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return __repair_phase_var_fv0;
    }
    return var_fv0;
}
