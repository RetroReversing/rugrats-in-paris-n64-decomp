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

s32 func_801206D8(M2C_UNK);                            /* extern */
s32 func_8002050C(M2C_UNK);                         /* extern */
extern u8 D_801213E0[];
extern s32 D_80121400;

s32 func_80138D58(void) {
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1_2 = D_80121400 + func_8002050C(0xB);
    temp_v1 = temp_v1_2 & -(temp_v1_2 < 0xC);
    if (*(D_801213E0 + temp_v1) != 0) {
        return func_801206D8(1);
    }
    *(D_801213E0 + temp_v1) = 1;
    return (temp_v1_2 & -(temp_v1_2 < 0xC));
}
