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
float func_8004B770(float); /* matched callee */
float func_8004C250(float); /* matched callee */
s32 func_8001719C(f32 *, s32);                      /* extern */
s32 func_80017C20(M2C_UNK **);                      /* extern */
f32 vec3f_xy_dist(void *, f32 *);                   /* extern */
extern s32 D_800BF248;
extern u32 D_801177B8;
extern s32 D_801177C0;

void func_8000141C(void *arg0, void *arg1) {
    M2C_UNK *sp10;
    s32 sp14[2];
    s32 sp28[3];
    f32 sp3C[3];
    f32 sp70[3];
    f32 sp80[3];
    f32 sp90[3];
    f32 spA0[3];
    f32 spAC[3];
    M2C_UNK spB8;
    M2C_UNK spC4;
    f32 spD0[6];
    f32 spE8;
    s32 sp104;
    u8 sp10F;
    f32 *sp114;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs1_3;
    f32 temp_fs2;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs3;
    s32 temp_s1;
    u32 var_s2;
    u32 var_s7;
    void *temp_s0;
    void *temp_s3;
    void *var_s4;

    var_fs3 = 255744.0f;
    sp10F = 0;
    if (D_800BF248 != 3) {
        if (D_800BF248 >= 4) {
            if (D_800BF248 != 4) {
                goto block_6;
            }
            M2C_FIELD(arg0, f32 *, 0x5C) = 5.0f;
        } else {
block_6:
            M2C_FIELD(arg0, f32 *, 0x5C) = 10.0f;
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x5C) = 7.5f;
    }
    temp_fs0 = M2C_FIELD(arg1, f32 *, 0x78) + M2C_FIELD(arg0, f32 *, 0x44);
    temp_fs0_2 = func_8004B770(temp_fs0);
    temp_fv0 = func_8004C250(temp_fs0);
    temp_ft0 = M2C_FIELD(arg0, f32 *, 0x48);
    temp_fs1 = M2C_FIELD(arg0, f32 *, 0x50);
    temp_fs2 = M2C_FIELD(arg0, f32 *, 0x54);
    sp80[2] = (temp_ft0 * temp_fs0_2) + M2C_FIELD(arg1, f32 *, 0x70);
    temp_fv1 = M2C_FIELD(arg1, f32 *, 0x6C) + M2C_FIELD(arg0, f32 *, 0x4C);
    sp80[1] = temp_fv1;
    sp80[0] = (temp_ft0 * temp_fv0) + M2C_FIELD(arg1, f32 *, 0x68);
    sp70[0] = (temp_fs1 * func_8004C250(M2C_FIELD(arg1, f32 *, 0x78))) + M2C_FIELD(arg1, f32 *, 0x68);
    temp_fv0_2 = M2C_FIELD(arg1, f32 *, 0x6C) + temp_fs2;
    sp70[1] = temp_fv0_2;
    temp_fs1_2 = temp_fs1 * func_8004B770(M2C_FIELD(arg1, f32 *, 0x78));
    spA0[0] = sp80[0];
    spA0[1] = temp_fv1;
    temp_fs1_3 = temp_fs1_2 + M2C_FIELD(arg1, f32 *, 0x70);
    spA0[2] = sp80[2];
    spAC[0] = sp70[0];
    spAC[1] = temp_fv0_2;
    sp70[2] = temp_fs1_3;
    spAC[2] = temp_fs1_3;
    if (sp80[0] < sp70[0]) {
        spD0[3] = sp70[0];
        spD0[0] = sp80[0];
    } else {
        spD0[3] = sp80[0];
        spD0[0] = sp70[0];
    }
    spD0[4] = spA0[1];
    spD0[1] = spAC[1];
    if (spA0[2] < spAC[2]) {
        spD0[5] = spAC[2];
        spD0[2] = spA0[2];
    } else {
        spD0[5] = spA0[2];
        spD0[2] = spAC[2];
    }
    var_s7 = 0;
    sp10 = &spB8;
    sp14[0] = 2;
    sp28[2] = 0x200;
    sp104 = D_801177C0;
    if (D_801177B8 != 0) {
        sp114 = &spE8;
        var_s4 = sp104 + 0x2C;
        do {
            if (func_8001719C(spD0, sp104 + 0x14) & 0xFF) {
                var_s2 = 0;
                if (M2C_FIELD(var_s4, u16 *, 0) != 0) {
                    do {
                        temp_s3 = *(s32 *)((var_s2 * 4) + M2C_FIELD(var_s4, s32 *, 4));
                        temp_s0 = temp_s3 + 0x14;
                        func_80018674(spD0, temp_s0, sp114);
                        temp_s1 = M2C_FIELD(temp_s3, s32 *, 4);
                        if (func_8001719C(sp114, temp_s1 + 0x14) & 0xFF) {
                            func_8001860C(spA0, temp_s0, &spB8);
                            func_8001860C(spAC, temp_s0, &spC4);
                            sp14[1] = temp_s1;
                            sp28[0] = 0;
                            sp28[1] = 0;
loop_19:
                            if (func_80017C20(&sp10) & 0xFF) {
                                func_80018640(sp3C, temp_s3 + 0x14, sp3C);
                                temp_fv0_3 = vec3f_xy_dist(arg1 + 0x68, sp3C);
                                sp10F = 1;
                                if (temp_fv0_3 < var_fs3) {
                                    sp90[0] = sp3C[0];
                                    sp90[1] = sp3C[1];
                                    sp90[2] = sp3C[2];
                                    var_fs3 = temp_fv0_3;
                                }
                                goto loop_19;
                            }
                        }
                        var_s2 += 1;
                    } while (var_s2 < (u16) M2C_FIELD(var_s4, u16 *, 0));
                }
            }
            var_s7 += 1;
            var_s4 += 0x40;
            sp104 += 0x40;
        } while (var_s7 < (u32) D_801177B8);
    }
    if (sp10F != 0) {
        M2C_FIELD(arg0, f32 *, 0x5C) = 5.0f;
        sp80[0] = sp90[0];
        sp80[2] = sp90[2];
        if (var_fs3 < 371.2f) {
            temp_fv1_2 = M2C_FIELD(arg1, f32 *, 0x6C) + 294.4f;
            if (sp80[1] < temp_fv1_2) {
                sp80[1] = temp_fv1_2;
                sp70[1] = M2C_FIELD(arg1, f32 *, 0x6C) + 294.4f;
            }
        }
    }
    M2C_FIELD(arg0, f32 *, 0x14) = sp70[0];
    M2C_FIELD(arg0, f32 *, 0x18) = sp70[1];
    M2C_FIELD(arg0, f32 *, 0x1C) = sp70[2];
    M2C_FIELD(arg0, f32 *, 8) = sp80[0];
    M2C_FIELD(arg0, f32 *, 0xC) = sp80[1];
    M2C_FIELD(arg0, f32 *, 0x10) = sp80[2];
}
