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

M2C_UNK func_80015FAC(void *, u16);                 /* extern */
M2C_UNK func_80021D18(M2C_UNK);                     /* extern */
M2C_UNK func_80021D80(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80021F90(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800220A4(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_80022128(M2C_UNK, s32, M2C_UNK *);     /* extern */
void *func_800277D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800278F8(M2C_UNK);                     /* extern */
extern void *D_800BEC1C;
extern s32 D_800C1E38;
extern void *D_80117818;
extern u8 D_8011B8C2;
extern s16 D_8011FC6C;
extern M2C_UNK func_8000B11C;
extern M2C_UNK func_8000B294;
extern M2C_UNK func_8000B2B4;
extern M2C_UNK func_8001561C;
extern M2C_UNK func_800156FC;
extern M2C_UNK func_800157C0;
extern M2C_UNK func_8001591C;
extern M2C_UNK func_80015A80;
extern M2C_UNK func_80015CE0;
extern M2C_UNK func_80015DCC;

void func_80016150(void *arg0, s16 arg1, u16 arg2) {
    u16 sp26;
    M2C_UNK *var_s3;
    s32 temp_a0_5;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    var_s3 = NULL;
    sp26 = arg2;
    if ((arg0 != NULL) && (arg0 != D_80117818)) {
        if (sp26 != 0) {
            if (D_8011B8C2 == 1) {
                func_80021F90((arg1 + 0x101) & 0xFFFF, &func_8000B294);
                goto block_26;
            }
            if (D_8011B8C2 == 3) {
                if (((M2C_FIELD(arg0, s32 *, 8) & 0xF000) != 0x5000) && !(M2C_FIELD(D_800BEC1C, u16 *, 0x158) & 0x20)) {
                    temp_v0 = func_800277D0(&func_80015CE0, 0, 0, 0xC3, 0x800, 0x80, 0);
                    var_s0 = 0;
                    if (temp_v0 != NULL) {
                        temp_a0 = M2C_FIELD(temp_v0, M2C_UNK **, 0x24);
                        M2C_FIELD(temp_a0, s32 *, 0) = (s32) (D_800C1E38 + 3);
                        M2C_FIELD(temp_a0, M2C_UNK **, 4) = (void *) D_800BEC1C;
                    }
                    var_s1 = -0x20;
                    do {
                        temp_v0_2 = func_800277D0(&func_8001591C, 0, 0, 0xC3, 0x100, 0x10, 0);
                        if (temp_v0_2 != NULL) {
                            temp_a0_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x24);
                            M2C_FIELD(temp_a0_2, s32 *, 0) = 0xA0;
                            var_a1 = var_s1 - (var_s0 - 4);
                            M2C_FIELD(temp_a0_2, s32 *, 8) = 0x14;
                            M2C_FIELD(temp_a0_2, s32 *, 0xC) = 9;
                            M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) ((D_800C1E38 * 0x11) + 0x3B);
                            if (var_a1 < 0) {
                                var_a1 += 3;
                            }
                            M2C_FIELD(temp_a0_2, s32 *, 0x10) = (s32) (var_a1 >> 2);
                        }
                        var_s0 += 1;
                        var_s1 += 8;
                    } while (var_s0 < 9);
                } else {
                    goto block_26;
                }
            } else if (((M2C_FIELD(arg0, s32 *, 8) & 0xF000) != 0x5000) && !(M2C_FIELD(D_800BEC1C, u16 *, 0x158) & 0x20)) {
                temp_v0_3 = func_800277D0(&func_80015CE0, 0, 0, 0xC3, 0x800, 0x80, 0);
                if (temp_v0_3 != NULL) {
                    temp_a0_3 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0x24);
                    M2C_FIELD(temp_a0_3, s32 *, 0) = (s32) (arg1 & 0xFFFF);
                    M2C_FIELD(temp_a0_3, M2C_UNK **, 4) = (void *) D_800BEC1C;
                }
                var_s0_2 = 0;
loop_22:
                temp_v0_4 = func_800277D0(&func_80015A80, 0, 0, 0xC3, 0x800, 0x80, 0);
                if (temp_v0_4 != NULL) {
                    temp_a0_4 = M2C_FIELD(temp_v0_4, M2C_UNK **, 0x24);
                    M2C_FIELD(temp_a0_4, M2C_UNK **, 0) = arg0;
                    M2C_FIELD(temp_a0_4, s32 *, 4) = (s32) (arg1 & 0xFFFF);
                    M2C_FIELD(temp_a0_4, s32 *, 8) = (s32) sp26;
                    M2C_FIELD(temp_a0_4, s32 *, 0xC) = var_s0_2;
                }
                var_s0_2 += 1;
                if (var_s0_2 < 6) {
                    goto loop_22;
                }
            } else {
block_26:
                M2C_FIELD(D_800BEC1C, u16 *, 0x158) = (u16) (M2C_FIELD(D_800BEC1C, u16 *, 0x158) | 0x320);
            }
        }
        if (M2C_FIELD(arg0, s32 *, 8) & 1) {
            func_800220A4(0x100, &func_8000B2B4);
            temp_a0_5 = M2C_FIELD(arg0, s32 *, 8) | 2;
            temp_v1 = temp_a0_5 & 0xF000;
            M2C_FIELD(arg0, s32 *, 8) = temp_a0_5;
            if (temp_v1 != 0x2000) {
                if (temp_v1 >= 0x2001) {
                    if (temp_v1 != 0x5000) {
                        if (temp_v1 != 0x6000) {
                            goto block_44;
                        }
                        var_s3 = &func_8000B11C;
                    }
                } else if (temp_v1 != 0) {
                    if (temp_v1 != 0x1000) {
block_44:
                        var_s3 = &func_800157C0;
                    } else {
                        var_s3 = &func_800156FC;
                    }
                } else {
                    var_s3 = &func_8001561C;
                }
            } else {
                if ((temp_a0_5 & 0xF0000) != (M2C_FIELD(D_80117818, s32 *, 8) & 0xF0000)) {
                    func_800277D0(&func_80015DCC, 0, 0, 0xC3, 0x800, 0x80, 0);
                }
                D_8011FC6C = arg1;
                func_80015FAC(arg0, sp26);
            }
            temp_v0_5 = M2C_FIELD(arg0, s32 *, 8) & 0xF000;
            if ((temp_v0_5 != 0x2000) & (temp_v0_5 != 0x5000)) {
                var_s0_3 = 0;
                do {
                    if (var_s3 != NULL) {
                        if (D_8011B8C2 == 1) {
                            func_800220A4(0x100, var_s3);
                        } else {
                            if (D_8011B8C2 != 3) {
                                var_a1_2 = (arg1 + 0x101) & 0xFFFF;
                            } else {
                                var_a1_2 = (D_800C1E38 + 0x104) & 0xFFFF;
                            }
                            func_80022128(0x100, var_a1_2, var_s3);
                        }
                    }
                    if ((M2C_FIELD(arg0, s32 *, 8) & 0xF0000) != (M2C_FIELD(D_80117818, s32 *, 8) & 0xF0000)) {
                        func_800220A4(0xFE00, &func_8000B11C);
                    }
                    func_800278F8(1);
                    var_s0_3 += 1;
                } while (var_s0_3 < 0x20);
            }
        }
        func_80021D18(0x100);
        func_80021D80(0xFE00, 0xFE01);
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) & ~0x1F);
    }
}
