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

void func_8000D2D4(void *); /* matched callee */
void func_8000E370(s32 *, s32); /* matched callee */
void func_80021BEC(void *, s16); /* matched callee */
void * func_80021E40(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
void * func_80021F10(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK func_8000D6D4(s32, s16, M2C_UNK);           /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern s32 D_800588C4;
extern M2C_UNK D_8005A228;
extern M2C_UNK D_8005BAFC;
extern M2C_UNK D_8005C13C;
extern M2C_UNK D_8005C16C;
extern s32 D_8005C17C;
extern M2C_UNK D_8005D10C;
extern M2C_UNK D_80065EE4;
extern M2C_UNK D_80065F00;
extern f64 D_80065F18;
extern f64 D_80065F20;
extern f64 D_80065F28;
extern s16 D_80085658;
extern s16 D_800BE8C0;
extern s32 D_800C00E8;
extern M2C_UNK D_800C014C;
extern s16 D_800C0740;
extern M2C_UNK D_800C0C80;
extern void *D_80117818;
extern u16 D_80117888;
extern s16 D_8011B8DA;
extern s16 D_8011BE90;
extern u16 D_8011F7F4;
extern u16 D_8011F7F6;
extern u8 D_8011F818;
extern M2C_UNK D_8011F819;
extern s8 D_8011F939;
extern s8 D_8011F93A;
extern M2C_UNK func_8000B194;
extern M2C_UNK func_8000B1F4;
extern M2C_UNK func_80014664;

void func_80014724(void) {
    s32 sp28[16];
    s32 sp30[5];
    s32 sp48[5];
    u32 sp64;
    s16 *sp6C;
    s32 sp7C;
    s16 *spBC;
    f32 temp_fs2;
    f32 var_fs0;
    f64 temp_fs1;
    f64 temp_fs1_2;
    f64 var_ft0;
    f64 var_fv0;
    f64 var_fv0_2;
    f64 var_fv1;
    s16 *var_s0;
    s16 *var_s0_2;
    s16 *var_s1;
    s16 *var_s4;
    s16 *var_s6;
    s16 temp_a1;
    s16 temp_a1_2;
    s16 temp_s2;
    s16 var_a1;
    s16 var_s7;
    s16 var_s7_2;
    s32 *var_a1_2;
    s32 *var_v1_2;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0_4;
    s32 var_fp;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s4_2;
    u16 *temp_v1;
    u16 *var_s0_3;
    u16 *var_s2_4;
    u16 *var_v1;
    u16 temp_v0_3;
    u32 var_a2;
    u32 var_s2_2;
    u32 var_s2_3;
    u32 var_s3;
    u32 var_s3_2;
    u32 var_s3_3;
    u32 var_s3_4;
    u32 var_s3_5;
    u32 var_s3_6;
    u32 var_s3_7;
    u8 temp_v0_2;
    void *temp_s1;
    void *temp_v0;

    sp30[0] = M2C_FIELD(&D_80065EE4, s32 *, 0);
    sp30[1] = M2C_FIELD(&D_80065EE4, s32 *, 4);
    sp30[2] = M2C_FIELD(&D_80065EE4, s32 *, 8);
    sp30[3] = M2C_FIELD(&D_80065EE4, s32 *, 0xC);
    sp30[4] = M2C_FIELD(&D_80065EE4, s32 *, 0x10);
    sp48[0] = M2C_FIELD(&D_80065F00, s32 *, 0);
    sp48[1] = M2C_FIELD(&D_80065F00, s32 *, 4);
    sp48[2] = M2C_FIELD(&D_80065F00, s32 *, 8);
    sp48[3] = M2C_FIELD(&D_80065F00, s32 *, 0xC);
    sp48[4] = M2C_FIELD(&D_80065F00, s32 *, 0x10);
    if (!(M2C_FIELD(D_80117818, s32 *, 8) & 4)) {
        var_s3 = 0;
        var_fs0 = 50.0f;
        var_s4 = &D_80085658;
        do {
            temp_s2 = *var_s4;
            temp_s0 = temp_s2 * 4;
            temp_v0 = func_80021F10((var_s3 - 0x1FE) & 0xFFFF, *(s32 *)(temp_s0 + &D_8005C13C), 0.0f, 0.0f, 0);
            M2C_FIELD(temp_v0, f32 *, 0x11C) = var_fs0;
            M2C_FIELD(temp_v0, f32 *, 0x118) = 10.0f;
            func_80021BEC(temp_v0, 0x190);
            M2C_FIELD(temp_v0, s8 *, 0x150) = 0;
            temp_a0 = *(&D_8005BAFC + temp_s0);
            sp30[0] = temp_a0;
            if (temp_s2 == 4) {
                func_8000D6D4(temp_a0 + 0x10, D_8005C17C - 0x13, 1);
            }
            sp30[2] = 0x2B;
            sp30[3] = (s32) (var_fs0 + 9.0f);
            func_8000E370(sp30, (var_s3 - 0x1F5) & 0xFFFF);
            var_s4 += 2;
            var_s3 += 1;
            var_fs0 += 32.0f;
        } while (var_s3 < 4U);
        temp_fs2 = (f32) (0xEE - ((s32) ((D_8011F818 - 1) * 0x23) / 2));
        var_s3_2 = 0;
        if (D_8011F818 != 0) {
            var_s2 = 0;
            var_s0 = &D_8011BE90;
            do {
                temp_s1 = func_80021F10((var_s3_2 + 0xFE15) & 0xFFFF, *((*var_s0 * 4) + &D_8005A228), 0.0f, 0.0f, 0);
                if ((u32) ((u16) *var_s0 - 4) < 2U) {
                    var_a1 = 0x191;
                } else {
                    var_a1 = 0x190;
                }
                func_80021BEC(temp_s1, var_a1);
                var_fv1 = (f64) var_s2;
                if (var_s2 < 0) {
                    var_fv1 += D_80065F18;
                }
                var_s2 += 0x23;
                M2C_FIELD(temp_s1, f32 *, 0x11C) = 38.0f;
                M2C_FIELD(temp_s1, f32 *, 0x118) = (f32) (temp_fs2 + (f32) var_fv1);
                var_s3_2 += 1;
                var_s0 += 2;
            } while (var_s3_2 < (u8) D_8011F818);
        }
        var_s7 = 0;
        var_s3_3 = 0;
        var_v1 = &sp28[0];
        do {
            *var_v1 = 0;
            var_s3_3 += 1;
            var_v1 += 2;
        } while (var_s3_3 < 4U);
        sp64 = 4;
        if (D_8011B8DA < 4) {
            sp64 = D_8011B8DA + 1;
        }
        var_s3_4 = 0;
        if (sp64 != 0) {
            temp_fs1 = D_80065F20;
            var_fp = 0;
            var_s6 = &D_800C0740;
            spBC = &D_80085658;
            do {
                var_s2_2 = 0;
                if (D_8011F818 != 0) {
                    var_s4_2 = 0;
                    var_s1 = var_s6;
                    sp7C = var_fp;
                    sp6C = spBC;
loop_21:
                    if ((var_s3_4 != D_8011B8DA) || ((u32) D_800BE8C0 >= var_s2_2) || ((u32) (*((*sp6C * 4) + &D_8005C16C) - 0x15) < 8U)) {
                        temp_a1 = *var_s1;
                        if (var_s7 < temp_a1) {
                            var_s7 = temp_a1;
                        }
                        func_8000D6D4(sp48[0], temp_a1, 1);
                        var_fv0 = (f64) var_s4_2;
                        if (var_s4_2 < 0) {
                            var_fv0 += temp_fs1;
                        }
                        var_ft0 = (f64) (var_s3_4 << 5);
                        sp48[2] = (s32) (temp_fs2 + (f32) var_fv0);
                        if (var_s3_4 & 0x04000000) {
                            var_ft0 += temp_fs1;
                        }
                        temp_s0_2 = (sp7C + (var_s2_2 + 0xFE3D)) & 0xFFFF;
                        sp48[3] = (s32) (59.0f + (f32) var_ft0);
                        func_8000E370(sp48, temp_s0_2);
                        func_80021F90(temp_s0_2, &func_8000B1F4);
                        temp_v1 = &(&sp28[0])[var_s2_2];
                        var_s4_2 += 0x23;
                        *temp_v1 += (u16) *var_s1;
                        var_s2_2 += 1;
                        var_s1 += 2;
                        if (var_s2_2 < (u8) D_8011F818) {
                            goto loop_21;
                        }
                    }
                }
                if (var_s3_4 < (u32) D_8011B8DA) {
                    var_s2_3 = 0;
                    if (D_8011F818 != 0) {
                        var_s0_2 = var_s6;
                        do {
                            if (*var_s0_2 == var_s7) {
                                func_80021F90((var_fp + (var_s2_3 + 0xFE3D)) & 0xFFFF, &func_8000B194);
                            }
                            var_s2_3 += 1;
                            var_s0_2 += 2;
                        } while (var_s2_3 < (u8) D_8011F818);
                    }
                }
                var_fp += 4;
                spBC += 2;
                var_s3_4 += 1;
                var_s6 += 8;
            } while (var_s3_4 < sp64);
        }
        temp_v0_2 = D_8011F818;
        var_s7_2 = 0;
        var_s3_5 = 0;
        if (temp_v0_2 != 0) {
            temp_fs1_2 = D_80065F28;
            var_s1_2 = 0;
            var_s2_4 = &sp28[0];
            do {
                temp_a1_2 = (s16) *var_s2_4;
                if (var_s7_2 < temp_a1_2) {
                    var_s7_2 = temp_a1_2;
                }
                func_8000D6D4(sp48[0], temp_a1_2, 1);
                var_fv0_2 = (f64) var_s1_2;
                if (var_s1_2 < 0) {
                    var_fv0_2 += temp_fs1_2;
                }
                temp_s0_3 = (var_s3_5 + 0xFE51) & 0xFFFF;
                sp48[3] = 0xBC;
                sp48[2] = (s32) (temp_fs2 + (f32) var_fv0_2);
                var_s1_2 += 0x23;
                func_8000E370(sp48, temp_s0_3);
                func_80021F90(temp_s0_3, &func_8000B1F4);
                var_s3_5 += 1;
                var_s2_4 += 2;
            } while (var_s3_5 < (u8) D_8011F818);
        }
        var_s3_6 = 0;
        if (temp_v0_2 != 0) {
            var_s0_3 = &sp28[0];
            do {
                if ((s16) *var_s0_3 == var_s7_2) {
                    func_80021F90((var_s3_6 + 0xFE51) & 0xFFFF, &func_8000B194);
                }
                var_s3_6 += 1;
                var_s0_3 += 2;
            } while (var_s3_6 < (u8) D_8011F818);
        }
        func_80021BEC(func_80021E40(0xFE29, 165.0f, 53.0f, 4, 0x95U, 0x9AU, 0U, 0U, 0U), 0x1F4);
        func_80021BEC(func_80021E40(0xFE29, 115.0f, 177.0f, 4, 0x32U, 0x1EU, 0U, 0U, 0U), 0x1F4);
        func_80021BEC(func_80021E40(0xFE29, 170.0f, 177.0f, 4, 0x8BU, 2U, 0x50U, 0xE0U, 0x30U), 0x1F3);
        func_8000E370(&D_800588C4, 0xFE29);
        func_800277D0(&func_80014664, 0, 0, 0xC3, 0x800, 0x80, 0);
        D_80117888 = 0;
    }
    temp_v0_3 = D_80117888 + 1;
    D_80117888 = temp_v0_3;
    if (((s16) temp_v0_3 >= 0x15) && (((s16) temp_v0_3 == 0x258) || (*(&D_800C014C + (D_800BE8C0 * 0x24)) & 0x400))) {
        if (D_8011B8DA == 4) {
            func_8000D2D4(&D_8005D10C);
            return;
        }
        D_8011F7F6 = *(s32 *)((D_800BE8C0 * 2) + ((D_8011B8DA * 8) + &D_800C0740));
        D_8011F7F4 = (u16) (&D_8011BE90)[D_800BE8C0];
        var_s3_7 = 0;
        D_8011F939 = (s8) *(&D_8005C16C + ((&D_80085658)[D_8011B8DA] * 4));
        do {
            *(&D_8011F819 + var_s3_7) = 0;
            var_s3_7 += 1;
        } while (var_s3_7 < 0x11EU);
        if ((D_8011F939 >= 0x15) && (D_8011F93A < 0x1D)) {
            var_a2 = 0;
            var_a1_2 = &D_800C00E8;
            var_v1_2 = (D_800BE8C0 * 0x24) + &D_800C0C80;
            do {
                temp_v0_4 = *var_v1_2;
                var_v1_2 += 4;
                var_a2 += 1;
                *var_a1_2 = temp_v0_4;
                var_a1_2 += 4;
            } while (var_a2 < 9U);
        }
        M2C_FIELD(D_80117818, s32 *, 8) = (s32) (M2C_FIELD(D_80117818, s32 *, 8) | 0x10);
    }
}
