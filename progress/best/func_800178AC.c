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

s32 func_80017620(s32 *, f32 *, s32, void *, s32);  /* extern */
s32 func_80018784(void *, s32, void *, f32 *);      /* extern */
void *func_8002D34C(void *);                        /* extern */

s32 func_800178AC(void *arg0, s32 arg1, void *arg2, u32 arg3, s32 *arg4, void *arg5, void **arg6, void *arg7, s32 arg8) {
    f32 sp18[3];
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    s32 sp34;
    s32 sp38;
    s32 sp3C;
    void *sp44;
    s32 sp4C;
    void *sp54;
    s32 sp5C;
    s32 sp64;
    s32 sp6C;
    void *sp74;
    f32 *var_s4;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    u32 var_s6;
    void *var_s0;
    void *var_s3;
    void *var_s5;

    sp44 = arg0;
    sp54 = arg2;
    if (arg1 < 2) {
        return 0;
    }
    var_s4 = M2C_FIELD(sp54, f32 **, 0x40);
    var_s5 = M2C_FIELD(sp54, M2C_UNK **, 0x3C);
    sp4C = M2C_FIELD(sp54, s32 *, 0x38);
    if (arg3 & 0x800) {
        sp18[0] = M2C_FIELD(arg5, f32 *, 0);
        sp18[1] = M2C_FIELD(arg5, f32 *, 4);
        sp18[2] = M2C_FIELD(arg5, f32 *, 8);
    }
    var_s6 = 0;
    if (M2C_FIELD(sp54, u32 *, 0x30) != 0) {
        sp5C = (arg3 >> 6) & 1;
        sp64 = (arg3 >> 4) & 1;
        sp6C = arg3 & 0x100;
        var_s3 = var_s4 + 8;
        sp74 = (arg1 * 0xC) + sp44;
loop_6:
        temp_v1 = M2C_FIELD(var_s5, u16 *, 0) & 0x1F;
        if (arg3 & 0xF0) {
            var_s2 = (sp5C & (temp_v1 == 4)) << 6;
            if (sp64 & (temp_v1 == 1)) {
                var_s2 |= 0x10;
            }
        } else {
            var_s2 = 1;
        }
        if ((var_s2 != 0) && (!(arg3 & 0x800) || !(((*var_s4 * sp18[0]) + (M2C_FIELD(var_s3, f32 *, -4) * sp18[1]) + (M2C_FIELD(var_s3, f32 *, 0) * sp18[2])) > 0.0f))) {
            if (sp6C != 0) {
                sp34 = M2C_FIELD(sp74, s32 *, -0xC);
                sp38 = M2C_FIELD(sp74, s32 *, -8);
                sp3C = M2C_FIELD(sp74, s32 *, -4);
            }
            var_s1 = 0;
            if (arg1 > 0) {
                var_s0 = sp44;
loop_19:
                if (sp6C == 0) {
                    var_s1 += 1;
                    sp28 = M2C_FIELD(var_s0, s32 *, 0);
                    sp2C = M2C_FIELD(var_s0, s32 *, 4);
                    sp30 = M2C_FIELD(var_s0, s32 *, 8);
                    sp34 = M2C_FIELD(var_s0, s32 *, 0xC);
                    sp38 = M2C_FIELD(var_s0, s32 *, 0x10);
                    sp3C = M2C_FIELD(var_s0, s32 *, 0x14);
                    var_s0 += 0xC;
                    var_v0 = func_80017620(&sp28, var_s4, sp4C + (M2C_FIELD(var_s5, u16 *, 4) * 0xC), arg5, arg8);
                } else {
                    sp28 = sp34;
                    sp2C = sp38;
                    sp30 = sp3C;
                    sp34 = M2C_FIELD(var_s0, s32 *, 0);
                    sp38 = M2C_FIELD(var_s0, s32 *, 4);
                    sp3C = M2C_FIELD(var_s0, s32 *, 8);
                    var_v0 = func_80017620(&sp28, var_s4, sp4C + (M2C_FIELD(var_s5, u16 *, 4) * 0xC), arg5, arg8);
                }
                if ((var_v0 & 0xFF) && (func_80018784(var_s5, sp4C, arg5, var_s4) & 0xFF)) {
                    if (*var_s4 != 0.0f) {
                        var_s2 |= 1;
                    }
                    if (M2C_FIELD(var_s3, f32 *, -4) != 0.0f) {
                        var_s2 |= 2;
                    }
                    if (M2C_FIELD(var_s3, f32 *, 0) != 0.0f) {
                        var_s2 |= 4;
                    }
                    *arg4 = var_s2;
                    *arg6 = var_s5;
                    M2C_FIELD(arg7, f32 *, 0) = (f32) *var_s4;
                    M2C_FIELD(arg7, f32 *, 4) = (f32) M2C_FIELD(var_s3, f32 *, -4);
                    M2C_FIELD(arg7, f32 *, 8) = (f32) M2C_FIELD(var_s3, f32 *, 0);
                    return 1;
                }
                var_s1 += 1;
                var_s0 += 0xC;
                if (var_s1 >= arg1) {
                    goto block_34;
                }
                goto loop_19;
            }
            goto block_34;
        }
block_34:
        var_s6 += 1;
        var_s3 += 0xC;
        var_s4 += 0xC;
        var_s5 = func_8002D34C(var_s5);
        if (var_s6 >= (u32) M2C_FIELD(sp54, u32 *, 0x30)) {
            goto block_35;
        }
        goto loop_6;
    }
block_35:
    *arg4 = 0;
    *arg6 = NULL;
    return 0;
}
