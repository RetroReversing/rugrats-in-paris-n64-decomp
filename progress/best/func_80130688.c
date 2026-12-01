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
s32 func_80021C0C(void *); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
void func_800278F8(s32); /* matched callee */
M2C_UNK func_80125770();                               /* extern */
extern M2C_UNK func_80125678;

void func_80130688(void) {
    s32 sp18[16];
    s32 temp_s0;
    s32 var_s1;
    void *temp_v0;

    func_80021BEC(func_80021F10(0x9999, 0x12, 160.0f, 45.0f, 0), 0x190);
    var_s1 = 0;
    if (M2C_FIELD(&func_80125678, s16 *, 0x484) > 0) {
        do {
            temp_s0 = var_s1 & 0xFFFF;
            temp_v0 = func_80021F10(0x9999, temp_s0 + 0x13, 160.0f, 45.0f, 0);
            (&sp18[0])[temp_s0] = temp_v0;
            func_80021BEC(temp_v0, 0x12C);
            var_s1 += 1;
        } while ((var_s1 & 0xFFFF) < M2C_FIELD(&func_80125678, s16 *, 0x484));
    }
    if (((u16) M2C_FIELD(&func_80125678, s16 *, 0x484) & 0xFFFF) != M2C_FIELD(&func_80125678, s16 *, 0x484)) {
        func_80021C0C((&sp18[0])[((u16) M2C_FIELD(&func_80125678, s16 *, 0x484) - 1) & 0xFFFF]);
    }
    func_800278F8(1);
    func_80125770();
}
