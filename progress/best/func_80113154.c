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

s8 * func_8000D6D4(s8 *, s32, s32); /* matched callee */
void func_8000E0FC(s32, s32, s32, s32, u16, u16); /* matched callee */
void func_80021CB4(s32); /* matched callee */
extern s8 *D_8005880C;
extern s32 D_80058814;
extern s32 D_80058818;
extern M2C_UNK func_80127AEC;

void func_80113154(void) {
    func_80021CB4(0x4100);
    func_8000D6D4(D_8005880C, (s32) M2C_FIELD(&func_80127AEC, u16 *, 0x2EA), 0);
    D_80058814 = 0x122;
    D_80058818 = 0xC0;
    func_8000E0FC((s32) &D_8005880C, 0, 4, 0x4100, 0U, 1U);
}
