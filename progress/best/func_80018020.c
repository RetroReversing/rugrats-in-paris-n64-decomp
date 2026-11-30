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

float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
f64 func_80053358(f64); /* matched callee */
s32 func_80017450();
s32 func_800178AC();
s32 func_800183D4(f32, s32, f32 *, f32 *);  /* extern */
s32 func_80023F6C();

typedef struct { float field_0; unsigned char pad_4[4]; float field_8; float field_C; unsigned char pad_10[4]; float field_14; } __repair_record_arg3;
typedef struct { f32 x, y, z; } F32x3;
s32 func_80018020(f32 arg0, s32 *arg1, void *arg2, void *arg3, void *arg4, f32 * arg5_in) {
    f32 __repair_pin_0;
    
    
    f32 sp28[6];
    f32 sp40[7];
    s32 sp68;
    f32 sp78;
    s32 sp88;
    f32 sp98[3];
    f32 spA8[3];
    s32 spB8;
    s32 spBC;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_ft0;
    f32 temp_fv1;
    s32 temp_s2;
    s32 var_s1;
    s32 var_s5;
    u16 *temp_a1;
    char *var_s0;
    void *temp_a0;

    temp_s2 = M2C_FIELD(arg2, s32 *, 0x38);
    *arg5_in = 0.0f;
    var_s5 = 3;
    if (!(*arg1 & 1)) {
        var_s5 = 4;
    }
    temp_a1 = (void *) ((4) + (s32) arg1);
    temp_a0 = (void *) (((var_s5 * 2)) + (s32) temp_a1);
    sp28[3] = *(s32 *)((M2C_FIELD(temp_a0, u16 *, -2) * 0xC) + temp_s2);
    sp28[4] = M2C_FIELD(((M2C_FIELD(temp_a0, u16 *, -2) * 0xC) + temp_s2), f32 *, 4);
    var_s1 = 0;
    sp28[5] = M2C_FIELD(((M2C_FIELD(temp_a0, u16 *, -2) * 0xC) + temp_s2), f32 *, 8);
    if (var_s5 != 0) {
        { u16 *__fence_temp_a1; do { __fence_temp_a1 = temp_a1; } while (0); var_s0 = __fence_temp_a1; }
for (;;)
{
        *(F32x3 *)&sp28[0] = *(F32x3 *)&sp28[3];
        sp28[3] = *(s32 *)((*(u16 *)var_s0 * 0xC) + temp_s2);
        sp28[4] = M2C_FIELD(((*(u16 *)var_s0 * 0xC) + temp_s2), f32 *, 4);
        sp28[5] = M2C_FIELD(((*(u16 *)var_s0 * 0xC) + temp_s2), f32 *, 8);
        if (!(func_80017450(arg3, sp28, &sp78) & 0xFF)) {
            var_s1 += 1;
            goto block_17;
        }
        sp98[1] = M2C_FIELD(arg4, f32 *, 4);
        sp98[0] = sp78;
        sp98[2] = temp_s2;
        func_800183D4(arg0, 7, sp98, sp40);
        sp40[1] = sp28[1];
        *(F32x3 *)&sp40[3] = *(F32x3 *)&sp40[0];
        sp40[1] += (__repair_pin_0 = 120.0f);
        sp40[4] -= (__repair_pin_0 = 120.0f);
        if (!(func_800178AC(sp40, 2, arg2, 0x210, &spB8, arg4, &spBC, &sp68, &sp88) & 0xFF)) {
            var_s1 += 1;
            goto block_17;
        }
        if (spB8 & 2) {
        sp98[1] = 0;
        spA8[1] = 0;
        sp40[0] = sp28[0] - ((__repair_record_arg3*)arg3)->field_0; do {
        sp40[2] = sp28[2] - ((__repair_record_arg3*)arg3)->field_8;
        sp40[3] = sp28[3] - ((__repair_record_arg3*)arg3)->field_C;
        (void)&temp_fv1;
        temp_fv1 = sp28[5] - ((__repair_record_arg3*)arg3)->field_14;
        sp40[5] = temp_fv1;
        do { temp_fs0 = func_8004B770(arg0) * sp40[0]; } while (0);
        sp98[0] = temp_fs0 - (func_8004C250(arg0) * sp40[2]);
        temp_fs0_2 = func_8004B770(arg0) * sp40[3]; } while (0);
        temp_fs0_3 = temp_fs0_2 - (func_8004C250(arg0) * sp40[5]);
        spA8[0] = temp_fs0_3;
        if (temp_fs0_3 < sp98[0]) {
            spA8[0] = sp28[0] - sp40[6];
            spA8[2] = sp28[2] - temp_s2;
            goto check_0;
        } else {
            spA8[0] = sp28[3] - sp40[6];
            spA8[2] = sp28[5] - temp_s2;
            check_0: sp98[0] = ((__repair_record_arg3*)arg3)->field_0 - sp40[6];
            sp98[2] = ((__repair_record_arg3*)arg3)->field_8 - temp_s2;
            func_80023F6C(sp98);
        }
        func_80023F6C(spA8);
        temp_ft0 = (sp98[0] * spA8[0]) + (sp98[2] * spA8[2]);
        *arg5_in = temp_ft0;
        *arg5_in = (f32) func_80053358((f64) temp_ft0);
        return 1;
    }
        else {
            var_s1 += 1;
block_17:
            var_s0 += 2;
            if (var_s1 >= var_s5) {
                {
__shared_return_0:
    return 0;
}
            }
            continue;
        }
break;
}}

    goto __shared_return_0;
}
