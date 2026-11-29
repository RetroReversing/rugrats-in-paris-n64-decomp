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

M2C_UNK func_800247D0(M2C_UNK *, s32, u32 *);       /* extern */
M2C_UNK func_8002973C(void *);                      /* extern */
s32 func_8005385C(void *);                          /* extern */
extern M2C_UNK D_8011BF08;

s32 func_8002966C(u32 *arg0, void *arg1, u32 **arg2) {
    u64 scratch;
    u32 temp_s5;
  u32 key;
    u32 var_s2 = 0;
    void **var_s1;
    void *temp_s0;
    u32 temp;

    temp = *arg0;
    temp_s5 = temp;
    if (M2C_FIELD(arg1, u8 *, 8) != 0) {
        func_800247D0(&D_8011BF08, func_8005385C(arg1 + 8), arg0);
    }
    if (temp_s5 != 0) {
        var_s1 = (s8 *) arg0 + 4;
        key = temp_s5;
        do {
            var_s2 += 1;
            temp_s0 = (s32)*var_s1 + (s32)arg0;
            *var_s1 = temp_s0;
            func_8002973C(temp_s0);
            var_s1 += 1;
            M2C_FIELD(temp_s0, s32 *, 0x34) = 0;
        } while (var_s2 < key);
    }
    M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(arg1, u16 *, 2) & 0xFFFE);
    *arg2 = arg0;
    return 1;
}
