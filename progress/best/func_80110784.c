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

extern M2C_UNK func_80127AEC;

void func_80110784(void *arg0) {
    u16 *var_a0;
    u16 temp_v0;
    u16 temp_v1;

    var_a0 = (M2C_UNK *)((s8 *)&func_80127AEC + 0x302);
    if (M2C_FIELD(arg0, u16 *, 0x15A) == 0x4300) {
        var_a0 = (M2C_UNK *)((s8 *)&func_80127AEC + 0x300);
    }
    temp_v1 = M2C_FIELD(arg0, u16 *, 0x15E);
    temp_v0 = temp_v1 - 1;
    if ((u16) *var_a0 < temp_v1) {
        M2C_FIELD(arg0, u16 *, 0x15E) = temp_v0;
        M2C_FIELD(arg0, s8 *, 0x151) = (s8) ((0x28 - (temp_v0 & 0xFFFF)) * 6);
        M2C_FIELD(arg0, s8 *, 0x153) = (s8) (-0x20 - ((0x28 - M2C_FIELD(arg0, u16 *, 0x15E)) * 6));
        M2C_FIELD(arg0, u16 *, 0x158) = (u16) (M2C_FIELD(arg0, u16 *, 0x158) | 0x300);
    }
}
