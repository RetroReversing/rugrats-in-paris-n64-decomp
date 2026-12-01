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

void func_800055BC(s32, f32, f32, f32, u16); /* matched callee */
void func_8000C0F8(void *, void *, s32, void *); /* matched callee */
extern M2C_UNK func_80127AEC;

s32 func_80111E5C(void *arg0) {
    s32 sp48;
    s32 sp50;
    M2C_UNK sp18;
    s32 sp58;
    s32 sp5C;
    s32 sp60;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a1_3;

    temp_a1 = &func_80127AEC + 0x184;
    sp58 = M2C_FIELD(&func_80127AEC, s32 *, 0x184);
    sp5C = M2C_FIELD(temp_a1, s32 *, 4);
    sp60 = M2C_FIELD(temp_a1, s32 *, 8);
    temp_a1_2 = &func_80127AEC + 0x190;
    sp68 = M2C_FIELD(&func_80127AEC, s32 *, 0x190);
    sp6C = M2C_FIELD(temp_a1_2, s32 *, 4);
    sp70 = M2C_FIELD(temp_a1_2, s32 *, 8);
    temp_a1_3 = &func_80127AEC + 0x13C;
    sp78 = M2C_FIELD(&func_80127AEC, s32 *, 0x13C);
    sp7C = M2C_FIELD(temp_a1_3, s32 *, 4);
    sp80 = M2C_FIELD(temp_a1_3, s32 *, 8);
    func_8000C0F8(arg0, &sp18, 0x1C, &sp78);
    func_800055BC((s32) arg0, sp48, 0.0f, sp50, 0xAU);
    func_8000C0F8(arg0, &sp18, 0x16, &sp58);
    func_800055BC((s32) arg0, sp48, 0.0f, sp50, 8U);
    func_8000C0F8(arg0, &sp18, 0x19, &sp68);
    func_800055BC((s32) arg0, sp48, 0.0f, sp50, 8U);
    return 0;
}
