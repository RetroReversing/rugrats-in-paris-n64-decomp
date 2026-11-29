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

s32 func_80022B40();

void func_800004A0(void *arg0) {
    s32 sp10[11];
    f32 sp14[3];
    f32 sp20[3];
    f32 sp30;
    f32 sp3C;
    char *var_s0;
    s32 var_a0;
    s32 var_s1;
    u32 var_s2;

    var_s2 = 0;
    sp10[0] = 0;
    sp10[3] = 0;
    sp10[6] = 0;
    sp10[7] = 0;
    sp10[9] = 0;
    sp10[10] = 0;
    sp14[1] = 153.6f;
    sp14[2] = -71.68f;
    sp20[0] = 153.6f;
    sp20[1] = 71.68f;
    var_s1 = M2C_FIELD(arg0, s32 *, 0x198);
    var_a0 = M2C_FIELD(arg0, s32 *, 4) + 0x14;
    if (M2C_FIELD(arg0, u32 *, 0x194) != 0) {
        var_s0 = sp10;
        do {
            func_80022B40(var_a0, var_s0, var_s1);
            var_a0 = 0;
            var_s1 += 0xC;
            var_s2 += 1;
            var_s0 += 0xC;
        } while (var_s2 < (u32) M2C_FIELD(arg0, u32 *, 0x194));
    }
}
