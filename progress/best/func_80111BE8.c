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

s32 func_8001DC84(s32); /* matched callee */
M2C_UNK func_80120F74(s32);                         /* extern */
M2C_UNK func_80122F24();                            /* extern */
extern s32 D_8009E928;
extern M2C_UNK func_80127AEC;

s32 func_80111BE8(s32 arg0) {
    func_8001DC84(0x84);
    func_8001DC84(0x85);
    func_80120F74(arg0);
    if (arg0 == D_8009E928) {
        M2C_FIELD(&func_80127AEC, u16 *, 0x2EA) = (u16) (M2C_FIELD(&func_80127AEC, u16 *, 0x2EA) - 1);
        func_80122F24();
    }
    return 0;
}
