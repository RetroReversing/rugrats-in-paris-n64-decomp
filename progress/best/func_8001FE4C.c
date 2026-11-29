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

s32 func_800269F4(s32);                         /* extern */
s32 func_80026A80(void);                   /* extern */
extern s32 *D_800C0C68;

s32 func_8001FE4C(void *arg0) {
    s32 (*temp_v0)(void *);
    s32 *temp_a0_2;
    s32 *var_v1;
    s32 temp_a0;

    if (arg0 == NULL) {
        __shared_return_0:
    return 0;
    }
    temp_v0 = (*(s32 (**)(void *))((s8 *)arg0 + 0x98));
    if (temp_v0 != NULL) {
        temp_v0(arg0);
    }
    temp_a0 = (*(s32 *)((s8 *)arg0 + 0x94));
    if (temp_a0 != 0) {
        func_800269F4(temp_a0);
    }
    var_v1 = &D_800C0C68;
    if (*var_v1 != NULL) {
loop_8:
        temp_a0_2 = *var_v1;
        var_v1 = temp_a0_2; if (arg0 != temp_a0_2) {
            if (*temp_a0_2 != NULL) {
            goto loop_8;
        }
            else {
                /* Duplicate return node #10. Try simplifying control flow for better match */
                goto __shared_return_0;
            }}
        goto repair_exit;
    }
    goto __shared_return_0;
repair_exit:
    *var_v1 = *temp_a0_2;
        func_80026A80();
        return 1;
}
