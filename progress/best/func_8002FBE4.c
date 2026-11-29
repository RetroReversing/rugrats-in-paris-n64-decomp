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

void func_8002FBE4(s32 arg0, const f32 *arg1, const s16 *arg2, const void *arg3) {
    u8 __repair_frame[8];
    f32 *var_t0;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_fv1;
    s16 *var_a2;
    s32 var_t1;
    void *var_a1;

    var_a2 = arg2;
    var_t0 = arg1;
    var_ft1 = M2C_FIELD(var_t0, const f32 *, 4);
    var_ft0 = M2C_FIELD(var_t0, const f32 *, 8);
    var_fv1 = M2C_FIELD(var_t0, const f32 *, 0);
    var_t1 = 0;
    if (arg0 > 0) {
        var_a1 = (s8 *) arg1 + 8;
        do {
            var_t0 += 3;
            var_a1 += 0xC;
            temp_fv1 = (var_ft1 * M2C_FIELD(arg3, const f32 *, 0x10)) + (var_fv1 * M2C_FIELD(arg3, const f32 *, 0)) + ((var_ft0 * M2C_FIELD(arg3, const f32 *, 0x20)) + M2C_FIELD(arg3, const f32 *, 0x30));
            var_ft1 = M2C_FIELD(var_a1, const f32 *, -4);
            var_ft0 = M2C_FIELD(var_a1, const f32 *, 0);
            var_t1 += 1;
            *var_a2 = (s16) (s32) temp_fv1;
            var_fv1 = *var_t0;
            var_a2 += 8;
        } while (var_t1 < arg0);
    }
}
