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

float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
f64 func_80053358(f64); /* matched callee */
s32 func_80017450(void *, f32 *, f32 *);            /* extern */
s32 func_800178AC(f32 *, M2C_UNK, void *, M2C_UNK, s32 *, void *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800183D4(f32, M2C_UNK, f32 *, f32 *);  /* extern */
M2C_UNK func_80023F6C(f32 *);                       /* extern */

s32 func_80018020(f32 arg0, s32 *arg1, void *arg2, void *arg3, void *arg4, f32 *arg5) {
    s32 sp80;
    s32 sp58;
    s32 sp60;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp54;
    M2C_UNK sp68;
    f32 sp78;
    M2C_UNK sp88;
    f32 sp98;
    M2C_UNK32 sp9C;
    f32 spA0;
    f32 spA8;
    s32 spAC;
    f32 spB0;
    s32 spB8;
    M2C_UNK spBC;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_ft0;
    f32 temp_fv1;
    s32 temp_s2;
    s32 var_s1;
    s32 var_s5;
    u16 *temp_a1;
    u16 *var_s0;
    void *temp_a0;

    temp_s2 = M2C_FIELD(arg2, s32 *, 0x38);
    *arg5 = 0.0f;
    var_s5 = 3;
    if (!(*arg1 & 1)) {
        var_s5 = 4;
    }
    temp_a1 = arg1 + 4;
    temp_a0 = (var_s5 * 2) + temp_a1;
    sp34 = *(s32 *)((M2C_FIELD(temp_a0, u16 *, -2) * 0xC) + temp_s2);
    sp38 = M2C_FIELD(((M2C_FIELD(temp_a0, u16 *, -2) * 0xC) + temp_s2), f32 *, 4);
    var_s1 = 0;
    sp3C = M2C_FIELD(((M2C_FIELD(temp_a0, u16 *, -2) * 0xC) + temp_s2), f32 *, 8);
    if (var_s5 != 0) {
        var_s0 = temp_a1;
loop_4:
        sp28 = sp34;
        sp2C = sp38;
        sp30 = sp3C;
        sp34 = *(s32 *)((*var_s0 * 0xC) + temp_s2);
        sp38 = M2C_FIELD(((*var_s0 * 0xC) + temp_s2), f32 *, 4);
        sp3C = M2C_FIELD(((*var_s0 * 0xC) + temp_s2), f32 *, 8);
        if (!(func_80017450(arg3, &sp28, &sp78) & 0xFF)) {
            var_s1 += 1;
            goto block_17;
        }
        sp98 = sp78;
        spA0 = sp80;
        sp9C = M2C_FIELD(arg4, M2C_UNK32 *, 4);
        func_800183D4(arg0, 7, &sp98, &sp40);
        sp44 = sp2C;
        sp4C = sp40;
        sp50 = sp44;
        sp54 = sp48;
        sp44 += 120.0f;
        sp50 -= 120.0f;
        if (!(func_800178AC(&sp40, 2, arg2, 0x210, &spB8, arg4, &spBC, &sp68, &sp88) & 0xFF)) {
            var_s1 += 1;
            goto block_17;
        }
        if (!(spB8 & 2)) {
            var_s1 += 1;
block_17:
            var_s0 += 2;
            if (var_s1 >= var_s5) {
                goto block_18;
            }
            goto loop_4;
        }
        sp9C = 0;
        spAC = 0;
        sp40 = sp28 - M2C_FIELD(arg3, f32 *, 0);
        sp48 = sp30 - M2C_FIELD(arg3, f32 *, 8);
        sp4C = sp34 - M2C_FIELD(arg3, f32 *, 0xC);
        temp_fv1 = sp3C - M2C_FIELD(arg3, f32 *, 0x14);
        sp54 = temp_fv1;
        temp_fs0 = func_8004B770(arg0) * sp40;
        sp98 = temp_fs0 - (func_8004C250(arg0) * sp48);
        temp_fs0_2 = func_8004B770(arg0) * sp4C;
        temp_fs0_3 = temp_fs0_2 - (func_8004C250(arg0) * temp_fv1);
        spA8 = temp_fs0_3;
        if (temp_fs0_3 < sp98) {
            spA8 = sp28 - sp58;
            spB0 = sp30 - sp60;
            sp98 = M2C_FIELD(arg3, f32 *, 0) - sp58;
            spA0 = M2C_FIELD(arg3, f32 *, 8) - sp60;
            func_80023F6C(&sp98);
        } else {
            spA8 = sp34 - sp58;
            spB0 = sp3C - sp60;
            sp98 = M2C_FIELD(arg3, f32 *, 0) - sp58;
            spA0 = M2C_FIELD(arg3, f32 *, 8) - sp60;
            func_80023F6C(&sp98);
        }
        func_80023F6C(&spA8);
        temp_ft0 = (sp98 * spA8) + (spA0 * spB0);
        *arg5 = temp_ft0;
        *arg5 = (f32) func_80053358((f64) temp_ft0);
        return 1;
    }
block_18:
    return 0;
}
