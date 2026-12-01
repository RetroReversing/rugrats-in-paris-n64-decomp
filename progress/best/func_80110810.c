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

s32 func_8001DDF0(s32, s32); /* matched callee */
M2C_UNK func_80120620(M2C_UNK);                        /* extern */
extern M2C_UNK func_80127AEC;

void func_80110810(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1EC) == 0) {
        func_80120620(7);
        return;
    }
    func_8001DDF0(7, 7);
    if ((u16) M2C_FIELD(&func_80127AEC, u16 *, 0x302) >= (u32) (arg1 & 0xFFFF)) {
        M2C_FIELD(&func_80127AEC, u16 *, 0x302) = (u16) (M2C_FIELD(&func_80127AEC, u16 *, 0x302) - arg1);
    } else {
        M2C_FIELD(&func_80127AEC, u16 *, 0x302) = 0U;
    }
}
