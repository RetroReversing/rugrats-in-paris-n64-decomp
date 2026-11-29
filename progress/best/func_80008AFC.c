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

s32 func_80007680(s32 arg0, s32 arg1, s32 *);         /* extern */
s32 func_8000D6D4(s32, s32, s32);           /* extern */
s32 func_80021D18(s32);                         /* extern */
extern s32 D_8005881C;
extern s32 D_80058824;
extern s32 D_80058828;

void func_80008AFC(s32 arg0_in, s32 arg1_in, f32 arg2_in, f32 arg3_in) {
    s32 arg0;
    s32 arg1;
    f32 arg2;
    f32 arg3;
    arg0 = arg0_in;
    arg1 = arg1_in;
    arg2 = arg2_in;
    arg3 = arg3_in;

    arg1 &= 0xFFFF;
    func_80021D18(arg1);
    { const s32 *D_8005881C_ptr = &D_8005881C; func_8000D6D4(*D_8005881C_ptr, arg0 & 0xFFFF, 1); }
    do {
        D_80058824 = (s32) arg2;
        D_80058828 = (s32) arg3;
        func_80007680(arg0, arg1, &D_8005881C);
    } while (0);
}
