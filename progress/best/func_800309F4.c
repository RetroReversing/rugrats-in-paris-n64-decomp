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

void func_800309F4(void *arg0, s32 arg1, void *arg2) {
    s32 *temp_t7_10;
    s32 *temp_t7_15;
    s32 *temp_t7_5;
    s32 *var_a2_2;
    s32 temp_a0_6;
    s32 temp_a0_8;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a2;
    s32 temp_t8;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1_11;
    s32 temp_v1_13;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_a2_4;
    s32 var_s0;
    s32 var_t0;
    s32 var_t1;
    s32 var_t8;
    s32 var_t9;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_3;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_8;
    s32 var_v1_9;
    u32 temp_a0;
    u32 temp_a0_4;
    u32 temp_v1;
    u32 var_v1_7;
    u8 temp_a0_2;
    u8 temp_a0_3;
    u8 temp_a0_5;
    u8 temp_a0_7;
    u8 temp_v1_10;
    u8 temp_v1_12;
    u8 temp_v1_7;
    u8 var_a2_3;
    u8 var_v0_4;
    u8 var_v1_2;
    u8 var_v1_4;
    void *temp_t7;
    void *temp_t7_11;
    void *temp_t7_12;
    void *temp_t7_13;
    void *temp_t7_14;
    void *temp_t7_16;
    void *temp_t7_17;
    void *temp_t7_18;
    void *temp_t7_19;
    void *temp_t7_20;
    void *temp_t7_21;
    void *temp_t7_22;
    void *temp_t7_23;
    void *temp_t7_24;
    void *temp_t7_25;
    void *temp_t7_26;
    void *temp_t7_27;
    void *temp_t7_28;
    void *temp_t7_29;
    void *temp_t7_2;
    void *temp_t7_30;
    void *temp_t7_31;
    void *temp_t7_32;
    void *temp_t7_33;
    void *temp_t7_3;
    void *temp_t7_4;
    void *temp_t7_6;
    void *temp_t7_7;
    void *temp_t7_8;
    void *temp_t7_9;
    void *temp_v1_2;
    void *temp_v1_3;
    void *var_a3;
    void *var_t0_2;
    void *var_t1_2;
    void *var_t2;
    void *var_t3;
    void *var_t4;
    void *var_t7;
    void *var_t7_2;
    void *var_t7_3;

    var_t1 = 0;
    var_t0 = 0;
    M2C_FIELD(arg2, s32 *, 0) = 0xE7000000;
    M2C_FIELD(arg2, s32 *, 4) = 0;
    var_t7 = arg2 + 8;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0) & 0x70;
    var_s0 = 2;
    if (temp_v1 != 0x20) {
        if (temp_v1 < 0x21U) {
            temp_v1_2 = var_t7;
            if (temp_v1 != 0x10) {

            } else {
                var_t7 += 8;
                M2C_FIELD(temp_v1_2, s32 *, 0) = 0xE3001001;
                M2C_FIELD(temp_v1_2, s32 *, 4) = 0x8000;
            }
        } else if (temp_v1 == 0x40) {
            var_s0 = 0;
            goto block_10;
        }
    } else {
        var_s0 = 3;
block_10:
        temp_v1_3 = var_t7;
        var_t7 += 8;
        M2C_FIELD(temp_v1_3, s32 *, 0) = 0xE3001001;
        M2C_FIELD(temp_v1_3, s32 *, 4) = 0;
    }
    temp_v1_4 = M2C_FIELD(arg0, s32 *, 0) & 3;
    if (temp_v1_4 != 1) {
        if (temp_v1_4 != 2) {
            var_v1 = (s32) (M2C_FIELD(arg0, u8 *, 0x10) + 1) >> 1;
        } else {
            var_v1 = M2C_FIELD(arg0, u8 *, 0x10) * 2;
        }
        var_v0 = var_v1 & 7;
    } else {
        var_v0 = M2C_FIELD(arg0, u8 *, 0x10) & 7;
    }
    if (var_v0 == 0) {
        var_v1_2 = M2C_FIELD(arg0, u8 *, 0x10);
        var_a0 = 0;
        if (var_v1_2 != 0) {
            do {
                temp_v0 = var_v1_2 & 1;
                var_v1_2 = (u8) ((s32) var_v1_2 >> 1);
                var_a0 += temp_v0;
            } while (var_v1_2 != 0);
        }
        if (var_a0 == 1) {
            var_v1_3 = (s32) M2C_FIELD(arg0, u8 *, 0x10) >> 1;
            if (var_v1_3 != 0) {
                do {
                    var_v1_3 = var_v1_3 >> 1;
                    var_t1 += 1;
                } while (var_v1_3 != 0);
            }
        }
        var_v1_4 = M2C_FIELD(arg0, u8 *, 0x11);
        var_a0_2 = 0;
        if (var_v1_4 != 0) {
            do {
                temp_v0_2 = var_v1_4 & 1;
                var_v1_4 = (u8) ((s32) var_v1_4 >> 1);
                var_a0_2 += temp_v0_2;
            } while (var_v1_4 != 0);
        }
        if (var_a0_2 == 1) {
            var_v1_5 = (s32) M2C_FIELD(arg0, u8 *, 0x11) >> 1;
            if (var_v1_5 != 0) {
                do {
                    var_v1_5 = var_v1_5 >> 1;
                    var_t0 += 1;
                } while (var_v1_5 != 0);
            }
        }
        temp_v1_5 = M2C_FIELD(arg0, s32 *, 0) & 3;
        if (temp_v1_5 != 1) {
            if (temp_v1_5 != 2) {
                temp_t7 = var_t7 + 8;
                temp_t7_2 = temp_t7 + 8;
                temp_t7_3 = temp_t7_2 + 8;
                temp_v1_6 = var_s0 << 0x15;
                M2C_FIELD(var_t7, s32 *, 0) = (s32) (temp_v1_6 | 0xFD100000);
                M2C_FIELD(var_t7, s32 *, 4) = (s32) (arg1 - 0x80000000);
                M2C_FIELD(var_t7, s32 *, 8) = (s32) (temp_v1_6 | 0xF5100000);
                M2C_FIELD(temp_t7, s32 *, 4) = (s32) (((var_t0 & 0xF) << 0xE) | (((var_t1 & 0xF) * 0x10) | 0x07080200));
                M2C_FIELD(temp_t7, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_t7_2, s32 *, 4) = 0;
                M2C_FIELD(temp_t7_2, s32 *, 8) = 0xF3000000;
                temp_v1_7 = M2C_FIELD(arg0, u8 *, 0x10);
                temp_t7_4 = temp_t7_3 + 8;
                temp_a0 = temp_v1_7 >> 4;
                var_a2 = 0x800;
                if (temp_a0 != 0) {
                    var_a2 = temp_a0 + 0x7FF;
                }
                var_v1_6 = ((s32) ((temp_v1_7 * M2C_FIELD(arg0, u8 *, 0x11)) + 3) >> 2) - 1;
                if (var_v1_6 >= 0x800) {
                    var_v1_6 = 0x7FF;
                }
                temp_a1 = ((var_v1_6 & 0xFFF) << 0xC) | 0x07000000;
                if (temp_a0 != 0) {
                    var_v0_2 = temp_a1 | (var_a2 / (s32) temp_a0);
                } else {
                    var_v0_2 = temp_a1 | var_a2;
                }
                temp_t7_5 = temp_t7_4 + 8;
                var_a2_2 = temp_t7_5;
                var_t7_2 = temp_t7_5 + 8;
                M2C_FIELD(temp_t7_3, s32 *, 4) = var_v0_2;
                M2C_FIELD(temp_t7_3, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_t7_4, s32 *, 4) = 0;
                M2C_FIELD(var_a2_2, s32 *, 4) = (s32) (((var_t0 & 0xF) << 0xE) | (((var_t1 & 0xF) * 0x10) | 0x80200));
                var_a0_3 = var_s0 << 0x15;
                var_v0_3 = 0xF5000000;
                var_v1_7 = (u8) M2C_FIELD(arg0, u8 *, 0x10) >> 1;
            } else {
                temp_t7_6 = var_t7 + 8;
                temp_t7_7 = temp_t7_6 + 8;
                temp_t7_8 = temp_t7_7 + 8;
                temp_v1_8 = var_s0 << 0x15;
                M2C_FIELD(var_t7, s32 *, 0) = (s32) (temp_v1_8 | 0xFD100000);
                M2C_FIELD(var_t7, s32 *, 4) = (s32) (arg1 - 0x80000000);
                M2C_FIELD(var_t7, s32 *, 8) = (s32) (temp_v1_8 | 0xF5100000);
                M2C_FIELD(temp_t7_6, s32 *, 4) = (s32) (((var_t0 & 0xF) << 0xE) | (((var_t1 & 0xF) * 0x10) | 0x07080200));
                M2C_FIELD(temp_t7_6, s32 *, 8) = 0xE6000000;
                M2C_FIELD(temp_t7_7, s32 *, 4) = 0;
                M2C_FIELD(temp_t7_7, s32 *, 8) = 0xF3000000;
                temp_a0_2 = M2C_FIELD(arg0, u8 *, 0x10);
                temp_t7_9 = temp_t7_8 + 8;
                var_v0_4 = temp_a0_2;
                if ((s32) temp_a0_2 < 0) {
                    var_v0_4 = temp_a0_2 + 3;
                }
                temp_v0_3 = (s32) var_v0_4 >> 2;
                var_a1 = 0x800;
                if (temp_v0_3 > 0) {
                    var_a1 = temp_v0_3 + 0x7FF;
                }
                temp_a0_3 = M2C_FIELD(arg0, u8 *, 0x10);
                var_v1_8 = (temp_a0_3 * M2C_FIELD(arg0, u8 *, 0x11)) - 1;
                if (var_v1_8 >= 0x800) {
                    var_v1_8 = 0x7FF;
                }
                var_a2_3 = temp_a0_3;
                if ((s32) temp_a0_3 < 0) {
                    var_a2_3 = temp_a0_3 + 3;
                }
                temp_v0_4 = (s32) var_a2_3 >> 2;
                if (temp_v0_4 <= 0) {
                    var_v0_5 = var_a1 & 0xFFF;
                } else {
                    var_v0_5 = (var_a1 / temp_v0_4) & 0xFFF;
                }
                temp_t7_10 = temp_t7_9 + 8;
                var_a2_2 = temp_t7_10;
                var_t7_2 = temp_t7_10 + 8;
                M2C_FIELD(temp_t7_8, s32 *, 4) = (s32) (((var_v1_8 & 0xFFF) << 0xC) | 0x07000000 | var_v0_5);
                M2C_FIELD(temp_t7_8, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_t7_9, s32 *, 4) = 0;
                M2C_FIELD(var_a2_2, s32 *, 4) = (s32) (((var_t0 & 0xF) << 0xE) | (((var_t1 & 0xF) * 0x10) | 0x80200));
                var_a0_3 = var_s0 << 0x15;
                var_v0_3 = 0xF5100000;
                var_v1_7 = M2C_FIELD(arg0, u8 *, 0x10) * 2;
            }
        } else {
            temp_t7_11 = var_t7 + 8;
            temp_t7_12 = temp_t7_11 + 8;
            temp_t7_13 = temp_t7_12 + 8;
            temp_v1_9 = var_s0 << 0x15;
            M2C_FIELD(var_t7, s32 *, 0) = (s32) (temp_v1_9 | 0xFD100000);
            M2C_FIELD(var_t7, s32 *, 4) = (s32) (arg1 - 0x80000000);
            M2C_FIELD(var_t7, s32 *, 8) = (s32) (temp_v1_9 | 0xF5100000);
            M2C_FIELD(temp_t7_11, s32 *, 4) = (s32) (((var_t0 & 0xF) << 0xE) | (((var_t1 & 0xF) * 0x10) | 0x07080200));
            M2C_FIELD(temp_t7_11, s32 *, 8) = 0xE6000000;
            M2C_FIELD(temp_t7_12, s32 *, 4) = 0;
            M2C_FIELD(temp_t7_12, s32 *, 8) = 0xF3000000;
            temp_v1_10 = M2C_FIELD(arg0, u8 *, 0x10);
            temp_t7_14 = temp_t7_13 + 8;
            temp_a0_4 = temp_v1_10 >> 3;
            var_a2_4 = 0x800;
            if (temp_a0_4 != 0) {
                var_a2_4 = temp_a0_4 + 0x7FF;
            }
            var_v1_9 = ((s32) ((temp_v1_10 * M2C_FIELD(arg0, u8 *, 0x11)) + 1) >> 1) - 1;
            if (var_v1_9 >= 0x800) {
                var_v1_9 = 0x7FF;
            }
            temp_a1_2 = ((var_v1_9 & 0xFFF) << 0xC) | 0x07000000;
            if (temp_a0_4 != 0) {
                var_v0_6 = temp_a1_2 | (var_a2_4 / (s32) temp_a0_4);
            } else {
                var_v0_6 = temp_a1_2 | var_a2_4;
            }
            temp_t7_15 = temp_t7_14 + 8;
            var_a2_2 = temp_t7_15;
            var_t7_2 = temp_t7_15 + 8;
            M2C_FIELD(temp_t7_13, s32 *, 4) = var_v0_6;
            M2C_FIELD(temp_t7_13, s32 *, 8) = 0xE7000000;
            M2C_FIELD(temp_t7_14, s32 *, 4) = 0;
            var_v1_7 = (u32) M2C_FIELD(arg0, u8 *, 0x10);
            M2C_FIELD(var_a2_2, s32 *, 4) = (s32) (((var_t0 & 0xF) << 0xE) | (((var_t1 & 0xF) * 0x10) | 0x80200));
            var_a0_3 = var_s0 << 0x15;
            var_v0_3 = 0xF5080000;
        }
        *var_a2_2 = var_a0_3 | ((((u32) (var_v1_7 + 7) >> 3) << 9) | var_v0_3);
        M2C_FIELD(var_t7_2, s32 *, 0) = 0xF2000000;
        var_t7_3 = var_t7_2 + 8;
        M2C_FIELD(var_t7_2, s32 *, 4) = (s32) (((((M2C_FIELD(arg0, u8 *, 0x10) - 1) * 4) & 0xFFF) << 0xC) | (((M2C_FIELD(arg0, u8 *, 0x11) - 1) * 4) & 0xFFF));
    } else {
        temp_v1_11 = M2C_FIELD(arg0, s32 *, 0) & 3;
        if (temp_v1_11 != 1) {
            if (temp_v1_11 != 2) {
                temp_t7_16 = var_t7 + 8;
                temp_t7_17 = temp_t7_16 + 8;
                temp_t7_18 = temp_t7_17 + 8;
                temp_t7_19 = temp_t7_18 + 8;
                temp_t7_20 = temp_t7_19 + 8;
                temp_t7_21 = temp_t7_20 + 8;
                var_t7_3 = temp_t7_21 + 8;
                temp_a0_5 = M2C_FIELD(arg0, u8 *, 0x10);
                temp_a2 = var_s0 << 0x15;
                M2C_FIELD(var_t7, s32 *, 4) = (s32) (arg1 - 0x80000000);
                temp_t8 = temp_a0_5 - 1;
                temp_a0_6 = ((u32) (((s32) temp_a0_5 >> 1) + 7) >> 3) << 9;
                M2C_FIELD(var_t7, s32 *, 0) = (s32) (temp_a2 | (((((u32) (temp_a0_5 + 1) >> 1) - 1) & 0xFFF) | 0xFD080000));
                M2C_FIELD(var_t7, s32 *, 8) = (s32) (temp_a2 | (temp_a0_6 | 0xF5080000));
                M2C_FIELD(temp_t7_16, s32 *, 4) = 0x07080200;
                M2C_FIELD(temp_t7_16, s32 *, 8) = 0xE6000000;
                temp_a1_3 = ((M2C_FIELD(arg0, u8 *, 0x11) - 1) * 4) & 0xFFF;
                M2C_FIELD(temp_t7_17, s32 *, 4) = 0;
                M2C_FIELD(temp_t7_17, s32 *, 8) = 0xF4000000;
                M2C_FIELD(temp_t7_18, s32 *, 4) = (s32) ((((temp_t8 * 2) & 0xFFF) << 0xC) | (temp_a1_3 | 0x07000000));
                M2C_FIELD(temp_t7_18, s32 *, 8) = 0xE7000000;
                M2C_FIELD(temp_t7_19, s32 *, 4) = 0;
                M2C_FIELD(temp_t7_19, s32 *, 8) = (s32) (temp_a2 | (temp_a0_6 | 0xF5000000));
                M2C_FIELD(temp_t7_20, s32 *, 4) = 0x80200;
                M2C_FIELD(temp_t7_20, s32 *, 8) = 0xF2000000;
                M2C_FIELD(temp_t7_21, s32 *, 4) = (s32) ((((temp_t8 * 4) & 0xFFF) << 0xC) | temp_a1_3);
            } else {
                temp_t7_22 = var_t7 + 8;
                var_t0_2 = temp_t7_22;
                temp_t7_23 = temp_t7_22 + 8;
                var_a3 = temp_t7_23;
                temp_t7_24 = temp_t7_23 + 8;
                var_t1_2 = temp_t7_24;
                temp_t7_25 = temp_t7_24 + 8;
                var_t2 = temp_t7_25;
                temp_t7_26 = temp_t7_25 + 8;
                var_t3 = temp_t7_26;
                temp_t7_27 = temp_t7_26 + 8;
                var_t4 = temp_t7_27;
                var_t7_3 = temp_t7_27 + 8;
                temp_v1_12 = M2C_FIELD(arg0, u8 *, 0x10);
                temp_a1_4 = var_s0 << 0x15;
                M2C_FIELD(var_t7, s32 *, 4) = (s32) (arg1 - 0x80000000);
                var_t8 = temp_v1_12 - 1;
                var_t9 = M2C_FIELD(arg0, u8 *, 0x11) - 1;
                M2C_FIELD(var_t7, s32 *, 0) = (s32) (temp_a1_4 | ((var_t8 & 0xFFF) | 0xFD100000));
                var_a1_2 = temp_a1_4 | ((((u32) ((temp_v1_12 * 2) + 7) >> 3) << 9) | 0xF5100000);
                goto block_67;
            }
        } else {
            temp_t7_28 = var_t7 + 8;
            var_t0_2 = temp_t7_28;
            temp_t7_29 = temp_t7_28 + 8;
            var_a3 = temp_t7_29;
            temp_t7_30 = temp_t7_29 + 8;
            var_t1_2 = temp_t7_30;
            temp_t7_31 = temp_t7_30 + 8;
            var_t2 = temp_t7_31;
            temp_t7_32 = temp_t7_31 + 8;
            var_t3 = temp_t7_32;
            temp_t7_33 = temp_t7_32 + 8;
            var_t4 = temp_t7_33;
            var_t7_3 = temp_t7_33 + 8;
            temp_a0_7 = M2C_FIELD(arg0, u8 *, 0x10);
            temp_a1_5 = var_s0 << 0x15;
            M2C_FIELD(var_t7, s32 *, 4) = (s32) (arg1 - 0x80000000);
            var_t8 = temp_a0_7 - 1;
            var_t9 = M2C_FIELD(arg0, u8 *, 0x11) - 1;
            M2C_FIELD(var_t7, s32 *, 0) = (s32) (temp_a1_5 | ((var_t8 & 0xFFF) | 0xFD080000));
            var_a1_2 = temp_a1_5 | ((((u32) (temp_a0_7 + 7) >> 3) << 9) | 0xF5080000);
block_67:
            M2C_FIELD(var_t0_2, s32 *, 0) = var_a1_2;
            M2C_FIELD(var_t0_2, s32 *, 4) = 0x07080200;
            M2C_FIELD(var_a3, s32 *, 0) = 0xE6000000;
            temp_v1_13 = ((var_t8 * 4) & 0xFFF) << 0xC;
            temp_a0_8 = (var_t9 * 4) & 0xFFF;
            M2C_FIELD(var_a3, s32 *, 4) = 0;
            M2C_FIELD(var_t1_2, s32 *, 0) = 0xF4000000;
            M2C_FIELD(var_t1_2, s32 *, 4) = (s32) (temp_v1_13 | (temp_a0_8 | 0x07000000));
            M2C_FIELD(var_t2, s32 *, 0) = 0xE7000000;
            M2C_FIELD(var_t2, s32 *, 4) = 0;
            M2C_FIELD(var_t3, s32 *, 0) = var_a1_2;
            M2C_FIELD(var_t3, s32 *, 4) = 0x80200;
            M2C_FIELD(var_t4, s32 *, 0) = 0xF2000000;
            M2C_FIELD(var_t4, s32 *, 4) = (s32) (temp_v1_13 | temp_a0_8);
        }
    }
    M2C_FIELD(var_t7_3, s32 *, 0) = 0xDF000000;
    M2C_FIELD(var_t7_3, s32 *, 4) = 0;
}
