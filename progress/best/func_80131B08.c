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
M2C_UNK func_80120F5C();                               /* extern */
M2C_UNK func_801210B8(void *);                         /* extern */
M2C_UNK func_801212F8();                               /* extern */
M2C_UNK func_801213F4();                               /* extern */
M2C_UNK func_8012140C();                               /* extern */
M2C_UNK func_80121504(s16);                            /* extern */
M2C_UNK func_80121544(s16, s32);                       /* extern */
M2C_UNK func_801216BC();                /* extern */
M2C_UNK func_801216C8();                               /* extern */
M2C_UNK func_80000A3C(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800012D0(M2C_UNK *, void *, f32, f32, f32, s32, f32, f32, f32); /* extern */
f64 func_800536D0();                /* extern */
M2C_UNK func_801216C0(); /* extern */
M2C_UNK func_80122BA8(s32, s32 *);                  /* extern */
M2C_UNK func_80122F74(s32, s32 *);                  /* extern */
extern void *D_8009E930;
extern s32 D_800BF248;
extern M2C_UNK D_800C00E4;
extern f32 D_800C0110;
extern s8 D_8011B8D0;
extern M2C_UNK D_8011BD40;
extern M2C_UNK D_8011BD84;
extern s32 D_8011F7DC;
extern M2C_UNK func_801254DC;

void func_80131B08(void *arg0, void *arg1) {
    f32 sp28[3];
    f32 sp38[3];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 var_fs0;
    f32 var_fs1;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a0_4;
    s16 temp_v0;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v1;
    void *temp_s1;

    var_fs1 = 0.0f;
    var_fs0 = 0.0f;
    if ((M2C_FIELD(&func_801254DC, u8 *, 8) == 0) && !(M2C_FIELD(arg0, u16 *, 0x1A) & 1) && (temp_a0 = D_8011F7DC, ((temp_a0 & 0x100) == 0))) {
        if (M2C_FIELD(arg1, s32 *, 0xC) & 2) {
            temp_v0 = M2C_FIELD(arg0, s16 *, 2);
            if (((temp_v0 == 0) | (temp_v0 == 0x900)) != 0) {
                if (M2C_FIELD(&func_801254DC, u8 *, 5) != 0) {
                    D_8011F7DC = temp_a0 & ~0x1000;
                    func_80122F74(temp_a0, &D_8011F7DC);
                    func_80120F5C();
                    return;
                }
                D_8011F7DC = temp_a0 | 0x1000;
                D_8011B8D0 = 1;
                func_80122BA8(temp_a0, &D_8011F7DC);
                goto block_9;
            }
        }
block_9:
        if (!(D_8011F7DC & 2) && (M2C_FIELD(&func_801254DC, u8 *, 5) == 0)) {
            temp_a0_2 = M2C_FIELD(arg0, s16 *, 2);
            if (temp_a0_2 >= 0x800) {
                if ((((temp_a0_2 == 0x900) | (temp_a0_2 == 0xA00)) != 0) && (M2C_FIELD(arg1, s32 *, 0xC) & 0x400)) {
                    M2C_FIELD(&func_801254DC, s8 *, 6) = 1;
                    func_801216C0(arg0, 0xB00, 0, (M2C_FIELD(M2C_FIELD(&func_801254DC, M2C_UNK **, 0x34), s32 *, 4) * 4) + &D_800C00E4);
                    return;
                }
                if (M2C_FIELD(arg1, s32 *, 0xC) & 0x800) {
                    M2C_FIELD(&func_801254DC, s32 *, 0x1C) = 0;
                    M2C_FIELD(&func_801254DC, s8 *, 6) = 1;
                    func_801216C0(arg0, 0xD00);
                    return;
                }
                temp_s1 = D_8009E930;
                if (M2C_FIELD(arg1, s32 *, 0) & 0x10000) {
                    var_fs0 = -(M2C_FIELD(arg1, f32 *, 0x14) * 0.7853981f);
                }
                if (var_fs0 == 0.0f) {
                    temp_v1 = M2C_FIELD(arg1, s32 *, 4);
                    if (temp_v1 & 0x80) {
                        func_801210B8(arg0);
                        return;
                    }
                    if (temp_v1 & 0x40) {
                        var_fs0 = 0.7853981f;
                    }
                    goto block_27;
                }
block_27:
                if (var_fs0 != 0.0f) {
                    temp_fa0 = M2C_FIELD(arg0, f32 *, 0x68) - M2C_FIELD(temp_s1, f32 *, 0x68);
                    sp28[1] = 0.0f;
                    sp28[0] = temp_fa0;
                    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x70) - M2C_FIELD(temp_s1, f32 *, 0x70);
                    temp_fs0 = var_fs0 * D_800C0110 * (f32) D_800BF248;
                    sp28[2] = temp_fv0;
                    temp_fs1 = (f32) func_800536D0((f64) temp_fa0, (f64) temp_fv0, arg0) + temp_fs0;
                    sp28[0] = func_8004C250(temp_fs1) * 51.2f;
                    sp28[2] = func_8004B770(temp_fs1) * 51.2f;
                    M2C_FIELD(arg0, f32 *, 0x68) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x68) + sp28[0]);
                    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x70) + sp28[2]);
                    temp_fa0_2 = M2C_FIELD(temp_s1, f32 *, 0x68) - M2C_FIELD(arg0, f32 *, 0x68);
                    sp38[1] = 0.0f;
                    sp38[0] = temp_fa0_2;
                    temp_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0x70) - M2C_FIELD(arg0, f32 *, 0x70);
                    sp38[2] = temp_fv0_2;
                    temp_fs1_2 = (f32) func_800536D0((f64) temp_fa0_2, (f64) temp_fv0_2);
                    M2C_FIELD(arg0, f32 *, 0x78) = temp_fs1_2;
                    M2C_FIELD(temp_s1, f32 *, 0x78) = temp_fs1_2;
                    if (M2C_FIELD(arg0, s16 *, 2) == 0x900) {
                        func_80000A3C(arg0, 0xA00, 0);
                    }
                }
                temp_v1_2 = M2C_FIELD(arg1, s32 *, 0xC);
                if (temp_v1_2 & 0x100) {
                    M2C_FIELD(&func_801254DC, f32 *, 0xC) = 4.712389f;
                    M2C_FIELD(&func_801254DC, f32 *, 0x10) = 576.0f;
                    func_800012D0(&D_8011BD40, temp_s1, 576.0f, 4.712389f, 192.0f, 0, 192.0f, 2.56f, 10.0f);
                    func_8012140C();
                    return;
                }
                if (temp_v1_2 & 0x2000) {
                    if (M2C_FIELD(&func_801254DC, f32 *, 0xC) == 1.5707963f) {
                        M2C_FIELD(&func_801254DC, f32 *, 0xC) = 4.712389f;
                        func_801212F8();
                        return;
                    }
                    if (M2C_FIELD(&func_801254DC, f32 *, 0xC) == 4.712389f) {
                        M2C_FIELD(&func_801254DC, f32 *, 0xC) = 1.5707963f;
                    }
                    func_800012D0(&D_8011BD40, temp_s1, M2C_FIELD(&func_801254DC, f32 *, 0x10), M2C_FIELD(&func_801254DC, f32 *, 0xC), 192.0f, 0, 192.0f, 2.56f, 10.0f);
                    func_8012140C();
                    return;
                }
                temp_a1 = M2C_FIELD(arg1, s32 *, 4);
                if (temp_a1 & 0x1000) {
                    func_801213F4();
                    return;
                }
                if (temp_a1 & 0x200) {
                    temp_fv0_3 = M2C_FIELD(&func_801254DC, f32 *, 0x10) + 25.6f;
                    M2C_FIELD(&func_801254DC, f32 *, 0x10) = temp_fv0_3;
                    if (temp_fv0_3 > 2624.0f) {
                        M2C_FIELD(&func_801254DC, f32 *, 0x10) = 2624.0f;
                    }
                }
                M2C_FIELD(&D_8011BD84, f32 *, 4) = (f32) M2C_FIELD(&func_801254DC, f32 *, 0x10);
                func_801216C8();
                return;
            }
            if (M2C_FIELD(arg1, s32 *, 0) & 0x10000) {
                var_fs1 = M2C_FIELD(arg1, f32 *, 0x18) * 768.0f;
                var_fs0 = -(M2C_FIELD(arg1, f32 *, 0x14) * 2.094395f);
                if (var_fs1 < 0.0f) {
                    var_fs1 /= 4.0f;
                }
            }
            var_v0 = 1;
            if (var_fs0 != 0.0f) {
                var_v0 = 0;
            }
            var_v1 = 1;
            if (var_fs1 != 0.0f) {
                var_v1 = 0;
            }
            if (var_v0 & var_v1) {
                temp_v1_3 = M2C_FIELD(arg1, s32 *, 4);
                if (temp_v1_3 & 0x10) {
                    func_80121504(temp_a0_2);
                    return;
                }
                if (temp_v1_3 & 0x20) {
                    var_fs1 = -192.0f;
                }
                temp_a1_2 = M2C_FIELD(arg1, s32 *, 4);
                if (temp_a1_2 & 0x80) {
                    func_80121544(temp_a0_2, temp_a1_2);
                    return;
                }
                if (temp_a1_2 & 0x40) {
                    var_fs0 = 2.094395f;
                }
                goto block_68;
            }
block_68:
            if (var_fs0 != 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) + (var_fs0 * D_800C0110 * (f32) D_800BF248));
                if (M2C_FIELD(arg0, s16 *, 2) == 0) {
                    func_80000A3C(arg0, 0x500, 0);
                }
            }
            if (var_fs1 != 0.0f) {
                M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (var_fs1 * func_8004C250(M2C_FIELD(arg0, f32 *, 0x78)));
                M2C_FIELD(arg0, f32 *, 0xA8) = (f32) (var_fs1 * func_8004B770(M2C_FIELD(arg0, f32 *, 0x78)));
                if (var_fs1 < 0.0f) {
                    if (M2C_FIELD(arg0, s16 *, 2) != 0x200) {
                        func_801216BC(arg0);
                    }
                } else if (var_fs1 < 384.0f) {
                    if (M2C_FIELD(arg0, s16 *, 2) != 0x100) {
                        func_801216BC(arg0);
                    }
                } else {
                    temp_a0_3 = M2C_FIELD(arg0, s16 *, 2);
                    if (((temp_a0_3 == 0) | (temp_a0_3 == 0x500)) != 0) {
                        func_801216BC((void *) temp_a0_3, 0x300);
                        return;
                    }
                    if (temp_a0_3 != 0x400) {
                        func_801216BC(arg0, 0x300);
                    }
                }
            } else {
                temp_a0_4 = M2C_FIELD(arg0, s16 *, 2);
                M2C_FIELD(arg0, f32 *, 0xA0) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0xA8) = 0.0f;
                if ((((temp_a0_4 == 0x400) | (temp_a0_4 == 0x300)) != 0) || (((temp_a0_4 == 0x100) | (temp_a0_4 == 0x200)) != 0)) {
                    func_80000A3C(arg0, 0, 0);
                }
            }
        }
    }
}
