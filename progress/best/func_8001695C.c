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

M2C_UNK func_8000CF10(void *, s32);                 /* extern */
M2C_UNK func_8000E25C(void *);                      /* extern */
M2C_UNK func_8000E414(void *);                      /* extern */
M2C_UNK func_8000E460(void *, s32);                 /* extern */
M2C_UNK func_8000E4D8(void *, u16);                 /* extern */
M2C_UNK func_800167B8(void *, s32);                 /* extern */
M2C_UNK func_80021CB4(M2C_UNK);                     /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800220A4(M2C_UNK, M2C_UNK *);          /* extern */
void *func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern void *D_800BEC1C;
extern s32 D_8011781C;
extern u16 D_8011781E;
extern M2C_UNK func_8000B0D0;
extern M2C_UNK func_8000B0FC;
extern M2C_UNK func_8000B154;
extern M2C_UNK func_8000B194;
extern M2C_UNK func_8000B1F4;
extern M2C_UNK func_8000B294;
extern M2C_UNK func_8000B2B4;
extern M2C_UNK func_80015360;
extern M2C_UNK func_8001537C;
extern M2C_UNK func_80015388;
extern M2C_UNK func_80015398;
extern M2C_UNK func_80015434;
extern M2C_UNK func_80015518;
extern M2C_UNK func_800155DC;
extern M2C_UNK func_800157E8;
extern M2C_UNK func_80015A80;
extern M2C_UNK func_8001662C;

typedef struct {
    char pad0[0x8];
    s32 m8;
} Rec_func_8001695C_arg0;
typedef struct {
    char pad0[0x150];
    u8 m150;
    char pad151[0x7];
    u16 m158;
} Rec_func_8001695C_D_800BEC1C;
typedef struct {
    char pad0[0x24];
    void *m24;
} Rec_func_8001695C_temp_v0_2;
typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    s32 mC;
} Rec_func_8001695C_temp_v0_3;

void func_8001695C(void *arg0, s32 arg1, s32 *arg2) {
    M2C_UNK *var_a1;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v1 = (((Rec_func_8001695C_arg0 *) arg0)->m8);
    if (!(temp_v1 & 4)) {
        var_v0 = 0x168;
        if (!(temp_v1 & 0x100000)) {
            var_v0 = 0x578;
        }
        *arg2 = var_v0;
        func_8000E25C(arg0);
        temp_s0 = arg1 & 0xFFFF;
        if (temp_s0 != 0) {
            func_8000E414(arg0);
            func_8000E460(arg0, temp_s0);
            func_80021CB4(0x1FE);
            func_80021CB4(0x1FD);
            func_8000E4D8(arg0, D_8011781E);
            func_80021F90(0x1FE, &func_8000B194);
            var_v0_2 = arg1 & 0xFFFF;
        } else {
            (((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m158) = (u16) ((((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m158) | 0x320);
            var_v0_2 = arg1 & 0xFFFF;
        }
        var_s0 = 0;
        if (var_v0_2 > 0) {
            do {
                func_80021F90((var_s0 + 0x101) & 0xFFFF, &func_8000B294);
                var_s0 += 1;
            } while (var_s0 < var_v0_2);
        }
        temp_v1_2 = (((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF00;
        if (temp_v1_2 != 0x500) {
            if (temp_v1_2 == 0x600) {
                var_a1 = &func_8000B0D0;
            } else if (temp_v1_2 != 0x400) {
                var_a1 = &func_80015398;
            } else {
                func_800220A4(0x100, &func_8000B0D0);
                var_a1 = &func_8000B0FC;
            }
            func_800220A4(0x100, var_a1);
        }
        func_80021F90(0x1FF, &func_8000B1F4);
        (((Rec_func_8001695C_arg0 *) arg0)->m8) = (s32) ((((Rec_func_8001695C_arg0 *) arg0)->m8) | 4);
    }
    if (!((((Rec_func_8001695C_arg0 *) arg0)->m8) & 1)) {
        (((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m158) = (u16) ((((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m158) | 0x20);
        temp_a0 = (((Rec_func_8001695C_arg0 *) arg0)->m8);
        temp_v1_3 = temp_a0 & 0xF00;
        if (temp_v1_3 != 0x200) {
            if (temp_v1_3 >= 0x201) {
                if (temp_v1_3 != 0x500) {
                    var_s0_2 = 0;
                    if (temp_v1_3 != 0x600) {
                        goto loop_47;
                    }
                    do {
                        func_800220A4(0x100, &func_800157E8);
                        if ((((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF0000) {
                            func_800220A4(0xFE00, &func_800157E8);
                        }
                        func_800278F8(1);
                        var_s0_2 += 1;
                    } while (var_s0_2 < 0x20);
                } else {
                    func_800220A4(0xFE00, &func_8000B2B4);
                }
            } else if (temp_v1_3 != 0) {
                var_s0_2 = 0;
                if (temp_v1_3 != 0x100) {
                    do {
loop_47:
                        func_800220A4(0x100, &func_800155DC);
                        if ((((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF0000) {
                            func_800220A4(0xFE00, &func_800157E8);
                        }
                        func_800278F8(1);
                        var_s0_2 += 1;
                    } while (var_s0_2 < 0x20);
                } else {
loop_34:
                    func_800220A4(0x100, &func_80015518);
                    if ((((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF0000) {
                        func_800220A4(0xFE00, &func_800157E8);
                    }
                    func_800278F8(1);
                    var_s0_2 += 1;
                    if (var_s0_2 < 0x20) {
                        goto loop_34;
                    }
                }
            } else {
                var_s0_3 = 0;
loop_29:
                func_800220A4(0x100, &func_80015434);
                if ((((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF0000) {
                    func_800220A4(0xFE00, &func_800157E8);
                }
                func_800278F8(1);
                var_s0_3 += 1;
                if (var_s0_3 < 0x20) {
                    goto loop_29;
                }
            }
        } else {
            if (temp_a0 & 0xF0000) {
                func_800277D0(&func_8001662C, 0, 0, 0xC3, 0x800, 0x80, 0);
            }
            func_800167B8(arg0, arg1 & 0xFFFF);
        }
        temp_s2 = arg1 & 0xFFFF;
        (((Rec_func_8001695C_arg0 *) arg0)->m8) = (s32) ((((Rec_func_8001695C_arg0 *) arg0)->m8) | 1);
        if (temp_s2 != 0) {
            func_8000CF10(arg0, temp_s2);
            (((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m150) = 0xF8U;
            (((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m158) = (u16) ((((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m158) | 0x300);
            func_80021F90((D_8011781C + 0x101) & 0xFFFF, &func_8000B154);
            func_80021F90((D_8011781C + 0x101) & 0xFFFF, &func_8001537C);
            temp_v0 = (((Rec_func_8001695C_arg0 *) arg0)->m8) & 0xF00;
            var_s0_4 = 0;
            if ((temp_v0 != 0x500) & (temp_v0 != 0x600)) {
                do {
                    temp_v0_2 = func_800277D0(&func_80015A80, 0, 0, 0xC3, 0x800, 0x80, 0);
                    if (temp_v0_2 != NULL) {
                        temp_v0_3 = (((Rec_func_8001695C_temp_v0_2 *) temp_v0_2)->m24);
                        (((Rec_func_8001695C_temp_v0_3 *) temp_v0_3)->m0) = arg0;
                        (((Rec_func_8001695C_temp_v0_3 *) temp_v0_3)->m8) = temp_s2;
                        (((Rec_func_8001695C_temp_v0_3 *) temp_v0_3)->mC) = var_s0_4;
                        (((Rec_func_8001695C_temp_v0_3 *) temp_v0_3)->m4) = (s32) D_8011781C;
                    }
                    var_s0_4 += 1;
                } while (var_s0_4 < 6);
            }
            var_s0_5 = 0;
            do {
                (((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m150) = (u8) ((((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m150) - 0xF);
                var_s0_5 += 1;
                (((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m158) = (u16) ((((Rec_func_8001695C_D_800BEC1C *) D_800BEC1C)->m158) | 0x300);
                func_80021F90((D_8011781C + 0x101) & 0xFFFF, &func_80015360);
                func_800278F8(1);
            } while (var_s0_5 < 8);
            func_80021F90((D_8011781C + 0x101) & 0xFFFF, &func_80015388);
        }
    }
}
