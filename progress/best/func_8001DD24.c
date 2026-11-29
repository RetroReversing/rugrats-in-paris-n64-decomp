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

s32 func_80049B2C();
s32 func_8001E48C();
u16 *func_8001E564();
extern char D_8005EA84[];

s32 func_8001DD24(s32 arg0, s16 arg1) {
    s16 temp_v0_2;
    s16 var_s1;
    s32 temp_v0;
    u16 *var_a0;

    if (arg0 != 0) {
        temp_v0_2 = arg1 & ((s32) ~arg1 >> 0x1F);
        var_s1 = temp_v0_2;
        if (temp_v0_2 >= 0x80) {
            var_s1 = 0x7F;
        }
        var_a0 = (arg0 * 0xC) + D_8005EA84;
        if (*var_a0 == 2) {
            var_a0 = func_8001E564(var_a0);
            if (var_a0 == NULL) {
                goto block_5;
            }
        }
        temp_v0 = func_80049B2C((s32) M2C_FIELD(var_a0, u16 *, 6), var_s1 & 0xFF, 0x40);
        if (temp_v0 != -1) {
            func_8001E48C(temp_v0, var_s1);
        }
        return temp_v0;
    }
block_5:
    return -1;
}
