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

f32 func_800242EC(void *, void *); /* matched callee */
extern M2C_UNK func_80125678;

void func_80110BEC(void *arg0, s16 *arg1, s16 arg2) {
    f32 sp10[3];
    void *temp_v0;

    temp_v0 = ((arg2 & 0xFFFF) * 0xC) + (&func_80125678 + 0x1E0);
    sp10[1] = 0;
    sp10[0] = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(temp_v0, f32 *, 0);
    sp10[2] = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(temp_v0, f32 *, 8);
    if (func_800242EC(sp10, arg1) < 256.0f) {
        *arg1 = arg2;
    }
}
