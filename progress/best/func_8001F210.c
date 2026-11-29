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

void func_8001FB30(void *, s32, s32, s16, s32);  /* extern */

s32 func_8001F210(s32 arg0, void *arg1, s16 arg2) {
    u16 var_s0;
    s32 sep_var_s0;
    void *temp_a0;
    void *temp_s3;
    void *var_s2;

    temp_s3 = (*(s32 **)((s8 *)arg1 + 8));
    /*__repair_loop_weight*/do {do {do { var_s0 = 0; } while (0);} while (0);} while (0);
    if ((*(u16 *)((s8 *)temp_s3 + 2)) != 0) {
        var_s2 = arg1 + 0x14;
        __repair_rows: {
            temp_a0 = var_s2;
            var_s2 += 0xA4;
            func_8001FB30(temp_a0, var_s0, arg0, arg2, (s32) (*(u16 *)((s8 *)arg1 + 0)));
            sep_var_s0 = 1 + var_s0; var_s0 = sep_var_s0;
        }
if ((u32) (var_s0) < (u16) (*(u16 *)((s8 *)temp_s3 + 2))) goto __repair_rows;
    }
    (*(s16 *)((s8 *)arg1 + 6)) = -1;
    (*(s32 *)((s8 *)arg1 + 0xC)) = arg0;
    (*(s16 *)((s8 *)arg1 + 4)) = arg2;
    return 1;
}
