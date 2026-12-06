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

void setYawMtx(void *, f32); /* matched callee */
void setRollMtx(void *, f32); /* matched callee */
s32 popSecondaryNodeById();
s32 getPendingFreeEntry();
s32 multiplyMtx4();
s32 transformPointByMtx();
s32 transformVtxByMatrix();
extern char D_11F318[];
extern s32 gDlCurrentSlot;
extern s32 gViewMatrix;
extern void *gScriptNodeList;
extern s32 *gDlWritePtr;
extern u8 gBackdropEnabled;

void drawBackdropTask(void) {
    s32 sp14;
    s32 sp18;
    f32 sp10;
    f32 sp20;
    f32 sp24;
    f32 sp28;
    f32 sp2C;
    f32 sp30;
    f32 sp34;
    f32 sp38;
    f32 sp3C;
    f32 sp40;
    f32 sp44;
    f32 sp48;
    f32 sp4C;
    s32 sp50;
    f32 sp80;
    f32 sp84;
    s32 sp88;
    s32 sp90;
    f32 var_ft0;
    f32 var_ft1;
    f32 var_ft2;
    f32 var_ft2_2;
    s32 *temp_a0_2;
    s32 *temp_v0;
    s32 temp_s3;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_2;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0_2;
    s8 var_v1;
    s8 var_v1_3;
    u16 temp_v1_4;
    u16 var_v0;
    u32 temp_a0;
    u8 temp_v0_10;
    u8 temp_v0_11;
    u8 temp_v0_12;
    u8 temp_v0_13;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_5;
    u8 temp_v1_6;
    u8 temp_v1_7;
    u8 temp_v1_8;
    void *temp_s2;
    void *temp_s5;
    void *temp_s5_2;
    void *temp_s5_3;
    void *temp_s5_4;
    void *temp_s5_5;
    void *var_s0;
    void *var_s1;
    void *var_s4;
    void *var_s5;
    void *var_v1_2;

    if (gBackdropEnabled != 0) {
        temp_v0 = gDlWritePtr;
        var_s4 = gScriptNodeList;
        gDlWritePtr = temp_v0 + 8;
        M2C_FIELD(temp_v0, s32 *, 0) = 0xE7000000;
        gDlWritePtr = temp_v0 + 0x10;
        gDlWritePtr = temp_v0 + 0x18;
        gDlWritePtr = temp_v0 + 0x20;
        M2C_FIELD(temp_v0, s32 *, 0x1C) = 0x2000;
        gDlWritePtr = temp_v0 + 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x24) = -1;
        gDlWritePtr = temp_v0 + 0x30;
        gDlWritePtr = temp_v0 + 0x38;
        M2C_FIELD(temp_v0, s32 *, 4) = 0;
        M2C_FIELD(temp_v0, s32 *, 8) = 0xE3000A01;
        M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x10) = 0xD9FFF9FF;
        M2C_FIELD(temp_v0, s32 *, 0x14) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x18) = 0xE3001201;
        M2C_FIELD(temp_v0, s32 *, 0x20) = 0xD7000002;
        M2C_FIELD(temp_v0, s32 *, 0x28) = 0xFC121824;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = 0xFF33FFFF;
        M2C_FIELD(temp_v0, s32 *, 0x30) = 0xDA380003;
        M2C_FIELD(temp_v0, s32 **, 0x34) = D_11F318;
        if (var_s4 != NULL) {
            do {
                if (!(M2C_FIELD(var_s4, u16 *, 0x124) & 0x20)) {
                    temp_v0_2 = getPendingFreeEntry(M2C_FIELD(var_s4, u32 *, 0x9C));
                    temp_s5 = M2C_FIELD(((gDlCurrentSlot * 4) + var_s4), s32 **, 4);
                    M2C_FIELD(temp_s5, s32 *, 0) = 0xDE000000;
                    temp_s5_2 = temp_s5 + 8;
                    M2C_FIELD(temp_s5, s32 *, 4) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x10) - 0x80000000);
                    temp_a0 = M2C_FIELD(var_s4, u32 *, 0x120);
                    temp_s2 = var_s4 + ((gDlCurrentSlot << 6) + 0x10);
                    if (temp_a0 == -1U) {
                        popSecondaryNodeById((s32) (u8) M2C_FIELD(var_s4, u32 *, 0x9C), &sp90);
                        var_v0 = M2C_FIELD(var_s4, u16 *, 0x9E);
                    } else {
                        popSecondaryNodeById((s32) (temp_a0 >> 0x18), &sp90);
                        var_v0 = M2C_FIELD(var_s4, u16 *, 0x122);
                    }
                    temp_v1 = sp90 + (var_v0 * 4);
                    sp90 = temp_v1;
                    M2C_FIELD(temp_s5, s32 *, 8) = 0xDE000000;
                    M2C_FIELD(temp_s5_2, s32 *, 4) = (s32) (M2C_FIELD(*(s32 *)temp_v1, s32 *, 0xC) - 0x80000000);
                    temp_s5_3 = temp_s5_2 + 8;
                    if (M2C_FIELD(var_s4, u16 *, 0x124) & 4) {
                        var_s5 = temp_s5_3 + 8;
                        var_v0_2 = 0x5049D8;
                    } else {
                        var_s5 = temp_s5_3 + 8;
                        var_v0_2 = 0x553078;
                    }
                    *(s32 *)temp_s5_3 = 0xE200001C;
                    M2C_FIELD(temp_s5_3, s32 *, 4) = var_v0_2;
                    temp_s3 = getPendingFreeEntry(M2C_FIELD(var_s4, u32 *, 0x9C));
                    if (M2C_FIELD(var_s4, u16 *, 0x124) & 0x80) {
                        temp_s5_4 = var_s5 + 8;
                        var_s7 = 0;
                        var_s1 = temp_s2;
                        var_s0 = var_s4;
                        var_s6 = 0xA4;
                        M2C_FIELD(var_s5, s32 *, 0) = 0xD9FFFFFF;
                        M2C_FIELD(var_s5, s32 *, 4) = 0x200000;
                        do {
                            transformPointByMtx(gViewMatrix, var_s4 + var_s6, &sp10);
                            M2C_FIELD(var_s1, s16 *, 0) = (s16) (s32) sp10;
                            M2C_FIELD(var_s1, s16 *, 2) = (s16) (s32) sp14;
                            M2C_FIELD(var_s1, s16 *, 4) = (s16) (s32) sp18;
                            if (M2C_FIELD(var_s4, u16 *, 0x124) & 4) {
                                temp_v0_3 = M2C_FIELD(var_s0, u8 *, 0x10D);
                                var_a2 = temp_v0_3 * 2;
                                if ((temp_v0_3 * 2) >= 0x100) {
                                    var_a2 = 0xFF;
                                }
                                temp_v0_4 = M2C_FIELD(var_s0, u8 *, 0x10E);
                                var_a1 = temp_v0_4 * 2;
                                if ((temp_v0_4 * 2) >= 0x100) {
                                    var_a1 = 0xFF;
                                }
                                temp_v0_5 = M2C_FIELD(var_s0, u8 *, 0x10F);
                                var_a0 = temp_v0_5 * 2;
                                if ((temp_v0_5 * 2) >= 0x100) {
                                    var_a0 = 0xFF;
                                }
                                temp_v0_6 = M2C_FIELD(var_s0, u8 *, 0x10C);
                                var_v1 = temp_v0_6 * 2;
                                if ((temp_v0_6 * 2) >= 0x100) {
                                    var_v1 = 0xFF;
                                }
                            } else {
                                temp_v1_2 = M2C_FIELD(var_s0, u8 *, 0x10C);
                                temp_v0_7 = (s32) (M2C_FIELD(var_s0, u8 *, 0x10D) * temp_v1_2) >> 6;
                                var_a2 = temp_v0_7;
                                if (temp_v0_7 >= 0x100) {
                                    var_a2 = 0xFF;
                                }
                                temp_v0_8 = (s32) (M2C_FIELD(var_s0, u8 *, 0x10E) * temp_v1_2) >> 6;
                                var_a1 = temp_v0_8;
                                if (temp_v0_8 >= 0x100) {
                                    var_a1 = 0xFF;
                                }
                                temp_v0_9 = (s32) (M2C_FIELD(var_s0, u8 *, 0x10F) * temp_v1_2) >> 6;
                                var_a0 = temp_v0_9;
                                if (temp_v0_9 >= 0x100) {
                                    var_a0 = 0xFF;
                                }
                                var_v1 = 0xFF;
                            }
                            M2C_FIELD(var_s1, s8 *, 0xC) = (s8) var_a2;
                            M2C_FIELD(var_s1, s8 *, 0xD) = (s8) var_a1;
                            M2C_FIELD(var_s1, s8 *, 0xE) = (s8) var_a0;
                            M2C_FIELD(var_s1, s8 *, 0xF) = var_v1;
                            var_s1 += 0x10;
                            var_s0 += 4;
                            var_s7 += 1;
                            var_s6 += 0xC;
                        } while (var_s7 < 4);
                        M2C_FIELD(temp_s2, s16 *, 8) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0x28) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0x18) = (s16) ((M2C_FIELD(temp_s3, u8 *, 0x14) - 1) << 5);
                        M2C_FIELD(temp_s2, s16 *, 0xA) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0x1A) = 0;
                        M2C_FIELD(temp_s2, s16 *, 0x38) = (s16) ((M2C_FIELD(temp_s3, u8 *, 0x14) - 1) << 5);
                        M2C_FIELD(temp_s2, s16 *, 0x2A) = (s16) ((M2C_FIELD(temp_s3, u8 *, 0x15) - 1) << 5);
                        M2C_FIELD(temp_s2, s16 *, 0x3A) = (s16) ((M2C_FIELD(temp_s3, u8 *, 0x15) - 1) << 5);
                        M2C_FIELD(var_s5, s32 *, 8) = 0x01004008;
                        M2C_FIELD(temp_s5_4, s32 *, 4) = (s32) (temp_s2 - 0x80000000);
                        var_v1_2 = temp_s5_4 + 8;
                        M2C_FIELD(temp_s5_4, s32 *, 8) = 0x06000204;
                        M2C_FIELD(var_v1_2, s32 *, 4) = 0x20604;
                    } else {
                        M2C_FIELD(var_s5, s32 *, 0) = 0xD9DFFFFF;
                        M2C_FIELD(var_s5, s32 *, 4) = 0;
                        temp_s5_5 = var_s5 + 8;
                        if (M2C_FIELD(var_s4, u16 *, 0x124) & 4) {
                            temp_v0_10 = M2C_FIELD(var_s4, u8 *, 0x10D);
                            var_a2_2 = temp_v0_10 * 2;
                            if ((temp_v0_10 * 2) >= 0x100) {
                                var_a2_2 = 0xFF;
                            }
                            temp_v0_11 = M2C_FIELD(var_s4, u8 *, 0x10E);
                            var_a1_2 = temp_v0_11 * 2;
                            if ((temp_v0_11 * 2) >= 0x100) {
                                var_a1_2 = 0xFF;
                            }
                            temp_v0_12 = M2C_FIELD(var_s4, u8 *, 0x10F);
                            var_a0_2 = temp_v0_12 * 2;
                            if ((temp_v0_12 * 2) >= 0x100) {
                                var_a0_2 = 0xFF;
                            }
                            temp_v0_13 = M2C_FIELD(var_s4, u8 *, 0x10C);
                            var_v1_3 = temp_v0_13 * 2;
                            if ((temp_v0_13 * 2) >= 0x100) {
                                var_v1_3 = 0xFF;
                            }
                        } else {
                            temp_v1_3 = M2C_FIELD(var_s4, u8 *, 0x10C);
                            temp_v0_14 = (s32) (M2C_FIELD(var_s4, u8 *, 0x10D) * temp_v1_3) >> 6;
                            var_a2_2 = temp_v0_14;
                            if (temp_v0_14 >= 0x100) {
                                var_a2_2 = 0xFF;
                            }
                            temp_v0_15 = (s32) (M2C_FIELD(var_s4, u8 *, 0x10E) * temp_v1_3) >> 6;
                            var_a1_2 = temp_v0_15;
                            if (temp_v0_15 >= 0x100) {
                                var_a1_2 = 0xFF;
                            }
                            temp_v0_16 = (s32) (M2C_FIELD(var_s4, u8 *, 0x10F) * temp_v1_3) >> 6;
                            var_a0_2 = temp_v0_16;
                            if (temp_v0_16 >= 0x100) {
                                var_a0_2 = 0xFF;
                            }
                            var_v1_3 = 0xFF;
                        }
                        M2C_FIELD(temp_s2, s8 *, 0xC) = (s8) var_a2_2;
                        M2C_FIELD(temp_s2, s8 *, 0xD) = (s8) var_a1_2;
                        M2C_FIELD(temp_s2, s8 *, 0xE) = (s8) var_a0_2;
                        M2C_FIELD(temp_s2, s8 *, 0xF) = var_v1_3;
                        M2C_FIELD(temp_s2, s8 *, 0x1C) = (s8) var_a2_2;
                        M2C_FIELD(temp_s2, s8 *, 0x1D) = (s8) var_a1_2;
                        M2C_FIELD(temp_s2, s8 *, 0x1E) = (s8) var_a0_2;
                        M2C_FIELD(temp_s2, s8 *, 0x1F) = var_v1_3;
                        M2C_FIELD(temp_s2, s8 *, 0x2C) = (s8) var_a2_2;
                        M2C_FIELD(temp_s2, s8 *, 0x2D) = (s8) var_a1_2;
                        M2C_FIELD(temp_s2, s8 *, 0x2E) = (s8) var_a0_2;
                        M2C_FIELD(temp_s2, s8 *, 0x2F) = var_v1_3;
                        M2C_FIELD(temp_s2, s8 *, 0x3C) = (s8) var_a2_2;
                        M2C_FIELD(temp_s2, s8 *, 0x3D) = (s8) var_a1_2;
                        M2C_FIELD(temp_s2, s8 *, 0x3E) = (s8) var_a0_2;
                        M2C_FIELD(temp_s2, s8 *, 0x3F) = var_v1_3;
                        temp_v1_4 = M2C_FIELD(var_s4, u16 *, 0x124);
                        if (temp_v1_4 & 0x400) {
                            if (temp_v1_4 & 8) {
                                temp_v1_5 = M2C_FIELD(temp_s3, u8 *, 0x14);
                                M2C_FIELD(temp_s2, s16 *, 0x18) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x28) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 8) = (s16) (s32) (((f32) temp_v1_5 - 0.5f) * 32.0f);
                                var_ft2 = -((f32) (temp_v1_5 - M2C_FIELD(temp_s3, s8 *, 0x16)) * M2C_FIELD(var_s4, f32 *, 0xE0));
                                M2C_FIELD(temp_s2, s16 *, 0x38) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x14) - 0.5f) * 32.0f);
                            } else {
                                M2C_FIELD(temp_s2, s16 *, 8) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x18) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x14) - 0.5f) * 32.0f);
                                M2C_FIELD(temp_s2, s16 *, 0x38) = -0x10;
                                var_ft2 = -((f32) M2C_FIELD(temp_s3, s8 *, 0x16) * M2C_FIELD(var_s4, f32 *, 0xE0));
                                M2C_FIELD(temp_s2, s16 *, 0x28) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x14) - 0.5f) * 32.0f);
                            }
                            if (M2C_FIELD(var_s4, u16 *, 0x124) & 0x10) {
                                temp_v1_6 = M2C_FIELD(temp_s3, u8 *, 0x15);
                                M2C_FIELD(temp_s2, s16 *, 0xA) = (s16) (s32) (((f32) temp_v1_6 - 0.5f) * 32.0f);
                                M2C_FIELD(temp_s2, s16 *, 0x2A) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x3A) = -0x10;
                                var_ft1 = -((f32) (temp_v1_6 - M2C_FIELD(temp_s3, s8 *, 0x17)) * M2C_FIELD(var_s4, f32 *, 0xE4));
                                M2C_FIELD(temp_s2, s16 *, 0x1A) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x15) - 0.5f) * 32.0f);
                            } else {
                                M2C_FIELD(temp_s2, s16 *, 0xA) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x1A) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x2A) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x15) - 0.5f) * 32.0f);
                                var_ft1 = -((f32) M2C_FIELD(temp_s3, s8 *, 0x17) * M2C_FIELD(var_s4, f32 *, 0xE4));
                                M2C_FIELD(temp_s2, s16 *, 0x3A) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x15) - 0.5f) * 32.0f);
                            }
                            sp20 = var_ft2;
                            sp28 = var_ft1;
                            sp24 = 0.0f;
                            sp30 = 0.0f;
                            sp34 = var_ft1;
                            sp2C = var_ft2 + ((f32) M2C_FIELD(temp_s3, u8 *, 0x14) * M2C_FIELD(var_s4, f32 *, 0xE0));
                            sp3C = 0.0f;
                            sp38 = var_ft2 + ((f32) M2C_FIELD(temp_s3, u8 *, 0x14) * M2C_FIELD(var_s4, f32 *, 0xE0));
                            sp44 = var_ft2;
                            sp48 = 0.0f;
                            sp40 = var_ft1 + ((f32) M2C_FIELD(temp_s3, u8 *, 0x15) * M2C_FIELD(var_s4, f32 *, 0xE4));
                            sp4C = var_ft1 + ((f32) M2C_FIELD(temp_s3, u8 *, 0x15) * M2C_FIELD(var_s4, f32 *, 0xE4));
                            setYawMtx(&sp50, M2C_FIELD(var_s4, f32 *, 0xE8));
                            sp80 = M2C_FIELD(var_s4, f32 *, 0xA4);
                            sp84 = M2C_FIELD(var_s4, f32 *, 0xA8);
                            sp88 = M2C_FIELD(var_s4, s32 *, 0xAC);
                            multiplyMtx4(&sp50, gViewMatrix, &sp50);
                        } else {
                            transformPointByMtx(gViewMatrix, var_s4 + 0xA4, &sp10);
                            if (M2C_FIELD(var_s4, u16 *, 0x124) & 8) {
                                temp_v1_7 = M2C_FIELD(temp_s3, u8 *, 0x14);
                                M2C_FIELD(temp_s2, s16 *, 0x18) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x28) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 8) = (s16) (s32) (((f32) temp_v1_7 - 0.5f) * 32.0f);
                                var_ft2_2 = -((f32) (temp_v1_7 - M2C_FIELD(temp_s3, s8 *, 0x16)) * M2C_FIELD(var_s4, f32 *, 0xE0));
                                M2C_FIELD(temp_s2, s16 *, 0x38) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x14) - 0.5f) * 32.0f);
                            } else {
                                M2C_FIELD(temp_s2, s16 *, 8) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x18) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x14) - 0.5f) * 32.0f);
                                M2C_FIELD(temp_s2, s16 *, 0x38) = -0x10;
                                var_ft2_2 = -((f32) M2C_FIELD(temp_s3, s8 *, 0x16) * M2C_FIELD(var_s4, f32 *, 0xE0));
                                M2C_FIELD(temp_s2, s16 *, 0x28) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x14) - 0.5f) * 32.0f);
                            }
                            if (M2C_FIELD(var_s4, u16 *, 0x124) & 0x10) {
                                temp_v1_8 = M2C_FIELD(temp_s3, u8 *, 0x15);
                                M2C_FIELD(temp_s2, s16 *, 0xA) = (s16) (s32) (((f32) temp_v1_8 - 0.5f) * 32.0f);
                                M2C_FIELD(temp_s2, s16 *, 0x2A) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x3A) = -0x10;
                                var_ft0 = (f32) (temp_v1_8 - M2C_FIELD(temp_s3, s8 *, 0x17)) * M2C_FIELD(var_s4, f32 *, 0xE4);
                                M2C_FIELD(temp_s2, s16 *, 0x1A) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x15) - 0.5f) * 32.0f);
                            } else {
                                M2C_FIELD(temp_s2, s16 *, 0xA) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x1A) = -0x10;
                                M2C_FIELD(temp_s2, s16 *, 0x2A) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x15) - 0.5f) * 32.0f);
                                var_ft0 = (f32) M2C_FIELD(temp_s3, s8 *, 0x17) * M2C_FIELD(var_s4, f32 *, 0xE4);
                                M2C_FIELD(temp_s2, s16 *, 0x3A) = (s16) (s32) (((f32) M2C_FIELD(temp_s3, u8 *, 0x15) - 0.5f) * 32.0f);
                            }
                            sp20 = var_ft2_2;
                            sp24 = var_ft0;
                            sp28 = sp18;
                            sp30 = var_ft0;
                            sp34 = sp18;
                            sp2C = var_ft2_2 + ((f32) M2C_FIELD(temp_s3, u8 *, 0x14) * M2C_FIELD(var_s4, f32 *, 0xE0));
                            sp38 = var_ft2_2 + ((f32) M2C_FIELD(temp_s3, u8 *, 0x14) * M2C_FIELD(var_s4, f32 *, 0xE0));
                            sp40 = sp18;
                            sp44 = var_ft2_2;
                            sp3C = var_ft0 - ((f32) M2C_FIELD(temp_s3, u8 *, 0x15) * M2C_FIELD(var_s4, f32 *, 0xE4));
                            sp4C = sp18;
                            sp48 = var_ft0 - ((f32) M2C_FIELD(temp_s3, u8 *, 0x15) * M2C_FIELD(var_s4, f32 *, 0xE4));
                            setRollMtx(&sp50, M2C_FIELD(var_s4, f32 *, 0xE8));
                            sp88 = 0;
                            sp80 = sp10;
                            sp84 = sp14;
                        }
                        transformVtxByMatrix(4, &sp20, temp_s2, &sp50);
                        M2C_FIELD(var_s5, s32 *, 8) = 0x01004008;
                        M2C_FIELD(temp_s5_5, s32 *, 4) = (s32) (temp_s2 - 0x80000000);
                        var_v1_2 = temp_s5_5 + 8;
                        M2C_FIELD(temp_s5_5, s32 *, 8) = 0x06000204;
                        M2C_FIELD(var_v1_2, s32 *, 4) = 0x406;
                    }
                    M2C_FIELD(var_v1_2, s32 *, 8) = 0xDF000000;
                    M2C_FIELD((var_v1_2 + 8), s32 *, 4) = 0;
                    temp_a0_2 = gDlWritePtr;
                    M2C_FIELD(temp_a0_2, s32 *, 0) = 0xDE000000;
                    gDlWritePtr = temp_a0_2 + 8;
                    M2C_FIELD(temp_a0_2, s32 *, 4) = (s32) (M2C_FIELD(((gDlCurrentSlot * 4) + var_s4), s32 *, 4) - 0x80000000);
                }
                var_s4 = M2C_FIELD(var_s4, s32 **, 0);
            } while (var_s4 != NULL);
        }
    }
}
