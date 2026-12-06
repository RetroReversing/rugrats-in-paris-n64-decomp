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

s32 debugPrintf(f32, s32 *);              /* extern */
f64 sqrt(f64);                                      /* extern */
extern s32 D_800662F0;
extern f64 D_80066308;
extern f64 D_80066310;

s32 func_800230D0(void *arg0) {
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 var_fv0;
    f64 temp_fv0;
    f64 temp_fv1;
    f64 var_fa0;
    f32 temp;

    do {
    do { temp_fs2 = (*(f32 *)((s8 *)arg0 + 0xC)); } while (0);
    temp_fs3 = (*(f32 *)((s8 *)arg0 + 4));
    do { do { do { temp_fs1 = (*(volatile f32 *)((s8 *)arg0 + 8)); } while (0); } while (0); } while (0);
    do { do { do { temp_fs0 = (*(volatile f32 *)((s8 *)arg0 + 0)); } while (0); } while (0); } while (0);
    temp = temp_fs1 * temp_fs1;
    temp_fv0 = (f64) (((temp_fs2 * temp_fs2) + (temp_fs0 * temp_fs0)) + ((temp_fs3 * temp_fs3) + temp));
    } while (0);
    var_fa0 = sqrt(temp_fv0);
    temp_fa0 = (f32) var_fa0;
    temp_fv1 = (f64) temp_fa0;
    if (!(temp_fv1 < D_80066308)) {
        var_fv0 = temp_fs2 / temp_fa0;
        {
(*(f32 *)((s8 *)arg0 + 0xC)) = var_fv0;
(*(f32 *)((s8 *)arg0 + 0)) = (f32) (temp_fs0 / temp_fa0);
(*(f32 *)((s8 *)arg0 + 4)) = (f32) (temp_fs3 / temp_fa0);
(*(f32 *)((s8 *)arg0 + 8)) = (f32) (temp_fs1 / temp_fa0);
return 1;
}
    }
    if (!(D_80066310 < temp_fv1)) {
        

        (*(f32 *)((s8 *)arg0 + 0xC)) = (temp_fs2 / temp_fa0);
        (*(f32 *)((s8 *)arg0 + 0)) = (f32) (temp_fs0 / temp_fa0);
        (*(f32 *)((s8 *)arg0 + 4)) = (f32) (temp_fs3 / temp_fa0);
        (*(f32 *)((s8 *)arg0 + 8)) = (f32) (temp_fs1 / temp_fa0);
        return 1;
    }
    debugPrintf(temp_fa0, &D_800662F0);
    return 0;
}
