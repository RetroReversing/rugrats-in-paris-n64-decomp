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

s32 func_8001723C(void *, void *); /* matched callee */
M2C_UNK func_80123E64();                               /* extern */
M2C_UNK func_8001DC84(M2C_UNK);                     /* extern */
extern M2C_UNK func_801253D4;

void func_80134A50(void *arg0) {
    f32 temp_fv0;

    if (func_8001723C(arg0 + 0x68, (M2C_UNK *)((s8 *)&func_801253D4 + 0xF4)) & 0xFF) {
        func_8001DC84(0xB3);
        if (M2C_FIELD(arg0, f32 *, 0x70) < M2C_FIELD(M2C_FIELD(&func_801253D4, M2C_UNK **, 0xE8), f32 *, 0x70)) {
            func_80123E64();
            return;
        }
        temp_fv0 = -M2C_FIELD(arg0, f32 *, 0xA8);
        M2C_FIELD(arg0, f32 *, 0xA8) = temp_fv0;
        if (temp_fv0 < 128.0f) {
            M2C_FIELD(arg0, f32 *, 0xA8) = 128.0f;
        }
    }
}
