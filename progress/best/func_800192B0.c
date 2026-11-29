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

void func_8001860C(void *, void *, void *); /* matched callee */
void func_80018640(void *, void *, void *); /* matched callee */
void func_80018674(void *, void *, void *); /* matched callee */
s32 func_8001719C(f32 *, void *);                   /* extern */
s32 func_800178AC(M2C_UNK *, M2C_UNK, s32 *, M2C_UNK, s32 *, f32 *, M2C_UNK *, s32, s32); /* extern */
extern u32 D_801177B8;
extern s32 D_801177C0;

void func_800192B0(void *arg0, s32 *arg1, void *arg2, s32 arg3, s32 arg4) {
    f32 sp28[6];
    f32 sp40;
    f32 sp58;
    f32 sp5C;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    f32 sp6C;
    M2C_UNK sp70;
    f32 sp88;
    f32 sp8C;
    f32 sp90;
    s32 sp98;
    M2C_UNK sp9C;
    s32 *spA4;
    void *spAC;
    s32 spB4;
    f32 *spBC;
    f32 *spC4;
    M2C_UNK *spCC;
    M2C_UNK *var_s1;
    f32 *var_s0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 *temp_s3;
    s32 var_fp;
    s32 var_s2;
    s32 var_s4;
    u32 var_s7;
    void *temp_s5;
    void *var_s6;

    spA4 = arg1;
    spAC = arg2;
    spB4 = arg3;
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x68);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x80);
    sp98 = 0;
    if (temp_fv1 < temp_fv0) {
        sp28[0] = temp_fv1;
        sp28[3] = M2C_FIELD(arg0, f32 *, 0x80);
    } else {
        sp28[0] = temp_fv0;
        sp28[3] = M2C_FIELD(arg0, f32 *, 0x68);
    }
    temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x6C);
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x84);
    if (!(temp_fv1_2 < temp_fv0_2)) {
        sp28[1] = temp_fv0_2;
        sp28[4] = M2C_FIELD(arg0, f32 *, 0x6C);
    } else {
        sp28[1] = temp_fv1_2;
        sp28[4] = M2C_FIELD(arg0, f32 *, 0x84);
    }
    temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x70);
    temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x88);
    if (!(temp_fv1_3 < temp_fv0_3)) {
        sp28[2] = temp_fv0_3;
        sp28[5] = M2C_FIELD(arg0, f32 *, 0x70);
    } else {
        sp28[2] = temp_fv1_3;
        sp28[5] = M2C_FIELD(arg0, f32 *, 0x88);
    }
    sp58 = M2C_FIELD(arg0, f32 *, 0x68);
    sp5C = M2C_FIELD(arg0, f32 *, 0x6C);
    sp60 = M2C_FIELD(arg0, f32 *, 0x70);
    sp64 = M2C_FIELD(arg0, f32 *, 0x80);
    sp68 = M2C_FIELD(arg0, f32 *, 0x84);
    sp6C = M2C_FIELD(arg0, f32 *, 0x88);
    sp88 = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x80);
    sp8C = M2C_FIELD(arg0, f32 *, 0x6C) - M2C_FIELD(arg0, f32 *, 0x84);
    var_fp = D_801177C0;
    var_s7 = 0;
    sp90 = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(arg0, f32 *, 0x88);
    if (D_801177B8 != 0) {
        spBC = &sp40;
        spC4 = &sp58;
        var_s6 = var_fp + 0x2E;
        spCC = &sp70;
loop_16:
        if (func_8001719C(sp28, var_fp + 0x14) & 0xFF) {
            var_s4 = 0;
loop_24:
            if (!((var_s4 < (s32) M2C_FIELD(var_s6, u16 *, 0)) & (sp98 == 0))) {
                goto block_25;
            }
            temp_s5 = *(s32 *)((var_s4 * 4) + M2C_FIELD(var_s6, s32 *, 0xA));
            temp_s3 = M2C_FIELD(temp_s5, s32 **, 4);
            if (*temp_s3 & 0x300) {
                func_80018674(sp28, temp_s5 + 0x14, spBC);
                if (func_8001719C(spBC, temp_s3 + 0x14) & 0xFF) {
                    var_s2 = 0;
                    var_s1 = spCC;
                    var_s0 = spC4;
                    do {
                        func_8001860C(var_s0, temp_s5 + 0x14, var_s1);
                        var_s1 += 0xC;
                        var_s2 += 1;
                        var_s0 += 0xC;
                    } while (var_s2 < 2);
                    if ((func_800178AC(&sp70, 2, temp_s3, 0x950, &sp98, &sp88, &sp9C, spB4, arg4) & 0xFF) != 1) {
                        goto block_23;
                    }
                    *spA4 = sp98;
                    M2C_FIELD(spAC, f32 *, 0) = sp88;
                    M2C_FIELD(spAC, f32 *, 4) = sp8C;
                    M2C_FIELD(spAC, f32 *, 8) = sp90;
                    func_80018640(spAC, temp_s5 + 0x14, spAC);
                    return;
                }
            }
block_23:
            var_s4 += 1;
            goto loop_24;
        }
block_25:
        var_s7 += 1;
        var_s6 += 0x40;
        var_fp += 0x40;
        if (var_s7 >= (u32) D_801177B8) {
            goto block_26;
        }
        goto loop_16;
    }
block_26:
    *spA4 = sp98;
}
