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

void *allocChunkData(s32);                           /* extern */
M2C_UNK heapReleaseBlock(void *);                      /* extern */
M2C_UNK popSecondaryNodeById(u8, void ***);                /* extern */

void func_80032364(void *arg0, void *arg1) {
    void **sp10;
    u8 sp1F;
    s32 sp24;
    s32 sp2C;
    s32 sp34;
    s32 sp3C;
    s32 sp44;
    s32 sp4C;
    s32 sp64;
    s16 temp_a0_10;
    s16 temp_v1_3;
    s16 temp_v1_4;
    s16 temp_v1_5;
    s16 var_t0;
    s16 var_t8;
    s32 temp_a3;
    s32 temp_a3_2;
    s32 temp_s5;
    s32 temp_t1;
    s32 temp_t1_2;
    s32 temp_t1_5;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1_2;
    s32 var_a0_4;
    s32 var_a1;
    s32 var_a1_3;
    s32 var_a2;
    s32 var_a2_2;
    s32 var_a3_2;
    s32 var_s3;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s5_3;
    s32 var_s7;
    s32 var_t1;
    s32 var_t2;
    s32 var_t4;
    s32 var_t4_2;
    s32 var_t5;
    s32 var_t6;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    u16 var_v0;
    u32 temp_a0_2;
    u8 temp_a0_3;
    u8 temp_t1_3;
    u8 temp_t1_4;
    u8 temp_t9;
    u8 temp_t9_2;
    u8 temp_v0;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 var_a3;
    u8 var_s4;
    void **temp_v1;
    void *temp_a0;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_v0_2;
    void *var_a0;
    void *var_a0_2;
    void *var_a0_3;
    void *var_a1_2;
    void *var_a1_4;
    void *var_s0;
    void *var_s0_2;
    void *var_s0_3;
    void *var_s0_4;

    temp_t9 = M2C_FIELD(arg1, u8 *, 0x15);
    temp_v0 = (M2C_FIELD(arg1, s32 *, 8) & 3) == 0;
    sp1F = temp_v0;
    if (temp_v0 != 0) {
        var_t1 = (s32) (M2C_FIELD(arg1, u8 *, 0x14) + 1) >> 1;
    } else {
        var_t1 = (s32) M2C_FIELD(arg1, u8 *, 0x14);
    }
    temp_t1 = (var_t1 + 7) & 0x1F8;
    var_s4 = temp_t9;
    if ((temp_t9 * temp_t1) < 0x801) {
        var_s7 = 1;
    } else {
        var_s4 = (u8) (0x800 / temp_t1);
        var_s7 = ((s32) temp_t9 / (s32) var_s4) + (((s32) temp_t9 % (s32) var_s4) != 0);
    }
    if ((M2C_FIELD(arg0, u16 *, 0x158) & 0x300) == 0x300) {
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 4);
        if (temp_a0 != NULL) {
            heapReleaseBlock(temp_a0);
        }
        temp_v0_2 = allocChunkData(((var_s7 * 0xA) + 0xC) * 8);
        M2C_FIELD(arg0, M2C_UNK **, 4) = temp_v0_2;
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s32 *, 0) = 0xE7000000;
            M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
            temp_a0_2 = M2C_FIELD(arg0, u32 *, 0x154);
            temp_s0 = temp_v0_2 + 8;
            if (temp_a0_2 == -1U) {
                popSecondaryNodeById(M2C_FIELD(arg0, u8 *, 0x110), &sp10);
                var_v0 = M2C_FIELD(arg0, u16 *, 0x112);
            } else {
                popSecondaryNodeById((u8) (temp_a0_2 >> 0x18), &sp10);
                var_v0 = M2C_FIELD(arg0, u16 *, 0x156);
            }
            temp_v1 = &sp10[var_v0];
            sp10 = temp_v1;
            temp_s0_2 = temp_s0 + 8;
            temp_s0_3 = temp_s0_2 + 8;
            M2C_FIELD(temp_v0_2, s32 *, 8) = 0xDE000000;
            M2C_FIELD(temp_s0, s32 *, 4) = (s32) (M2C_FIELD(*temp_v1, s32 *, 0xC) - 0x80000000);
            M2C_FIELD(temp_s0_2, s32 *, 4) = -1;
            M2C_FIELD(temp_s0, s32 *, 8) = 0xD7000002;
            M2C_FIELD(temp_s0_2, s32 *, 8) = 0xFC119623;
            M2C_FIELD(temp_s0_3, s32 *, 4) = 0xFF2FFFFF;
            temp_s0_4 = temp_s0_3 + 8;
            if (M2C_FIELD(arg0, u16 *, 0x158) & 4) {
                M2C_FIELD(temp_s0_3, s32 *, 8) = 0xE200001C;
                M2C_FIELD(temp_s0_4, s32 *, 4) = 0x504240;
                temp_v0_3 = M2C_FIELD(arg0, u8 *, 0x151);
                var_v1 = temp_v0_3 * 2;
                var_s0 = temp_s0_4 + 8;
                if ((temp_v0_3 * 2) >= 0x100) {
                    var_v1 = 0xFF;
                }
                temp_v0_4 = M2C_FIELD(arg0, u8 *, 0x152);
                var_a2 = temp_v0_4 * 2;
                if ((temp_v0_4 * 2) >= 0x100) {
                    var_a2 = 0xFF;
                }
                temp_v0_5 = M2C_FIELD(arg0, u8 *, 0x153);
                var_a1 = temp_v0_5 * 2;
                if ((temp_v0_5 * 2) >= 0x100) {
                    var_a1 = 0xFF;
                }
                var_a3 = M2C_FIELD(arg0, u8 *, 0x150);
                var_a0 = var_s0;
            } else {
                M2C_FIELD(temp_s0_3, s32 *, 8) = 0xE200001C;
                M2C_FIELD(temp_s0_4, s32 *, 4) = 0x0F0A7008;
                temp_a0_3 = M2C_FIELD(arg0, u8 *, 0x150);
                temp_v0_6 = (s32) (M2C_FIELD(arg0, u8 *, 0x151) * temp_a0_3) >> 6;
                var_v1 = temp_v0_6;
                var_s0 = temp_s0_4 + 8;
                if (temp_v0_6 >= 0x100) {
                    var_v1 = 0xFF;
                }
                temp_v0_7 = (s32) (M2C_FIELD(arg0, u8 *, 0x152) * temp_a0_3) >> 6;
                var_a2 = temp_v0_7;
                if (temp_v0_7 >= 0x100) {
                    var_a2 = 0xFF;
                }
                temp_v0_8 = (s32) (M2C_FIELD(arg0, u8 *, 0x153) * temp_a0_3) >> 6;
                var_a1 = temp_v0_8;
                if (temp_v0_8 >= 0x100) {
                    var_a1 = 0xFF;
                }
                var_a3 = 0xFF;
                var_a0 = var_s0;
            }
            M2C_FIELD(var_a0, s32 *, 0) = 0xFA00FFFF;
            M2C_FIELD(var_a0, s32 *, 4) = (s32) (var_a3 | ((var_v1 << 0x18) | ((var_a2 & 0xFF) << 0x10) | ((var_a1 & 0xFF) << 8)));
            temp_t9_2 = M2C_FIELD(arg1, u8 *, 0x15);
            temp_s0_5 = var_s0 + 8;
            if (sp1F != 0) {
                temp_s0_6 = temp_s0_5 + 8;
                temp_s0_7 = temp_s0_6 + 8;
                var_a1_2 = temp_s0_7;
                var_s0_2 = temp_s0_7 + 8;
                temp_t1_2 = (s32) (M2C_FIELD(arg1, u8 *, 0x14) + 1) >> 1;
                M2C_FIELD(var_s0, s32 *, 8) = (s32) (((temp_t1_2 - 1) & 0xFFF) | 0xFD480000);
                temp_v1_2 = ((u32) (temp_t1_2 + 7) >> 3) << 9;
                M2C_FIELD(temp_s0_5, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 0x80000000);
                M2C_FIELD(temp_s0_5, s32 *, 8) = (s32) (temp_v1_2 | 0xF5480000);
                M2C_FIELD(temp_s0_6, s32 *, 4) = 0x07080200;
                M2C_FIELD(temp_s0_6, s32 *, 8) = (s32) (temp_v1_2 | 0xF5400000);
            } else {
                temp_t1_3 = M2C_FIELD(arg1, u8 *, 0x14);
                temp_s0_8 = temp_s0_5 + 8;
                temp_s0_9 = temp_s0_8 + 8;
                var_a1_2 = temp_s0_9;
                var_s0_2 = temp_s0_9 + 8;
                M2C_FIELD(var_s0, s32 *, 8) = (s32) (((temp_t1_3 - 1) & 0xFFF) | 0xFD480000);
                M2C_FIELD(temp_s0_5, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 0xC) - 0x80000000);
                temp_v0_9 = (((u32) (temp_t1_3 + 7) >> 3) << 9) | 0xF5480000;
                M2C_FIELD(temp_s0_5, s32 *, 8) = temp_v0_9;
                M2C_FIELD(temp_s0_8, s32 *, 4) = 0x07080200;
                M2C_FIELD(temp_s0_8, s32 *, 8) = temp_v0_9;
            }
            M2C_FIELD(var_a1_2, s32 *, 4) = 0x80200;
            if (M2C_FIELD(arg0, u16 *, 0x158) & 8) {
                var_a3_2 = (s32) M2C_FIELD(arg0, f32 *, 0x118) - (M2C_FIELD(arg1, u8 *, 0x14) - M2C_FIELD(arg1, s8 *, 0x16));
            } else {
                var_a3_2 = (s32) M2C_FIELD(arg0, f32 *, 0x118) - M2C_FIELD(arg1, s8 *, 0x16);
            }
            if (M2C_FIELD(arg0, u16 *, 0x158) & 0x10) {
                var_v1_2 = (s32) M2C_FIELD(arg0, f32 *, 0x11C) - (M2C_FIELD(arg1, u8 *, 0x15) - M2C_FIELD(arg1, s8 *, 0x17));
            } else {
                var_v1_2 = (s32) M2C_FIELD(arg0, f32 *, 0x11C) - M2C_FIELD(arg1, s8 *, 0x17);
            }
            temp_t1_4 = M2C_FIELD(arg1, u8 *, 0x14);
            var_a2_2 = 0;
            temp_s5 = temp_t1_4 - 1;
            sp24 = temp_s5;
            temp_t1_5 = temp_t1_4 * 4;
            if (M2C_FIELD(arg0, u16 *, 0x158) & 8) {
                var_t8 = var_a3_2 * 4;
                var_t6 = temp_s5 << 5;
                var_s5 = -0x400;
            } else {
                var_t8 = var_a3_2 * 4;
                var_t6 = 0;
                var_s5 = 0x400;
            }
            sp2C = var_s5;
            if (M2C_FIELD(arg0, u16 *, 0x158) & 0x10) {
                var_t0 = ((var_v1_2 + temp_t9_2) - var_s4) * 4;
                var_s3 = (s32) var_s4 * -4;
                var_s5_2 = -0x400;
            } else {
                var_t0 = var_v1_2 * 4;
                var_s3 = var_s4 * 4;
                var_s5_2 = 0x400;
            }
            sp34 = var_s5_2;
            var_t5 = 0;
            if ((var_s7 - 1) > 0) {
                temp_v1_3 = var_t8 + temp_t1_5;
                var_t2 = var_t0 << 0x10;
                var_a0_2 = var_s0_2 - 4;
                sp3C = 0;
                sp44 = ((sp24 * 2) & 0xFFF) << 0xC;
                sp64 = ((sp24 * 4) & 0xFFF) << 0xC;
                sp4C = (temp_v1_3 & ((s32) ~temp_v1_3 >> 0x1F) & 0xFFF) << 0xC;
                do {
                    temp_a3 = (var_a2_2 + var_s4) - 1;
                    if (M2C_FIELD(arg0, u16 *, 0x158) & 0x10) {
                        var_t4 = temp_a3 << 5;
                    } else {
                        var_t4 = var_a2_2 << 5;
                    }
                    if (sp1F != 0) {
                        temp_a0_4 = var_a0_2 + 8;
                        M2C_FIELD(temp_a0_4, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(var_a0_2, s32 *, 8) = 0;
                        var_a0_3 = temp_a0_4 + 8;
                        M2C_FIELD(var_a0_3, s32 *, -4) = (s32) (sp3C | (((var_a2_2 * 4) & 0xFFF) | 0xF4000000));
                        var_v0_2 = ((temp_a3 * 4) & 0xFFF) | 0x07000000;
                        var_s5_3 = sp44;
                        var_s0_3 = var_s0_2 + 0x10;
                    } else {
                        temp_a0_5 = var_a0_2 + 8;
                        M2C_FIELD(temp_a0_5, s32 *, -4) = 0xE6000000;
                        M2C_FIELD(var_a0_2, s32 *, 8) = 0;
                        var_a0_3 = temp_a0_5 + 8;
                        M2C_FIELD(var_a0_3, s32 *, -4) = (s32) (0 | (((var_a2_2 * 4) & 0xFFF) | 0xF4000000));
                        var_v0_2 = ((temp_a3 * 4) & 0xFFF) | 0x07000000;
                        var_s5_3 = sp64;
                        var_s0_3 = var_s0_2 + 0x10;
                    }
                    M2C_FIELD(var_a0_3, s32 *, 0) = (s32) (var_s5_3 | var_v0_2);
                    temp_a0_6 = var_a0_3 + 8;
                    M2C_FIELD(temp_a0_6, s32 *, -4) = 0xE7000000;
                    M2C_FIELD(var_a0_3, s32 *, 8) = 0;
                    temp_a0_7 = temp_a0_6 + 8;
                    M2C_FIELD(temp_a0_7, s32 *, -4) = (s32) (0 | (((var_a2_2 * 4) & 0xFFF) | 0xF2000000));
                    temp_s0_10 = var_s0_3 + 0x18;
                    temp_v1_4 = var_t0 + (var_s4 * 4);
                    M2C_FIELD(temp_a0_6, s32 *, 8) = (s32) (sp64 | ((temp_a3 * 4) & 0xFFF));
                    temp_a0_8 = temp_a0_7 + 8;
                    M2C_FIELD(temp_a0_8, s32 *, -4) = (s32) (sp4C | ((temp_v1_4 & ((s32) ~temp_v1_4 >> 0x1F) & 0xFFF) | 0xE4000000));
                    M2C_FIELD(temp_a0_7, s32 *, 8) = (s32) (((var_t8 & ((s32) ~var_t8 >> 0x1F) & 0xFFC) << 0xC) | (var_t0 & ((s32) ~(var_t2 >> 0x10) >> 0x1F) & 0xFFF));
                    temp_a0_9 = temp_a0_8 + 8;
                    M2C_FIELD(temp_a0_9, s32 *, -4) = 0xE1000000;
                    if (var_t8 < 0) {
                        if (sp2C < 0) {
                            var_v0_3 = (s32) (var_t8 * sp2C) >> 7;
                            var_v1_3 = (s32) ~var_v0_3 >> 0x1F;
                        } else {
                            var_v0_3 = (s32) (var_t8 * sp2C) >> 7;
                            var_v1_3 = -(var_v0_3 < 1);
                        }
                        var_a1_3 = (var_t6 - (var_v0_3 & var_v1_3)) << 0x10;
                    } else {
                        var_a1_3 = var_t6 << 0x10;
                    }
                    var_v0_4 = var_t4 & 0xFFFF;
                    if (var_t0 < 0) {
                        temp_v0_10 = var_t2 >> 0x10;
                        if (sp34 < 0) {
                            temp_v0_11 = (s32) (temp_v0_10 * sp34) >> 7;
                            var_v0_4 = (var_t4 - (temp_v0_11 & ((s32) ~temp_v0_11 >> 0x1F))) & 0xFFFF;
                        } else {
                            temp_v0_12 = (s32) (temp_v0_10 * sp34) >> 7;
                            var_v0_4 = (var_t4 - (temp_v0_12 & -(temp_v0_12 < 1))) & 0xFFFF;
                        }
                    }
                    M2C_FIELD(temp_s0_10, s32 *, 4) = (s32) (var_a1_3 | var_v0_4);
                    var_a0_2 = temp_a0_9 + 8;
                    var_t2 += var_s3 << 0x10;
                    M2C_FIELD(var_a0_2, s32 *, -4) = 0xF1000000;
                    var_s0_2 = temp_s0_10 + 8 + 8;
                    var_a2_2 = temp_a3 + 1;
                    var_t5 += 1;
                    M2C_FIELD(temp_a0_9, s32 *, 8) = (s32) ((sp2C << 0x10) | (sp34 & 0xFFFF));
                    var_t0 += var_s3;
                } while (var_t5 < (var_s7 - 1));
            }
            temp_a3_2 = temp_t9_2 - 1;
            if (M2C_FIELD(arg0, u16 *, 0x158) & 0x10) {
                var_t4_2 = temp_a3_2 << 5;
            } else {
                var_t4_2 = var_a2_2 << 5;
            }
            if (sp1F != 0) {
                temp_s0_11 = var_s0_2 + 8;
                var_a1_4 = temp_s0_11;
                var_s0_4 = temp_s0_11 + 8;
                M2C_FIELD(var_s0_2, s32 *, 0) = 0xE6000000;
                M2C_FIELD(var_s0_2, s32 *, 4) = 0;
                M2C_FIELD(var_s0_2, s32 *, 8) = (s32) (((var_a2_2 * 4) & 0xFFF) | 0xF4000000);
                var_v1_4 = ((temp_a3_2 * 4) & 0xFFF) | 0x07000000;
                var_v0_5 = sp24 * 2;
            } else {
                temp_s0_12 = var_s0_2 + 8;
                var_a1_4 = temp_s0_12;
                var_s0_4 = temp_s0_12 + 8;
                M2C_FIELD(var_s0_2, s32 *, 0) = 0xE6000000;
                M2C_FIELD(var_s0_2, s32 *, 4) = 0;
                M2C_FIELD(var_s0_2, s32 *, 8) = (s32) (((var_a2_2 * 4) & 0xFFF) | 0xF4000000);
                var_v1_4 = ((temp_a3_2 * 4) & 0xFFF) | 0x07000000;
                var_v0_5 = sp24 * 4;
            }
            M2C_FIELD(var_a1_4, s32 *, 4) = (s32) (((var_v0_5 & 0xFFF) << 0xC) | var_v1_4);
            temp_s0_13 = var_s0_4 + 8;
            temp_s0_14 = temp_s0_13 + 8;
            temp_s0_15 = temp_s0_14 + 8;
            temp_s0_16 = temp_s0_15 + 8;
            M2C_FIELD(var_s0_4, s32 *, 0) = 0xE7000000;
            M2C_FIELD(var_s0_4, s32 *, 4) = 0;
            M2C_FIELD(var_s0_4, s32 *, 8) = (s32) (((var_a2_2 * 4) & 0xFFF) | 0xF2000000);
            M2C_FIELD(temp_s0_13, s32 *, 4) = (s32) ((((sp24 * 4) & 0xFFF) << 0xC) | ((temp_a3_2 * 4) & 0xFFF));
            temp_a0_10 = var_t8 + temp_t1_5;
            temp_v1_5 = var_t0 + ((temp_t9_2 - var_a2_2) * 4);
            M2C_FIELD(temp_s0_13, s32 *, 8) = (s32) (((temp_a0_10 & ((s32) ~temp_a0_10 >> 0x1F) & 0xFFF) << 0xC) | ((temp_v1_5 & ((s32) ~temp_v1_5 >> 0x1F) & 0xFFF) | 0xE4000000));
            M2C_FIELD(temp_s0_14, s32 *, 4) = (s32) (((var_t8 & ((s32) ~var_t8 >> 0x1F) & 0xFFC) << 0xC) | (var_t0 & ((s32) ~var_t0 >> 0x1F) & 0xFFF));
            M2C_FIELD(temp_s0_14, s32 *, 8) = 0xE1000000;
            if (var_t8 < 0) {
                if (sp2C < 0) {
                    var_v0_6 = (s32) (var_t8 * sp2C) >> 7;
                    var_v1_5 = (s32) ~var_v0_6 >> 0x1F;
                } else {
                    var_v0_6 = (s32) (var_t8 * sp2C) >> 7;
                    var_v1_5 = -(var_v0_6 < 1);
                }
                var_a0_4 = (var_t6 - (var_v0_6 & var_v1_5)) << 0x10;
            } else {
                var_a0_4 = var_t6 << 0x10;
            }
            var_v0_7 = var_t4_2 & 0xFFFF;
            if (var_t0 < 0) {
                if (sp34 < 0) {
                    temp_v0_13 = (s32) (var_t0 * sp34) >> 7;
                    var_v0_7 = (var_t4_2 - (temp_v0_13 & ((s32) ~temp_v0_13 >> 0x1F))) & 0xFFFF;
                } else {
                    temp_v0_14 = (s32) (var_t0 * sp34) >> 7;
                    var_v0_7 = (var_t4_2 - (temp_v0_14 & -(temp_v0_14 < 1))) & 0xFFFF;
                }
            }
            M2C_FIELD(temp_s0_15, s32 *, 4) = (s32) (var_a0_4 | var_v0_7);
            M2C_FIELD(temp_s0_15, s32 *, 8) = 0xF1000000;
            M2C_FIELD(temp_s0_16, s32 *, 4) = (s32) ((sp2C << 0x10) | (sp34 & 0xFFFF));
            M2C_FIELD(temp_s0_16, s32 *, 8) = 0xDF000000;
            M2C_FIELD((temp_s0_16 + 8), s32 *, 4) = 0;
        }
    }
}
