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

s32 func_8000DA88(u8, void *);                      /* extern */

f32 func_8000DB00(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_v0;
    u32 temp;

    temp = (u32) (arg1 + 9);
    if (temp < 0x13U) {
        return (f32) arg1;
    }
    var_s0 = arg1;
    if (*(s32 *)var_s0 == 0x1F) {
block_8:
        var_v0 = M2C_FIELD(var_s0, s8 *, 1);
    } else {
        while (1) {
            if (!(func_8000DA88(M2C_FIELD(arg0, u8 *, 0), (void *) var_s0) & 0xFF) || !(func_8000DA88(M2C_FIELD(arg0, u8 *, 1), var_s0 + 1) & 0xFF)) {
                var_s0 += 3;
                if (*(s32 *)var_s0 == 0x1F) {
                    goto block_8;
                }
            } else {
                break;
            }
        }
        var_v0 = M2C_FIELD(var_s0, s8 *, 2);
    }
    return (f32) var_v0;
}
