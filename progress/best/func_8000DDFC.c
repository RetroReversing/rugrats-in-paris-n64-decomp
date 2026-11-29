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

void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
u8 func_80031510(void); /* matched callee */
f32 func_8000DB00(u8 *, s32);                       /* extern */
extern M2C_UNK D_8005B8E0;
extern M2C_UNK D_8005B8E4;

void func_8000DDFC(void *arg0, s32 arg1, f32 arg2, f32 arg3) {
    f32 temp_a2_2;
    f32 temp_ft0;
    f32 var_fs0;
    f32 var_fv0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_s2_2;
    u8 *temp_a0;
    u8 *var_s1;
    u8 *var_s1_2;
    u8 temp_a0_2;
    u8 temp_a0_3;
    u8 temp_v1_2;

    var_fs0 = arg2;
    temp_a2 = M2C_FIELD(arg0, s32 *, 4);
    temp_a0 = M2C_FIELD(arg0, u8 **, 0);
    temp_a1 = (temp_a2 & 0xF) * 0x18;
    temp_s3 = *((M2C_UNK *)((s8 *)&D_8005B8E0 + temp_a1));
    temp_s4 = *((M2C_UNK *)((s8 *)&D_8005B8E4 + temp_a1));
    if (temp_a2 & 0x1000) {
        if (*temp_a0 != 0) {
            var_s1 = temp_a0;
loop_3:
            temp_a0_2 = *var_s1;
            temp_v1 = temp_a0_2 & 0xFF;
            var_s2 = arg1;
            if (temp_v1 == 0x20) {
                var_fs0 += *(f32 *)(s32 *)(temp_a1 + ((M2C_UNK *)((s8 *)&D_8005B8E0 + 8)));
            } else {
                var_s0 = temp_a0_2 - 0x21;
                if (temp_v1 == 0x5F) {
                    var_s1 += 1;
                    var_s2 -= 1;
                    var_s0 = *var_s1 + 0x3E;
                }
                temp_v1_2 = *var_s1;
                if ((u32) (temp_v1_2 - 0x30) < 0xAU) {
                    var_s0_2 = var_s0 & 0xFF;
                    goto block_12;
                }
                var_s0_2 = var_s0 & 0xFF;
                if (((u32) (temp_v1_2 - 0x41) < 0x1AU) || ((u32) (temp_v1_2 - 0x61) < 0x1AU)) {
block_12:
                    temp_ft0 = *(f32 *)(s32 *)(temp_a1 + ((M2C_UNK *)((s8 *)&D_8005B8E0 + 0x14)));
                    temp_a2_2 = var_fs0 + ((temp_ft0 - (f32) (func_80031510() & 0xFFFF)) / 2.0f);
                    var_fs0 += temp_ft0;
                    func_80021F10(var_s2 & 0xFFFF, *(s32 *)((var_s0_2 * 4) + temp_s3), temp_a2_2, arg3, 0);
                } else {
                    func_80021F10(var_s2 & 0xFFFF, *(s32 *)((var_s0_2 * 4) + temp_s3), var_fs0, arg3, 0);
                    var_fs0 += (f32) (func_80031510() & 0xFFFF);
                }
            }
            if (M2C_FIELD(var_s1, u8 *, 1) != 0) {
                var_fs0 += func_8000DB00(var_s1, temp_s4);
            }
            var_s1 += 1;
            if (*var_s1 != 0) {
                goto loop_3;
            }
        }
    } else if (*temp_a0 != 0) {
        var_s1_2 = temp_a0;
        do {
            temp_a0_3 = *var_s1_2;
            temp_v1_3 = temp_a0_3 & 0xFF;
            var_s2_2 = arg1;
            if (temp_v1_3 == 0x20) {
                var_fv0 = *(f32 *)(s32 *)(temp_a1 + ((M2C_UNK *)((s8 *)&D_8005B8E0 + 8)));
            } else {
                var_s0_3 = temp_a0_3 - 0x21;
                if (temp_v1_3 == 0x5F) {
                    var_s1_2 += 1;
                    var_s2_2 -= 1;
                    var_s0_3 = *var_s1_2 + 0x3E;
                }
                func_80021F10(var_s2_2 & 0xFFFF, *(s32 *)(((var_s0_3 & 0xFF) * 4) + temp_s3), var_fs0, arg3, 0);
                var_fv0 = (f32) (func_80031510() & 0xFFFF);
            }
            var_fs0 += var_fv0;
            if (M2C_FIELD(var_s1_2, u8 *, 1) != 0) {
                var_fs0 += func_8000DB00(var_s1_2, temp_s4);
            }
            var_s1_2 += 1;
        } while (*var_s1_2 != 0);
    }
}
