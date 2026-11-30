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

f32 func_80024438();
void func_80024468();
s32 func_80018784(s32 *arg0, s32 arg1, void *arg2, void *arg3) {
    f32 __repair_pin_0 = 0.0f;
    f32 sp10[3];
    f32 sp20[3];
    char sp30[0x10];
    f32 sp40[5];
    s32 var_a1;
    s32 var_s2;
    s32 var_s4;
    u16 *temp_a1;
    u16 *temp_s6;
    char *var_s1;

    var_s4 = 3;
    if (!(*arg0 & 1)) {
        var_s4 = 4;
    }
    sp40[0] = M2C_FIELD(arg3, f32 *, 0);
    var_a1 = var_s4 - 1;
    sp40[1] = M2C_FIELD(arg3, f32 *, 4);
    var_s2 = 0;
    temp_s6 = arg0 + 1;
    { sp40[2] = M2C_FIELD(arg3, f32 *, 8);
    if (var_s4 != 0) {
        { u16 *__fence_temp_s6; { __fence_temp_s6 = temp_s6; } var_s1 = __fence_temp_s6; }
loop_4:
        temp_a1 = (void *)((var_a1 * 2)); temp_a1 = (void *)((char *)temp_a1 + (s32)((s8 *)temp_s6));
        sp10[0] = *(f32 *)((*(s32 *)var_s1 * 0xC) + arg1) - *(s32 *)((*temp_a1 * 0xC) + arg1);
        sp10[1] = M2C_FIELD(((*(u16 *)var_s1 * 0xC) + arg1), f32 *, 4) - M2C_FIELD(((*temp_a1 * 0xC) + arg1), f32 *, 4);
        sp10[2] = M2C_FIELD(((*(u16 *)var_s1 * 0xC) + arg1), f32 *, 8) - M2C_FIELD(((*temp_a1 * 0xC) + arg1), f32 *, 8);
        sp20[0] = M2C_FIELD(arg2, f32 *, 0) - *(s32 *)((*temp_a1 * 0xC) + arg1);
        sp20[1] = M2C_FIELD(arg2, f32 *, 4) - M2C_FIELD(((*temp_a1 * 0xC) + arg1), f32 *, 4);
        sp20[2] = M2C_FIELD(arg2, f32 *, 8) - M2C_FIELD(((*temp_a1 * 0xC) + arg1), f32 *, 8);
        func_80024468(sp10, sp20, sp30);
        var_a1 = var_s2;
        if (func_80024438(sp30, sp40) < (__repair_pin_0 = 0.0f)) {
            return 0;
        }
        do { var_s2 += 1; } while (0);
        var_s1 += 2;
        if (var_s2 >= var_s4) {
            goto block_7;
        }
        goto loop_4;
    } }
block_7:
    return 1;
}
