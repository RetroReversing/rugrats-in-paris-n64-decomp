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

void func_80021BEC(void *, s16); /* matched callee */
void * func_80021E40(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK func_80122F24();                            /* extern */
M2C_UNK func_80122FA0();                            /* extern */
extern M2C_UNK func_801204A8;
extern M2C_UNK func_80127AEC;

void func_80113224(void) {
    void *temp_s1;
    void *temp_v0;
    void *temp_v0_2;

    M2C_FIELD(&func_80127AEC, u16 *, 0x300) = 0x28U;
    M2C_FIELD(&func_80127AEC, u16 *, 0x302) = 0x28U;
    func_80021BEC(func_80021E40(0x4300, 221.0f, 58.0f, 0, 0x28U, 6U, 0U, 0U, 0U), 0x190);
    func_80021BEC(func_80021F10(0x4200, 0x48, 240.0f, 60.0f, 0), 0x18E);
    temp_v0 = func_80021E40(0x4300, 221.0f, 58.0f, 0, (u16) (s32) M2C_FIELD(&func_80127AEC, u16 *, 0x300), 6U, 0U, 0U, 0xF0U);
    M2C_FIELD(&func_80127AEC, M2C_UNK **, 0x2F0) = temp_v0;
    func_80021BEC(temp_v0, 0x18F);
    temp_s1 = (M2C_UNK *)((s8 *)&func_801204A8 + 0xAC);
    M2C_FIELD(M2C_FIELD(&func_80127AEC, M2C_UNK **, 0x2F0), M2C_UNK **, 0x108) = temp_s1;
    func_80021BEC(func_80021E40(0x4301, 61.0f, 58.0f, 0, 0x28U, 6U, 0U, 0U, 0U), 0x190);
    func_80021BEC(func_80021F10(0x4200, 0x49, 80.0f, 60.0f, 0), 0x18E);
    temp_v0_2 = func_80021E40(0x4301, 61.0f, 58.0f, 0, (u16) (s32) M2C_FIELD(&func_80127AEC, u16 *, 0x302), 6U, 0U, 0U, 0xF0U);
    M2C_FIELD(&func_80127AEC, M2C_UNK **, 0x2F4) = temp_v0_2;
    func_80021BEC(temp_v0_2, 0x18F);
    M2C_FIELD(M2C_FIELD(&func_80127AEC, M2C_UNK **, 0x2F4), M2C_UNK **, 0x108) = temp_s1;
    func_80122FA0();
    func_80021BEC(func_80021F10(0x4101, 0x3E, 255.0f, 200.0f, 0x400), 0x190);
    func_80122F24();
}
