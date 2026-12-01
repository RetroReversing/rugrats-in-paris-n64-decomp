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

s32 func_80120130(u16);                                /* extern */
s32 func_8012012C(u16);                             /* extern */
extern M2C_UNK func_80125678;

s32 func_8012B020(void *arg0, s32 *arg1) {
    s32 var_v0;
    u16 temp_a2;

    temp_a2 = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 4), M2C_UNK **, 0x10), u16 *, 6);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    if ((s16) temp_a2 < 2) {
        return func_8012012C(temp_a2);
    }
    if ((s16) temp_a2 < 3) {
        M2C_FIELD(arg0, s32 *, 0xA4) = 0;
        M2C_FIELD(&func_80125678, s16 *, 0x476) = 1;
        return func_80120130(temp_a2);
    }
    if ((s16) temp_a2 < 0x14) {
        M2C_FIELD(&func_80125678, s16 *, 0x476) = 0;
        return func_80120130(temp_a2);
    }
    var_v0 = temp_a2 << 0x10;
    if ((s16) temp_a2 < 0x18) {
        var_v0 = temp_a2 << 0x10;
        if (M2C_FIELD(&func_80125678, s16 *, 0x474) == 0) {
            return func_80120130(temp_a2);
        }
    }
    if ((var_v0 >> 0x10) < 0x17) {
        return 0;
    }
    if (M2C_FIELD(&func_80125678, s16 *, 0x46E) != 0) {
        return func_8012012C(temp_a2);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    /* Duplicate return node #18. Try simplifying control flow for better match */
    return 0;
}
