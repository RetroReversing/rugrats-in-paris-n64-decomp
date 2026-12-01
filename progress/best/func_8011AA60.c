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

extern unsigned short D_80085830;
void func_80007890();
s8 * func_8000D6D4();
extern s32 func_80121F40;
extern char D_8008582C[];
extern char D_800C0140[];
extern s32 func_80121D48;

void func_8011AA60(void) {
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s8 *temp_s0;
    u8 temp_s1;

    temp_a2 = D_80085830 * 0xC;
    temp_v0 = *(&func_80121D48 + 0x120 + temp_a2);
    if (temp_v0 > 0) {
        temp_a1 = *(&func_80121D48 + 0xF8 + (D_80085830 * 4));
        func_80121F40 = temp_a1;
        temp_s0 = *(s32 *)(*(&func_80121D48 + 0x11C + temp_a2) + (temp_v0 * 0x10)) + *(&func_80121D48 + 0x124 + temp_a2);
        temp_s1 = M2C_FIELD(temp_s0, u8 *, 3);
        func_8000D6D4(temp_s0, temp_a1, 3);
        M2C_FIELD(temp_s0, u8 *, 3) = temp_s1;
    }
    func_80007890((s32) &D_800C0140, *(&func_80121D48 + 0x11C + (D_80085830 * 0xC)));
}
