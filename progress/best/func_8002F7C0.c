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

s32 func_8002F874();
extern f32 D_8011BEE4;

void func_8002F7C0(s32 arg0, s32 arg1, const f32 *arg2) {
    volatile u64 scratch;
    char *var_s0;
    f32 temp_fv1;
    f32 var_fv1;
    s32 var_a0;
    void *var_v1;

    var_s0 = arg2;
    func_8002F874();
    var_a0 = 0;
    if (arg0 > 0) {
        do {
            var_fv1 = M2C_FIELD(((void *) (var_s0 + 4)), const f32 *, 4);
            if (var_fv1 > -0.1f) {
                var_fv1 = -0.1f;
            }
            temp_fv1 = -D_8011BEE4 / var_fv1;
            var_a0 += 1;
            *(f32 *)var_s0 *= temp_fv1;
            M2C_FIELD(((void *) (var_s0 + 4)), f32 *, 0) = (f32) (M2C_FIELD(((void *) (var_s0 + 4)), const f32 *, 0) * temp_fv1);
            var_s0 += 0xC;
        } while (var_a0 < arg0);
    }
}
