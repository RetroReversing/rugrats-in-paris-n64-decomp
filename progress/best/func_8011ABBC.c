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

void * func_80027C4C(s32, s32, void **); /* matched callee */
s32 func_80120548();                                   /* extern */
s32 func_8012054C();                                   /* extern */
extern M2C_UNK func_80121D48;

s32 func_8011ABBC(void *arg0, s32 *arg1) {
    s32 ret;
    if (func_80027C4C(0x30000, 0xF0000, NULL) != NULL) {
        return func_8012054C();
    }
    if (M2C_FIELD(&func_80121D48, s32 *, 0x1FC) > 0) {
        ret = func_80120548();
    } else {
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
        ret = 0;
    }
    return ret;
}
