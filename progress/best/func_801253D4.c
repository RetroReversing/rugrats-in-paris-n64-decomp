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

s32 func_80016E90();
s32 func_80020958();

void *func_801253D4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11, s32 arg12, s32 arg13, s32 arg14, s32 arg15, s32 arg16, s32 arg17, s32 arg18, s32 arg19, s32 arg20, s32 arg21, s32 arg22, s32 arg23, s32 arg24, s32 arg25, s32 arg26, s32 arg27, s32 arg28, s32 arg29, s32 arg30, s32 arg31) {
    volatile u64 scratch;
    s32 saved_reg_s0;
    f32 unset_f0;
    s32 saved_reg_s2;
    M2C_FIELD(saved_reg_s0, f32 *, 0x1A8) = (f32) unset_f0;
    do { M2C_FIELD(saved_reg_s0, f32 *, 0x1AC) = (f32) M2C_FIELD(arg1, f32 *, 0x18); } while (0);
    M2C_FIELD(saved_reg_s0, f32 *, 0x1B0) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
    M2C_FIELD(saved_reg_s0, f32 *, 0x1B4) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
    M2C_FIELD(saved_reg_s0, f32 *, 0x1B8) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    M2C_FIELD(saved_reg_s0, f32 *, 0x1BC) = (f32) M2C_FIELD(arg1, f32 *, 0x28);
    func_80016E90(saved_reg_s0 + 0x1A8, arg1 + 0x14, saved_reg_s0 + 0x1C0, &arg4);
    func_80020958(saved_reg_s2, M2C_FIELD(M2C_FIELD(saved_reg_s0, s32 **, 4), s32 *, 0xC) + 0x3A);
    return saved_reg_s0;
}
