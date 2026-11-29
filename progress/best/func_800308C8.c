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

extern u8 D_801178B0[];
extern s8 D_8011889D;

void func_800308C8(s32 arg0, u8 *arg1, s32 arg2) {
    s32 temp_a3;
    s32 temp_t3_2;
    s32 temp_v0;
    s32 var_a3;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_v0_2;
    s8 *var_v0;
    u32 var_t4;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *var_a1;
    u8 temp_t1;
    u8 temp_t3;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;

    var_a1 = arg1;
    var_a3 = arg0;
    var_t1 = 0xFED;
    var_v0 = &D_8011889D;
    do {
        *var_v0 = 0x20;
        var_t1 -= 1;
        var_v0 -= 1;
    } while (var_t1 >= 0);
    var_t2 = 0xFEE;
    if ((var_a3 * 0) < arg2) {
loop_4:
        temp_v1 = *(u8 *)var_a3;
        var_a3 += 1;
        var_t4 = temp_v1 | 0xFF00;
        var_v0_2 = var_t4 & 1;
loop_5:
        temp_v0 = var_a3 - arg0;
        if (var_v0_2 != 0) {
            temp_v0_2 = var_t2 + D_801178B0;
            if (temp_v0 < arg2) {
                temp_v1_2 = M2C_FIELD(var_a3, u8 *, 0);
                var_a3 += 1;
                var_t2 = (var_t2 + 1) & 0xFFF;
                *var_a1 = temp_v1_2;
                var_a1 += 1;
                *temp_v0_2 = temp_v1_2;
                goto block_12;
            }
        } else if (temp_v0 < arg2) {
            temp_t1 = M2C_FIELD(var_a3, u8 *, 0);
            temp_a3 = var_a3 + 1;
            if ((temp_a3 - arg0) < arg2) {
                temp_t3 = M2C_FIELD(var_a3, u8 *, 1);
                var_a3 = temp_a3 + 1;
                temp_t3_2 = (temp_t3 & 0xF) + 2;
                var_t0 = 0;
                if (temp_t3_2 >= 0) {
                    do {
                        temp_v1_3 = *(D_801178B0 + (((temp_t1 | ((temp_t3 & 0xF0) * 0x10)) + var_t0) & 0xFFF));
                        temp_v0_3 = var_t2 + D_801178B0;
                        var_t2 = (var_t2 + 1) & 0xFFF;
                        var_t0 += 1;
                        *var_a1 = temp_v1_3;
                        *temp_v0_3 = temp_v1_3;
                        var_a1 += 1;
                    } while (((temp_t3 & 0xF) + 2) >= var_t0);
                }
block_12:
                var_t4 = var_t4 >> 1;
                var_v0_2 = var_t4 & 1;
                if (!(var_t4 & 0x100)) {
                    if ((var_a3 - arg0) < arg2) {
                        goto loop_4;
                    }
                } else {
                    goto loop_5;
                }
            }
        }
    }
}
