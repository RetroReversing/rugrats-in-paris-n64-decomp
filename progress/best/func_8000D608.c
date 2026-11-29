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

s32 func_8000D4A8();
s32 func_8000D4F4();
s32 func_8000D558();
s32 func_8000D5C0();

void func_8000D608(void *arg0, s16 arg1) {
    s32 temp_a0;
    s32 temp_t0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_t0 = temp_v0 & 1;
    temp_a0 = temp_v0 >> 1;
    switch (temp_a0) {
        case 0:
            func_8000D4A8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8), temp_t0);
            return;
        case 1:
            func_8000D4F4(M2C_FIELD(arg0, s32 *, 0), (s8) arg1, M2C_FIELD(arg0, u8 *, 7), M2C_FIELD(arg0, u8 *, 0xB), temp_t0);
            return;
        case 2:
            func_8000D558(M2C_FIELD(arg0, s32 *, 0), arg1, M2C_FIELD(arg0, s16 *, 6), M2C_FIELD(arg0, s16 *, 0xA), temp_t0);
            return;
    }
    func_8000D5C0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
    return;
}
