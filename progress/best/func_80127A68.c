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

void func_80007680(s32, s32, void *); /* matched callee */
s8 * func_8000D6D4(s8 *, s32, s32); /* matched callee */
void func_80021D18(s32); /* matched callee */
s32 func_8011FDA0();                                /* extern */
extern s8 *D_8005881C;
extern s32 D_80058824;
extern s32 D_80058828;
extern M2C_UNK func_801230F8;

void func_80127A68(void) {
    s8 *temp_s0;

    func_80021D18(0xA100);
    temp_s0 = D_8005881C;
    func_8000D6D4(temp_s0, func_8011FDA0() - M2C_FIELD(&func_801230F8, s32 *, 0x1C), 1);
    D_80058824 = 0x110;
    D_80058828 = 0xBC;
    func_80007680((s32) &D_8005881C, 0xA100, NULL);
}
