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

s32 func_8001DD24(s32, s16); /* matched callee */
s32 func_8012004C();                                /* extern */
extern M2C_UNK func_80125678;

s32 func_8012AF08(void *arg0, s32 *arg1) {
    s16 temp_v1;
    s16 var_a0;

    M2C_FIELD(&func_80125678, s16 *, 0x476) = 0;
    var_a0 = (s16) M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0x10), u16 *, 6);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    if (((var_a0 == 5) | (var_a0 == 0xD)) != 0) {
        var_a0 = 0xA3;
        if (M2C_FIELD(&func_80125678, s16 *, 0x474) != 0) {
            func_8001DD24(0xA3, 0x2A);
            M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (M2C_FIELD(arg0, f32 *, 0xA0) / 2.0f);
            return func_8012004C();
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return func_8012004C(var_a0);
    }
    if (var_a0 == 0x11) {
        if (M2C_FIELD(&func_80125678, s16 *, 0x474) != 0) {
            M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
            return func_8012004C(var_a0);
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return func_8012004C(var_a0);
    }
    if (var_a0 < 0x18) {
        M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
        return func_8012004C(var_a0);
    }
    temp_v1 = M2C_FIELD(&func_80125678, s16 *, 0x472);
    if (temp_v1 != 1) {
        M2C_FIELD(&func_80125678, s16 *, 0x472) = 0;
        return func_8012004C(var_a0);
    }
    M2C_FIELD(&func_80125678, s16 *, 0x472) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) temp_v1;
    return 0;
}
