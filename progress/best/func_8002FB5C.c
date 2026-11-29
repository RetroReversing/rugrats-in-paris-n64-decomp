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

void func_8002FB5C(s32 arg0, const f32 *arg1, const f32 *arg2, const void *arg3) {
    u8 __repair_frame[8];
    f32 *__fence_var_v1;
    f32 *var_a2;
    f32 *var_v1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    s32 var_t0;
    void *var_a1;

    var_a2 = arg2;
    var_v1 = arg1;
    var_ft0 = M2C_FIELD(var_v1, const f32 *, 4);
    var_fv0 = M2C_FIELD(var_v1, const f32 *, 0);
    var_t0 = 0;
    if (arg0 > 0) {
        var_a1 = (s8 *) arg1 + 8;
        do {
            temp_fv0 = (var_fv0 * M2C_FIELD(arg3, const f32 *, 0)) + (var_ft0 * M2C_FIELD(arg3, const f32 *, 0x10));
            var_a1 += 0xC;
            var_v1 += 3;
            var_ft0 = M2C_FIELD(var_a1, const f32 *, -4);
            temp_fv0_2 = temp_fv0 + ((var_fv1 * M2C_FIELD(arg3, const f32 *, 0x20)) + M2C_FIELD(arg3, const f32 *, 0x30));
            var_fv1 = M2C_FIELD(var_a1, const f32 *, 0);
            var_t0 += 1;
            *var_a2 = temp_fv0_2;
            var_fv0 = *var_v1;
            var_a2 += 3;
        } while (var_t0 < arg0);
    }
}
