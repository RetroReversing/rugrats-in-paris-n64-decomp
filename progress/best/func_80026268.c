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

s32 func_80026268(M2C_UNK **arg0, M2C_UNK *arg1, s32 (*arg3)(M2C_UNK *, M2C_UNK *, M2C_UNK *), s32 *arg4) {
    M2C_UNK *temp_a1;
    M2C_UNK *var_a0;
    M2C_UNK *var_s0;
    M2C_UNK *var_s2;

    temp_a1 = *arg0;
    if (temp_a1 == NULL) {
        *arg0 = arg1;
        {
*arg1 = NULL;
return 1;
}
    }
    var_s2 = NULL;
    var_s0 = temp_a1;
    var_a0 = NULL;
loop_3:
    if ((arg3(var_a0, var_s0, arg1) & 0xFF) != 1) {
        var_s2 = var_s0;
        var_s0 = *var_s2;
        var_a0 = var_s2;
        if (var_s0 == NULL) {
            if ((arg3(var_a0, NULL, arg1) & 0xFF) != 1) {
                *arg4 = 4;
                return 0;
            }
            goto repair_exit;
        }
        goto loop_3;
    }
    if (var_s2 == NULL) {
        *arg1 = var_s0;
    } else {
do {
        *var_s2 = arg1;
        *arg1 = var_s0;
    *arg0 = arg1;
} while (0);
}
    return 1;
repair_exit:
    *var_s2 = arg1;

            *arg1 = NULL;
            return 1;
}
