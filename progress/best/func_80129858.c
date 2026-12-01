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

s32 func_80121C6C(void *, u16);                        /* extern */
extern M2C_UNK D_8008582C;
extern u8 D_8011F817;
extern M2C_UNK func_80122CF4;

s32 func_80129858(void *arg0, void *arg1) {
    f32 temp_ft0;
    s32 var_v0;
    void *temp_a1;

    temp_a1 = (M2C_FIELD(arg1, s32 *, 8) * 0x10) + ((M2C_UNK *)((s8 *)&func_80122CF4 + 0xBC));
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x68) + (M2C_FIELD(temp_a1, f32 *, 0) * *((M2C_UNK *)((s8 *)&func_80122CF4 + 0x1B4 + (((D_8011F817 * 4) + M2C_FIELD(&D_8008582C, u16 *, 4)) * 0x1C))));
    M2C_FIELD(arg0, f32 *, 0x68) = temp_ft0;
    if (M2C_FIELD(temp_a1, f32 *, 0) < 0.0f) {
        return func_80121C6C(temp_a1, M2C_FIELD(&D_8008582C, u16 *, 4));
    }
    var_v0 = 1;
    if (M2C_FIELD(temp_a1, f32 *, 8) < temp_ft0) {
        var_v0 = 0;
    }
    return var_v0;
}
