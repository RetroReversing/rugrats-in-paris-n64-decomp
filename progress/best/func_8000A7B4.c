/* Draft from identical target func_8000A758, retargeted and judged independently. */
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

M2C_UNK func_80024E0C(s32, M2C_UNK *, M2C_UNK *);   /* extern */
extern M2C_UNK D_8005A8F8;

void func_8000A7B4(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp10;
    M2C_UNK sp14;
    s32 temp;

    temp = arg1 & 0xFFFF;
    func_80024E0C(*((M2C_UNK *)((s8 *)&D_8005A8F8 + ((((arg0 & 0xFFFF) * 3) + ((temp * 0x12) + (arg2 & 0xFFFF))) * 4))), &sp10, &sp14);
}
