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

void func_8002FC78(s32 arg0, const s16 *arg1_in, s32 arg2, s32 arg3, const void *arg4) {
  const s16 * arg1;
    f32 *var_t2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    s16 *var_a1;
    s32 temp_v1;
    s32 var_t1;
    void *temp_t0;
    
    f32 temp2;
  arg1 = arg1_in;

    var_a1 = (s8 *) arg1 + 2;
    temp_v1 = *arg1 * 0xC;
    temp_t0 = arg2 + temp_v1;
    var_ft0 = (*(volatile const f32 *)((s8 *)temp_t0 + 4));
    var_fv1 = (*(volatile const f32 *)((s8 *)temp_t0 + 8));
    var_fv0 = (*(const f32 *)((s8 *)temp_t0 + 0));
    var_t2 = arg3 + temp_v1;
    for (var_t1 = 0; var_t1 < arg0; var_t1 += 1, var_a1 += 1) {
        f32 temp;
        temp2 = (*(const f32 *)((s8 *)arg4 + 0));
        temp = var_ft0 * (*(const f32 *)((s8 *)arg4 + 0x10));
        temp_fv0 = (var_fv0 * temp2) + temp;
        temp_t0 = arg2 + (*var_a1 * 0xC);
        var_ft0 = (*(const f32 *)((s8 *)temp_t0 + 4));
        temp_fv0_2 = temp_fv0 + ((var_fv1 * (*(const f32 *)((s8 *)arg4 + 0x20))) + (*(const f32 *)((s8 *)arg4 + 0x30)));
        var_fv1 = (*(const f32 *)((s8 *)temp_t0 + 8));
        *var_t2 = temp_fv0_2;
        var_fv0 = (*(const f32 *)((s8 *)temp_t0 + 0));
        var_t2 = arg3 + (*var_a1 * 0xC);
    }
}
