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

M2C_UNK func_80003138(M2C_UNK *);                   /* extern */
M2C_UNK func_80007758(M2C_UNK *, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8001DC84(); /* extern */
void *func_8001FDBC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32); /* extern */
s32 func_8002050C(s32);                             /* extern */
s32 func_800205BC(M2C_UNK);                         /* extern */
M2C_UNK func_80021D18(M2C_UNK);                     /* extern */
M2C_UNK func_80022B40(M2C_UNK *, M2C_UNK *, f32 *); /* extern */
f32 func_800242EC(f32 *);                           /* extern */
void *func_80026690(M2C_UNK);                       /* extern */
void *func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
s32 func_80027C4C(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
f64 func_800536D0(f64, f64);                        /* extern */
extern M2C_UNK D_80058758;
extern M2C_UNK D_8005877C;
extern M2C_UNK D_800587A0;
extern M2C_UNK D_8005A3E8;
extern M2C_UNK D_8005A464;
extern f64 D_80063C28;
extern M2C_UNK D_800BFE60;
extern f32 D_800BFE80;
extern s32 D_8011F7E0;
extern s32 D_8011F7E4;
extern s8 D_8011F939;
extern M2C_UNK func_8000798C;
extern M2C_UNK func_80008188;
extern M2C_UNK func_8000949C;
extern M2C_UNK func_8000B1B4;

void func_800082C8(void *arg1, s32 arg2, u32 arg3) {
    s32 sp20[16];
    M2C_UNK sp60;
    f32 sp120[3];
    M2C_UNK sp130;
    f32 sp170[3];
    u16 sp186;
    f32 *sp194;
    s32 sp19C;
    M2C_UNK *var_a0;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_s0_2;
    M2C_UNK var_a0_2;
    f32 temp_fs0;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fv0_2;
    f64 temp_fs1;
    f64 var_fv0;
    f64 var_fv0_3;
    s32 *var_v1;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_v0_5;
    s32 var_fp;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s2_2;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    u32 temp_s6;
    u32 temp_v0_3;
    u32 var_s0;
    u32 var_s1_2;
    u32 var_s1_3;
    u32 var_s1_4;
    void **temp_s0_2;
    void **var_s2;
    void **var_s4;
    void *temp_t0;
    void *temp_t0_2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1;
    void *var_a3;
    void *var_a3_2;

    var_s0 = arg3;
    var_fp = arg2;
    if (func_80027C4C(0x11C5E1, -1, 0) == 0) {
        if ((D_8011F939 != 0x11) & (D_8011F939 != 7)) {
            if ((u32) ((D_8011F939 - 0x23) & 0xFF) >= 2U) {
                func_800277D0(&func_8000949C, 0, 0x11C5E1, 0xFA, 0x800, 0, 0);
            }
        }
    }
    if (var_s0 != -1U) {
        if (var_s0 >= 0x20U) {
            var_v1 = &D_8011F7E4;
            var_s0 -= 0x20;
        } else {
            var_v1 = &D_8011F7E0;
        }
        temp_a0 = *var_v1;
        temp_a3 = 1 << var_s0;
        if (temp_a0 & temp_a3) {
            sp186 = 0;
            if ((u32) (var_fp & 0xFFFF) >= 2U) {
                var_a0 = &D_80058758;
            } else {
                goto block_15;
            }
        } else {
            var_fp = 1;
            var_a0 = &D_800587A0;
            *var_v1 = temp_a0 | temp_a3;
            sp186 = 1;
        }
    } else {
        sp186 = 0;
        if ((u32) (var_fp & 0xFFFF) >= 2U) {
            var_a0 = &D_80058758;
        } else {
block_15:
            var_a0 = &D_8005877C;
        }
    }
    func_80007758(var_a0, 0x301, &func_8000B1B4);
    temp_fv1 = (f32) ((var_fp & 0xFFFF) - 1) * 30.72f;
    if (D_800BFE80 == -1.0f) {
        var_fs0 = -(temp_fv1 / 2.0f);
    } else {
        var_fs0 = temp_fv1 / 2.0f;
    }
    func_80003138(&sp130);
    var_v0 = var_fp & 0xFFFF;
    if (sp186 == 1) {
        func_8001DC84(3);
        var_v0 = var_fp & 0xFFFF;
    }
    var_s1 = 0;
    if (var_v0 != 0) {
        temp_fs1 = D_80063C28;
        var_s2 = &sp20[0];
        var_s0_2 = &sp60;
        do {
            temp_v0 = func_8001FDBC(0xFEEB, 0x1F000028, 0, 0, 0.0f, 0);
            *var_s2 = temp_v0;
            if (sp186 == 0) {
                var_v0_2 = 0x1F000036;
            } else {
                var_v0_2 = 0x1F000037;
            }
            M2C_FIELD(temp_v0, s32 *, 0x120) = var_v0_2;
            temp_v0_2 = *var_s2;
            M2C_FIELD(temp_v0_2, f32 *, 0xE4) = 1.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0xE0) = 1.0f;
            if (D_800BFE80 == -1.0f) {
                var_fv0 = (f64) var_s1;
                if (var_s1 < 0) {
                    var_fv0 += temp_fs1;
                }
                var_fv0_2 = var_fs0 + ((f32) var_fv0 * 30.72f);
            } else {
                var_fv0_3 = (f64) var_s1;
                if (var_s1 < 0) {
                    var_fv0_3 += temp_fs1;
                }
                var_fv0_2 = var_fs0 - ((f32) var_fv0_3 * 30.72f);
            }
            M2C_FIELD(var_s0_2, f32 *, 0) = var_fv0_2;
            if (D_800BFE80 == -1.0f) {
                M2C_FIELD(var_s0_2, f32 *, 4) = 46.08f;
            } else if (D_8011F939 == 0x10) {
                M2C_FIELD(var_s0_2, f32 *, 4) = -122.88f;
            } else {
                M2C_FIELD(var_s0_2, f32 *, 4) = -46.08f;
            }
            M2C_FIELD(var_s0_2, f32 *, 8) = 256.0f;
            func_80022B40(&sp130, var_s0_2, sp170);
            M2C_FIELD(*var_s2, f32 *, 0xA4) = (f32) (M2C_FIELD(&D_800BFE60, f32 *, 0) + sp170[0]);
            M2C_FIELD(*var_s2, f32 *, 0xA8) = (f32) (M2C_FIELD(&D_800BFE60, f32 *, 4) + sp170[1]);
            M2C_FIELD(*var_s2, f32 *, 0xAC) = (f32) (M2C_FIELD(&D_800BFE60, f32 *, 8) + sp170[2]);
            if (sp186 == 0) {
                func_8001DC84(0xF);
            }
            func_800278F8(3);
            var_s2 += 4;
            var_s1 += 1;
            var_s0_2 += 0xC;
        } while ((u32) var_s1 < (u32) (var_fp & 0xFFFF));
    }
    temp_a0_2 = var_fp & 0xFFFF;
    temp_v0_3 = temp_a0_2 * 4;
    var_s1_2 = 0;
    if (temp_v0_3 != 0) {
        do {
            if (func_800205BC(0xF) & 0xFF) {
                temp_s0 = func_8002050C(temp_a0_2 - 1);
                temp_t0 = M2C_FIELD(func_800277D0(&func_8000798C, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
                var_a2 = &sp130;
                var_a3 = temp_t0;
                do {
                    M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
                    M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
                    M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
                    M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
                    var_a2 += 0x10;
                    var_a3 += 0x10;
                } while (var_a2 != sp170);
                temp_v0_4 = (temp_s0 * 0xC) + &sp20[0];
                temp_a1 = M2C_FIELD(temp_v0_4, s32 *, 0x48);
                M2C_FIELD(temp_t0, s32 *, 0x44) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0x40);
                M2C_FIELD(temp_t0, s32 *, 0x48) = (s32) M2C_FIELD(temp_v0_4, s32 *, 0x44);
                M2C_FIELD(temp_t0, s32 *, 0x4C) = temp_a1;
                M2C_FIELD(temp_t0, M2C_UNK **, 0x40) = (void *) (&sp20[0])[temp_s0];
                func_8001DC84(4, temp_a1, var_a2, var_a3);
            }
            func_800278F8(1);
            var_s1_2 += 1;
        } while (var_s1_2 < temp_v0_3);
    }
    func_800278F8(0xF);
    var_s2_2 = 4;
    var_s5 = 0;
    var_s1_3 = 0;
    temp_s6 = var_fp & 0xFFFF;
    var_s4 = &sp20[0];
    sp194 = sp170;
    sp19C = (temp_s6 * 4) + 0x1A;
    do {
        if (((var_s2_2 & 0xFFFF) == 4) && (var_s1_3 < temp_s6)) {
            func_8001DC84(0x13);
            temp_v1 = *var_s4;
            var_s4 += 4;
            var_s1_3 += 1;
            var_s2_2 = 0;
            M2C_FIELD(temp_v1, M2C_UNK **, 0xA0) = &D_8005A3E8;
        }
        if (func_800205BC(0x1E) & 0xFF) {
            temp_v0_5 = func_8002050C(temp_s6 - 1);
            if (M2C_FIELD((&sp20[0])[temp_v0_5], s32 *, 0xA0) == 0) {
                temp_t0_2 = M2C_FIELD(func_800277D0(&func_8000798C, 0, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
                var_a2_2 = &sp130;
                var_a3_2 = temp_t0_2;
                do {
                    M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
                    M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
                    M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
                    M2C_FIELD(var_a3_2, s32 *, 0xC) = (s32) M2C_FIELD(var_a2_2, s32 *, 0xC);
                    var_a2_2 += 0x10;
                    var_a3_2 += 0x10;
                } while (var_a2_2 != sp194);
                temp_v0_6 = (temp_v0_5 * 0xC) + &sp20[0];
                temp_a1_2 = M2C_FIELD(temp_v0_6, s32 *, 0x48);
                M2C_FIELD(temp_t0_2, s32 *, 0x44) = (s32) M2C_FIELD(temp_v0_6, s32 *, 0x40);
                M2C_FIELD(temp_t0_2, s32 *, 0x48) = (s32) M2C_FIELD(temp_v0_6, s32 *, 0x44);
                M2C_FIELD(temp_t0_2, s32 *, 0x4C) = temp_a1_2;
                M2C_FIELD(temp_t0_2, M2C_UNK **, 0x40) = (void *) (&sp20[0])[temp_v0_5];
                func_8001DC84(4, temp_a1_2, var_a2_2, var_a3_2);
            }
        }
        func_800278F8(1);
        var_s5 += 1;
        var_s2_2 += 1;
    } while ((var_s5 & 0xFFFF) < sp19C);
    func_80021D18(0x300);
    func_800278F8(0xF);
    if (arg1 != NULL) {
        var_a0_2 = 0xE;
        if (sp186 == 1) {
            var_a0_2 = 5;
        }
        var_s1_4 = 0;
        func_8001DC84(var_a0_2);
        var_s0_3 = 0 * 4;
        if (var_fp & 0xFFFF) {
            do {
                temp_s0_2 = var_s0_3 + &sp20[0];
                sp120[1] = 0;
                sp120[0] = M2C_FIELD(arg1, f32 *, 0) - M2C_FIELD(*temp_s0_2, f32 *, 0xA4);
                sp120[2] = M2C_FIELD(arg1, f32 *, 8) - M2C_FIELD(*temp_s0_2, f32 *, 0xAC);
                temp_fs2 = func_800242EC(sp120);
                temp_fs0 = M2C_FIELD(arg1, f32 *, 4) - M2C_FIELD(*temp_s0_2, f32 *, 0xA8);
                temp_fs1_2 = (f32) func_800536D0((f64) sp120[0], (f64) sp120[2]);
                M2C_FIELD(*temp_s0_2, M2C_UNK **, 0xA0) = &D_8005A464;
                M2C_FIELD(*temp_s0_2, M2C_UNK **, 0x94) = func_80026690(0x28);
                temp_v0_7 = M2C_FIELD(*temp_s0_2, M2C_UNK **, 0x94);
                M2C_FIELD(temp_v0_7, u16 *, 0x24) = sp186;
                M2C_FIELD(temp_v0_7, f32 *, 0) = temp_fs2;
                M2C_FIELD(temp_v0_7, f32 *, 4) = temp_fs0;
                M2C_FIELD(temp_v0_7, f32 *, 0x10) = temp_fs1_2;
                M2C_FIELD(temp_v0_7, f32 *, 0x14) = 0.15707964f;
                M2C_FIELD(temp_v0_7, f32 *, 8) = (f32) (temp_fs2 / 60.0f);
                M2C_FIELD(temp_v0_7, f32 *, 0xC) = (f32) (temp_fs0 / 60.0f);
                M2C_FIELD(temp_v0_7, f32 *, 0x18) = (f32) M2C_FIELD(arg1, f32 *, 0);
                M2C_FIELD(temp_v0_7, f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 4);
                var_s1_4 += 1;
                M2C_FIELD(temp_v0_7, f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 8);
                M2C_FIELD(*temp_s0_2, M2C_UNK **, 0x90) = &func_80008188;
                func_800278F8(5);
                var_s0_3 = var_s1_4 * 4;
            } while (var_s1_4 < (u32) (var_fp & 0xFFFF));
        }
        func_800278F8(0x4B);
    }
}
