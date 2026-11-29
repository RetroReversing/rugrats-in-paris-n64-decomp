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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

extern char D_80060720[];

u32 func_8002D800(void *arg0, s32 arg1, u8 *arg2, s32 **arg3) {
    char *__base_D_80060720;
    u8 __repair_frame[8];
    s32 temp_t0;
    u32 var_t2;
    u32 var_v0;
    char *var_a2;

    var_a2 = arg2;
    *arg3 = M2C_FIELD(arg0, s32 **, 0x3C);
    var_t2 = 0;
    if (M2C_FIELD(arg0, u32 *, 0x30) != 0) {
        s32 temp;
        while (1) {
            temp = *(s32 *)*arg3;
            temp_t0 = temp;
            if ((*(u8 *)var_a2 != 0) || (var_v0 = var_t2, ((temp_t0 & 6) != arg1))) {
                do { __base_D_80060720 = D_80060720;
                *arg3 += M2C_FIELD((((temp_t0 & 7) * 8) + __base_D_80060720), s32 *, 4);
                var_t2 += 1;
                var_a2 += 1; } while (0);
                if (var_t2 >= (u32) M2C_FIELD(arg0, u32 *, 0x30)) {
                    goto block_5;
                }
            } else {
                break;
            }
        }
    } else {
block_5:
        var_v0 = -1U;
    }
    return var_v0;
}
