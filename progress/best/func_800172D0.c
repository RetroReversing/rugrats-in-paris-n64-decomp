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

f32 func_8001873C(void *, void *, void *); /* matched callee */
void *func_8002D34C(void *);                        /* extern */

s32 func_800172D0(void *arg0, void *arg1, void *arg2_in, s32 arg3) {
  void * arg2;
    f32 sp10[8];
    s32 temp_s5;
    
    u32 var_s0_2;
    void *var_s1;
    void *var_s2;
  arg2 = arg2_in;
  arg2_in = 0;

    var_s1 = (*(s32 **)((s8 *)arg1 + 0x40));
    var_s2 = (*(s32 **)((s8 *)arg1 + 0x3C));
    temp_s5 = (*(s32 *)((s8 *)arg1 + 0x38));
    sp10[0] = (*(f32 *)((s8 *)arg0 + 0));
    sp10[1] = (*(f32 *)((s8 *)arg0 + 4));
    sp10[2] = (*(f32 *)((s8 *)arg0 + 8));
    switch (arg3) {
    case 0:
                if ((*(u32 *)((s8 *)arg1 + 0x30)) != 0) {
        var_s0_2 = 0;
        for (;;)
        {
                    if (!(func_8001873C(sp10, var_s1, temp_s5 + ((*(u16 *)((s8 *)var_s2 + 4)) * 0xC)) < 0.0f)) {
                        var_s2 = func_8002D34C(var_s2);
                        var_s0_2 += 1;
                        var_s1 += 0xC;
                        if (var_s0_2 >= (u32) (*(u32 *)((s8 *)arg1 + 0x30))) {
                            return 1;
                        }
                        continue;
                    }
        break;
        }
        block_6:
                    (*(f32 *)((s8 *)arg2 + 0)) = (f32) (*(f32 *)((s8 *)var_s1 + 0));
                    (*(f32 *)((s8 *)arg2 + 4)) = (f32) (*(f32 *)((s8 *)var_s1 + 4));
                    (*(f32 *)((s8 *)arg2 + 8)) = (f32) (*(f32 *)((s8 *)var_s1 + 8));
                    return 0;
                }
                /* Duplicate return node #13. Try simplifying control flow for better match */
                return 1;
    default:
        return 1;
    case 1:
        var_s0_2 = 0;
        if ((*(u32 *)((s8 *)arg1 + 0x30)) != 0) {
            while (1) {
                if (!(func_8001873C(sp10, var_s1, temp_s5 + ((*(u16 *)((s8 *)var_s2 + 4)) * 0xC)) > 0.0f)) {
                    var_s2 = func_8002D34C(var_s2);
                    var_s0_2 += 1;
                    var_s1 += 0xC;
                    if (var_s0_2 >= (u32) (*(u32 *)((s8 *)arg1 + 0x30))) {
                        return 1;
                    }
                } else {
                    break;
                }
            }
            goto block_6;
        }
        return 1;
    }
}
