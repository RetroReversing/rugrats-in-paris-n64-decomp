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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_8001E670();

s32 func_8000B744(void *arg0, s32 arg1) {
    u8 sp10[0x10];
    char *var_a3;
    s32 temp_a0;
    s32 temp_a2;
    u32 temp_v0;
    u32 var_a2;
    void *temp_v1;
    s32 temp;

    temp = M2C_FIELD(arg0, s32 *, 0xC);
    temp_a2 = temp;
    if (temp_a2 != -1) {
    do { temp_v1 = (temp_a2 * 8) + M2C_FIELD(arg0, s32 *, 0x18); } while (0);
    var_a3 = M2C_FIELD(temp_v1, s32 **, 4);
    var_a2 = 0;
    if (M2C_FIELD(temp_v1, u32 *, 0) != 0) {
        do { do { temp_v0 = M2C_FIELD(temp_v1, u32 *, 0); } while (0); } while (0);
loop_5:
        temp_a0 = *(s32 *)var_a3;
        var_a2 += 1;
        if (temp_a0 != arg1) {
            var_a3 += 4;
            if (var_a2 >= temp_v0) {
                return 0;
            }
            goto loop_5;
        }
        return func_8001E670(temp_a0 + 0x14,  sp10, 0, 0) & 0xFF;
    }
    return 0;
    }
    return 0;
}
