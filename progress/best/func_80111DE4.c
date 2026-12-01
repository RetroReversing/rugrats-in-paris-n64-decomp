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

s32 func_80111DE4(void *arg0) {
    s32 sp48[3];
    M2C_UNK sp18;
    s32 sp58[3];
    void *temp_a1;

    temp_a1 = &func_80127AEC + 0x178;
    sp58[0] = M2C_FIELD(&func_80127AEC, s32 *, 0x178);
    sp58[1] = M2C_FIELD(temp_a1, s32 *, 4);
    sp58[2] = M2C_FIELD(temp_a1, s32 *, 8);
    func_8000C0F8(arg0, &sp18, 0x11, sp58);
    func_800055BC((s32) arg0, sp48[0], sp48[1], sp48[2], 6U);
    return 0;
}
