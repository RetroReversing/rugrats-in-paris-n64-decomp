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

void func_80000A3C(void *, s16, s32); /* matched callee */
s32 func_8001DDF0(s32, s32); /* matched callee */
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
M2C_UNK func_80124828(s16);                            /* extern */
M2C_UNK func_80124854(s16);                            /* extern */
M2C_UNK func_801248D4();                               /* extern */
M2C_UNK func_801249A8();                               /* extern */
M2C_UNK func_80124A14();                               /* extern */
M2C_UNK func_80124A90();                /* extern */
M2C_UNK func_80124BA0(void *);                         /* extern */
M2C_UNK func_8000C358(void *, f32, f32, f32 *, f32 *, s32); /* extern */
extern s32 D_8011F7DC;
extern M2C_UNK func_80125678;

void func_8012F66C(void *arg0, void *arg1) {
    f32 sp18;
    f32 sp1C;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 var_fs0;
    f32 var_fv0;
    f32 var_fv1;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v0;

    var_fs0 = 0.0f;
    if (!(D_8011F7DC & 0x100)) {
        temp_a0 = M2C_FIELD(arg0, s16 *, 2);
        if (((temp_a0 != 0x900) & (temp_a0 != 0xB00)) && ((temp_a0 != 0xC00) & (temp_a0 != 0x600)) && ((temp_a0 != 0xE00) & (temp_a0 != 0xF00)) && ((temp_a0 != 0x1000) & (temp_a0 != 0x1100)) && (M2C_FIELD(&func_80125678, s16 *, 0x472) == 0) && (temp_a0 != 0xA00)) {
            if ((M2C_FIELD(arg1, s32 *, 0) & 0x10000) && ((M2C_FIELD(arg1, f32 *, 0x14) != 0.0f) || (M2C_FIELD(arg1, f32 *, 0x18) != 0.0f))) {
                func_8000C358(arg0, M2C_FIELD(arg1, f32 *, 0x14), M2C_FIELD(arg1, f32 *, 0x18), &sp18, &sp1C, 0);
                func_801248D4();
                return;
            }
            temp_v1 = M2C_FIELD(arg1, s32 *, 4);
            var_fv0 = 0.0f;
            var_fv1 = 0.0f;
            if (temp_v1 & 0x20) {
                func_80124828(temp_a0);
                return;
            }
            if (temp_v1 & 0x10) {
                var_fv0 = 1.0f;
            }
            temp_v1_2 = M2C_FIELD(arg1, s32 *, 4);
            if (!(temp_v1_2 & 0x80)) {
                if (temp_v1_2 & 0x40) {
                    var_fv1 = -1.0f;
                }
                var_v0 = 1;
                if (var_fv1 == 0.0f) {
                    var_v0 = 0;
                }
                var_v1 = 1;
                if (var_fv0 == 0.0f) {
                    var_v1 = 0;
                }
                if ((var_v0 | var_v1) != 0) {
                    var_fs0 = 640.0f;
                    func_8000C358(arg0, var_fv1, var_fv0, &sp18, &sp1C, 0);
                    M2C_FIELD(arg0, f32 *, 0x78) = sp1C;
                }
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (var_fs0 * func_8004C250(M2C_FIELD(arg0, f32 *, 0x78)));
                M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (var_fs0 * func_8004B770(M2C_FIELD(arg0, f32 *, 0x78)));
                goto block_31;
            }
            func_80124854(temp_a0);
            return;
        }
block_31:
        if (M2C_FIELD(arg1, s32 *, 0) & 0x10000) {
            temp_ft0 = M2C_FIELD(arg1, f32 *, 0x14);
            if (!(temp_ft0 > 0.4f)) {
                temp_fv0 = M2C_FIELD(arg1, f32 *, 0x18);
                if (!(temp_fv0 > 0.4f) && !(temp_ft0 < -0.4f) && !(temp_fv0 < -0.4f)) {
                    goto block_36;
                }
                /* Duplicate return node #38. Try simplifying control flow for better match */
                M2C_FIELD(&func_80125678, s16 *, 0x46E) = 1;
                func_801249A8();
                return;
            }
            goto block_37;
        }
block_36:
        if (M2C_FIELD(arg1, s32 *, 4) & 0xF0) {
block_37:
            M2C_FIELD(&func_80125678, s16 *, 0x46E) = 1;
            func_801249A8();
            return;
        }
        M2C_FIELD(&func_80125678, s16 *, 0x46E) = 0;
        if (var_fs0 != 0.0f) {
            if (var_fs0 < 0.0f) {
                if (-var_fs0 < 320.0f) {
                    func_80124A14();
                    return;
                }
                goto block_49;
            }
            if (var_fs0 < 320.0f) {
                temp_v1_3 = M2C_FIELD(arg0, s16 *, 2);
                if (((temp_v1_3 == 0x200) | (temp_v1_3 == 0)) != 0) {
                    func_80124A90(arg0);
                    return;
                }
                goto block_58;
            }
block_49:
            temp_v1_4 = M2C_FIELD(arg0, s16 *, 2);
            if (temp_v1_4 == 0x300) {
                func_80124A90(arg0);
                return;
            }
            if (temp_v1_4 == 0) {
                func_80124A90(arg0, 0x100);
                return;
            }
            goto block_66;
        }
        temp_a0_2 = M2C_FIELD(arg0, s16 *, 2);
        if ((((temp_a0_2 == 0x100) | (temp_a0_2 == 0x200)) != 0) || (temp_a0_2 == 0x300)) {
            func_80000A3C(arg0, 0, 0);
        }
block_58:
        if (M2C_FIELD(arg0, s16 *, 2) == 0) {
            if ((M2C_FIELD(arg1, s32 *, 0xC) & 0x800) && (M2C_FIELD(&func_80125678, s16 *, 0x474) != 0)) {
                func_8001DDF0(1, 0x2B);
                func_80000A3C(arg0, 0x600, 0);
            }
            if (M2C_FIELD(arg1, s32 *, 0xC) & 0x400) {
                if (M2C_FIELD(&func_80125678, s16 *, 0x474) != 0) {
                    func_8001DDF0(1, 0x2B);
                    func_80124BA0(arg0);
                    return;
                }
                goto block_75;
            }
            goto block_74;
        }
block_66:
        temp_a0_3 = M2C_FIELD(arg0, s16 *, 2);
        if ((((temp_a0_3 == 0x200) | (temp_a0_3 == 0x100)) != 0) || (temp_a0_3 == 0x300)) {
            if ((M2C_FIELD(arg1, s32 *, 0xC) & 0x800) && (M2C_FIELD(&func_80125678, s16 *, 0x474) != 0)) {
                func_8001DDF0(1, 0x2B);
                func_80000A3C(arg0, 0x500, 0);
            }
            if (M2C_FIELD(arg1, s32 *, 0xC) & 0x400) {
                if (M2C_FIELD(&func_80125678, s16 *, 0x474) != 0) {
                    func_8001DDF0(1, 0x2B);
                    func_80000A3C(arg0, 0x900, 0);
                    goto block_74;
                }
                goto block_75;
            }
block_74:
            if (M2C_FIELD(&func_80125678, s16 *, 0x474) == 0) {
block_75:
                temp_v0 = M2C_FIELD(&func_80125678, u16 *, 0x478) + 1;
                M2C_FIELD(&func_80125678, u16 *, 0x478) = temp_v0;
                if ((s16) temp_v0 >= 6) {
                    func_8001DDF0(1, 0x2B);
                    func_80000A3C(arg0, 0xA00, 0);
                }
            }
            if (M2C_FIELD(&func_80125678, s16 *, 0x472) != 0) {
                func_8001DDF0(1, 0x2F);
                func_80000A3C(arg0, 0xE00, 0);
            }
        }
    }
}
