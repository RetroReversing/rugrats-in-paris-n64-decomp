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

f64 func_80053358(f64); /* matched callee */
f32 func_800242EC();                          /* extern */

f32 func_8002458C(void *arg0_in, void *arg1) {
  void * arg0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fv0_1;
    f32 var_fv0_2;
  do { arg0 = arg0_in; } while (0);
  arg0_in = 0;

    do { temp_fv0 = func_800242EC(); } while (0);
    var_fv0_1 = 0.0f;
    if (temp_fv0 == 0.0f) {
        return var_fv0_1;
    }
    temp_fv0_2 = func_800242EC(arg1);
    if (temp_fv0_2 == 0.0f) {
        return 0.0f;
    }
    var_fv0_2 = (f32) func_80053358((f64) (((M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 0)) + (M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 8))) / (temp_fv0 * temp_fv0_2)));
    if (((M2C_FIELD(arg0, f32 *, 8) * M2C_FIELD(arg1, f32 *, 0)) - (M2C_FIELD(arg0, f32 *, 0) * M2C_FIELD(arg1, f32 *, 8))) < 0.0f) {
        var_fv0_2 = -var_fv0_2;
    }
    /* Duplicate return node #5. Try simplifying control flow for better match */
    return var_fv0_2;
}
