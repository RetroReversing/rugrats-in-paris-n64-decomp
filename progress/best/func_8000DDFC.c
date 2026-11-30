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
s32 func_80031510(s32); /* matched callee */
f32 func_8000DB00(u8 *, s32);                       /* extern */
extern u8 D_8005B8E0[];
extern s32 D_8005B8E4;

void func_8000DDFC(void *arg0, s32 arg1, f32 arg2, f32 unused_parameter, f32 arg3) {
    s32 *__base_D_8005B8E0;
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    f32 __repair_pin_0 = 2.0f;
    f32 temp_a2_2;
    f32 temp_ft0;
    f32 var_fs0;
    f32 var_fv0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v1;
    
    u8 var_s0;
    s32 var_s0_2_b2;
    u8 var_s0_3;
    s32 var_s2;
    
    u8 *temp_a0;
    u8 *var_s1;
    u8 *var_s1_2;
    s32 temp_a0_2;
    u8 temp_v1_2;

    var_fs0 = arg2;
    do { temp_a2 = (*(s32 *)((s8 *)arg0 + 4)); } while (0);
    temp_a0 = (*(u8 **)((s8 *)arg0 + 0));
    temp_s4 = *((s32 *)((s8 *)&D_8005B8E4 + (temp_a1 = (temp_a2 & 0xF) * 0x18)));
    __base_D_8005B8E0 = D_8005B8E0;
    temp_s3 = *((s32 *)((s8 *)__base_D_8005B8E0 + temp_a1));
    if (temp_a2 & 0x1000) {
        if (*temp_a0 != 0) {
            var_s1 = temp_a0;
for (;;)
{
            temp_a0_2 = *var_s1;
            temp_v1 = temp_a0_2 & 0xFF;
            var_s2 = arg1;
            if (temp_v1 == 0x20) {
                var_fs0 += (f32)*(s32 *)(s32 *)(temp_a1 + ((s32 *)((s8 *)__base_D_8005B8E0 + 8)));
            } else {
                var_s0 = temp_a0_2 - 0x21;
                if (temp_v1 == 0x5F) {
                    var_s1 += 1;
                    var_s2 -= 1;
                    var_s0 = *var_s1 + 0x3E;
                }
                temp_v1_2 = *var_s1;
                if ((u32) (temp_v1_2 - 0x30) < 0xAU) {
                    temp_ft0 = *(f32 *)(s32 *)(temp_a1 + ((s32 *)((s8 *)__base_D_8005B8E0 + 0x14)));
                    temp_a2_2 = var_fs0 + ((temp_ft0 - (f32) (func_80031510(*(s32 *)((var_s0 * 4) + temp_s3)) & 0xFFFF)) / (__repair_pin_0 = 2.0f));
                    var_fs0 += temp_ft0;
                    func_80021F10(var_s2 & 0xFFFF, *(s32 *)((var_s0 * 4) + temp_s3), temp_a2_2, arg3, 0);
                } else {
                    if (((u32) (temp_v1_2 - 0x41) < 0x1AU) || ((u32) (temp_v1_2 - 0x61) < 0x1AU)) {
                        temp_ft0 = *(f32 *)(s32 *)(temp_a1 + ((s32 *)((s8 *)__base_D_8005B8E0 + 0x14)));
                        temp_a2_2 = var_fs0 + ((temp_ft0 - (f32) (func_80031510(*(s32 *)((var_s0 * 4) + temp_s3)) & 0xFFFF)) / (__repair_pin_0 = 2.0f));
                        var_fs0 += temp_ft0;
                        func_80021F10(var_s2 & 0xFFFF, *(s32 *)((var_s0 * 4) + temp_s3), temp_a2_2, arg3, 0);
                    } else {
                        func_80021F10(var_s2 & 0xFFFF, *(s32 *)((var_s0 * 4) + temp_s3), var_fs0, arg3, 0);
                        var_fs0 += (f32) (func_80031510(*(s32 *)((var_s0 * 4) + temp_s3)) & 0xFFFF);
                    }
                }
            }
            if ((*(u8 *)((s8 *)var_s1 + 1)) != 0) {
                var_fs0 += func_8000DB00(var_s1, temp_s4);
            }
            var_s1 += 1;
            if (*var_s1 != 0) {
                continue;
            }
break;
}
        }
    } else if (*temp_a0 != 0) {
        var_s1_2 = temp_a0;
        do {
            var_s0_3 = *var_s1_2;
            var_s0_2_b2 = var_s0_3 & 0xFF;
            do { var_s2 = arg1; } while (0);
            if (var_s0_2_b2 == 0x20) {
                var_fv0 = *(f32 *)(s32 *)(temp_a1 + ((s32 *)((s8 *)D_8005B8E0 + 8)));
            } else {
                var_s0_3 = var_s0_3 - 0x21;
                if (var_s0_2_b2 == 0x5F) {
                    var_s1_2 += 1;
                    var_s2 -= 1;
                    var_s0_3 = *var_s1_2 + 0x3E;
                } else {
                    dead_count_0++;
                }
                do { do { func_80021F10(var_s2 & 0xFFFF, *(s32 *)(((var_s0_3 & 0xFF) * 4) + temp_s3), var_fs0, arg3, 0); } while (0); } while (0);
                var_fv0 = (f32) (func_80031510(*(s32 *)(((var_s0_3 & 0xFF) * 4) + temp_s3)) & 0xFFFF);
            }
            var_fs0 += var_fv0;
            if ((*(u8 *)((s8 *)var_s1_2 + 1)) != 0) {
                var_fs0 += func_8000DB00(var_s1_2, temp_s4);
            }
            var_s1_2 += 1;
            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
        } while (*var_s1_2 != 0);
    }
}
