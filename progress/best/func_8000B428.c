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

s32 *func_80024844(M2C_UNK *, s32);                 /* extern */
M2C_UNK func_8002CAE4(s32 *, M2C_UNK, M2C_UNK);     /* extern */
extern M2C_UNK D_8011BF08;

void func_8000B428(s32 arg0, M2C_UNK arg1, M2C_UNK arg2) {
    u64 scratch;
    s32 **var_s0;
    s32 *temp_a0;
    s32 *temp_v0;
    s32 temp_s2;
  s32 key;
    s32 temp_v1;
    s32 var_s1;

    temp_v0 = func_80024844(&D_8011BF08, arg0);
    (void)&temp_s2;
    temp_s2 = *temp_v0;
    var_s1 = 0;
    if (temp_s2 > 0) {
        var_s0 = (s8 *) temp_v0 + 4;
        key = temp_s2;
        do {
            temp_a0 = *var_s0;
            temp_v1 = *temp_a0;
            if (temp_v1 & 0x100) {
                *temp_a0 = temp_v1 | 2;
            }
            var_s0 += 1;
            func_8002CAE4(*var_s0, arg1, arg2);
            var_s1 += 1;
        } while (var_s1 < key);
    }
}
