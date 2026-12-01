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

M2C_UNK func_800012D0(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK func_8000141C(M2C_UNK *, void *);           /* extern */
M2C_UNK func_80001880(M2C_UNK *);                   /* extern */
M2C_UNK func_80001968(M2C_UNK *, void *);           /* extern */
M2C_UNK func_8000CAE4(M2C_UNK, M2C_UNK);            /* extern */
s32 func_8001DC84(M2C_UNK);                         /* extern */
M2C_UNK func_8001E0FC(s32, M2C_UNK);                /* extern */
M2C_UNK func_8001E1C8(s32);                         /* extern */
M2C_UNK func_8001F2C4(void *);                      /* extern */
s32 func_8001F3C8(void *);                          /* extern */
void *func_8001FDBC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80020958(void *, s32);                 /* extern */
s8 func_80020C18(void *, M2C_UNK, M2C_UNK);         /* extern */
s32 func_80024844(M2C_UNK *, s32);                  /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
M2C_UNK func_80027B20(s32);                         /* extern */
M2C_UNK func_8002D55C(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_801223C0(void *, void *, M2C_UNK *);   /* extern */
M2C_UNK func_80123130(void *, M2C_UNK *, s32);      /* extern */
M2C_UNK func_80123634(void *, void *);              /* extern */
extern s32 D_800BF248;
extern M2C_UNK D_800C0140;
extern M2C_UNK D_8011BD40;
extern s32 D_8011F7DC;
extern M2C_UNK D_8011FD88;

void func_80121F5C(s32 arg23) {
    s32 arg4;
    s32 arg5;
    s32 arg6;
    s32 arg7;
    s32 arg8;
    s32 saved_reg_s1;
    s32 saved_reg_s5;
    s32 saved_reg_s3;
    s32 saved_reg_s4;
    M2C_UNK *temp_fp;
    s32 *temp_s0;
    s32 temp_a0;
    s32 var_s6;
    void *temp_a0_2;
    void *temp_v0;
    void *var_s7;

    arg5 = 0;
    arg4 = 0x43A00000;
    arg6 = 320.0f;
    arg7 = 1.92f;
    arg8 = 10.0f;
    func_800012D0(&D_8011BD40, saved_reg_s1, 0x40490FDA);
    var_s6 = func_8001DC84(0x37);
    func_8001E0FC(var_s6, 0x3F);
    if (saved_reg_s5 != 1) {
        M2C_FIELD(saved_reg_s3, s32 *, 0x10) = -1;
        M2C_FIELD(saved_reg_s3, s32 *, 0x14) = -1;
        M2C_FIELD(saved_reg_s3, s32 *, 0x3C) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x4C) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x50) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x2C) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x30) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x34) = 0;
        M2C_FIELD(saved_reg_s3, s32 *, 0x38) = (s32) (M2C_FIELD(saved_reg_s3, s32 *, 0x38) | 0x10000);
    }
    arg5 = 0x404;
    arg4 = 0;
    temp_v0 = func_8001FDBC(0xFEED, 0x1F000009, 0, 0);
    M2C_FIELD(temp_v0, s8 *, 0x10D) = 0xF;
    M2C_FIELD(temp_v0, s8 *, 0x10E) = 0xF;
    M2C_FIELD(temp_v0, s8 *, 0x10F) = 0x1E;
    M2C_FIELD(temp_v0, s8 *, 0x10C) = 0x40;
    M2C_FIELD(temp_v0, f32 *, 0xE0) = 3.0f;
    M2C_FIELD(temp_v0, f32 *, 0xE4) = 4.0f;
    M2C_FIELD(temp_v0, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(saved_reg_s1, f32 *, 0x68) + 25.6f);
    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) (M2C_FIELD(saved_reg_s1, f32 *, 0x70) + 51.2f);
    M2C_FIELD(temp_v0, f32 *, 0xE8) = (f32) M2C_FIELD(saved_reg_s1, f32 *, 0x78);
    temp_fp = saved_reg_s3 + 0x38;
    func_8002D55C(M2C_FIELD(M2C_FIELD(saved_reg_s1, M2C_UNK **, 4), s32 *, 0xC), func_80024844(&D_8011FD88, M2C_FIELD(saved_reg_s4, s32 *, 8) + 0x65), 0, 0x44C00000);
    func_800278F8(1);
    arg23 = (saved_reg_s5 == 5) | (saved_reg_s5 == 3);
loop_3:
    if (!(D_8011F7DC & 0x100)) {
        if (arg23 != 0) {
            func_8000CAE4(6, 0xA);
            func_8000CAE4(6, 0x15);
        }
        if (saved_reg_s5 == 1) {
            func_8000141C(&D_8011BD40, saved_reg_s1);
            func_80001880(&D_8011BD40);
            func_80001968(&D_8011BD40, saved_reg_s1);
            if (M2C_FIELD(saved_reg_s3, s32 *, 0xC) <= 0) {
                func_80123130(saved_reg_s1, &D_800C0140, 1);
            } else {
                goto block_14;
            }
        } else {
            if ((D_8011F7DC & 0x800) && (M2C_FIELD(saved_reg_s3, s32 *, 4) == 0)) {
                func_8000141C(&D_8011BD40, saved_reg_s1);
                func_80001880(&D_8011BD40);
                func_80001968(&D_8011BD40, saved_reg_s1);
            }
            if (M2C_FIELD(saved_reg_s3, s32 *, 0xC) <= 0) {
                func_801223C0(saved_reg_s1, saved_reg_s3, temp_fp);
                func_80123130(saved_reg_s1, temp_fp, saved_reg_s5);
            } else {
block_14:
                M2C_FIELD(saved_reg_s3, s32 *, 0xC) = (s32) (M2C_FIELD(saved_reg_s3, s32 *, 0xC) - D_800BF248);
            }
        }
    }
    if (D_8011F7DC & 0x40) {
        if (saved_reg_s5 == 1) {
            func_8000141C(&D_8011BD40, saved_reg_s1);
            func_80001880(&D_8011BD40);
            func_80001968(&D_8011BD40, saved_reg_s1);
            if (var_s6 != -1) {
                func_8001E1C8(var_s6);
                var_s6 = -1;
            }
        } else if (var_s7 != NULL) {
            temp_a0 = M2C_FIELD(var_s7, s32 *, 0);
            temp_s0 = M2C_FIELD(var_s7, s32 **, 0x24);
            var_s7 = NULL;
            func_80027B20(temp_a0);
            func_8001E1C8(*temp_s0);
        }
    }
    func_80123634(saved_reg_s1, saved_reg_s3);
    temp_a0_2 = M2C_FIELD(M2C_FIELD(saved_reg_s1, M2C_UNK **, 4), M2C_UNK **, 0x10);
    if ((M2C_FIELD(temp_a0_2, s32 *, 0xC) != 0) && !(func_8001F3C8(temp_a0_2) & 0xFF)) {
        func_8001F2C4(M2C_FIELD(M2C_FIELD(saved_reg_s1, M2C_UNK **, 4), M2C_UNK **, 0x10));
    }
    M2C_FIELD(temp_v0, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(saved_reg_s1, f32 *, 0x68) + 25.6f);
    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) (M2C_FIELD(saved_reg_s1, f32 *, 0x70) + 51.2f);
    M2C_FIELD(temp_v0, f32 *, 0xE8) = (f32) M2C_FIELD(saved_reg_s1, f32 *, 0x78);
    M2C_FIELD(temp_v0, s8 *, 0x10C) = func_80020C18(temp_v0 + 0xA4, 0, 0x40);
    func_80020958(saved_reg_s1 + 0x68, M2C_FIELD(M2C_FIELD(saved_reg_s1, M2C_UNK **, 4), s32 *, 0xC) + 0x3A);
    func_800278F8(1);
    goto loop_3;
}
