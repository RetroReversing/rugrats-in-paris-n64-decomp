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

M2C_UNK func_8001F210(void *, void *, s32);         /* extern */
s32 func_8001F86C();                                /* extern */
M2C_UNK func_8001FA94(s32, void *, M2C_UNK *);      /* extern */
M2C_UNK func_80022520(M2C_UNK *);                   /* extern */
M2C_UNK func_800234FC();         /* extern */
M2C_UNK func_80023A58(void *, s32, f32, void *);    /* extern */
M2C_UNK func_80023BE8(s32, s32, f32, void *);       /* extern */

s32 func_8001F3C8(void *arg0) {
    u8 sp10[0x48];
    f32 var_fs0;
    f32 var_fs1;
    s16 temp_v1;
    s32 temp_a2_2;
    s32 temp_s6;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_s5;
    s32 var_v0;
    u16 *temp_a0;
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_v0_2;
    u16 temp_v0_3;
    u16 var_v0_2;
    u32 temp_s4;
    u8 temp_v0;
    void *temp_a0_2;
    void *temp_s0;
    void *temp_s7;
    void *var_a0;
    void *var_a0_2;
    void *var_a1;
    void *var_s2;

    if (M2C_FIELD(arg0, u16 *, 0) & 2) {
        return func_8001F86C() & 0xFF;
    }
    func_80022520(sp10);
    temp_s7 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    if (!(M2C_FIELD(arg0, u16 *, 0) & 1) || (M2C_FIELD(arg0, s16 *, 6) == -1)) {
        temp_v1 = M2C_FIELD(arg0, s16 *, 4);
        temp_a2 = M2C_FIELD(temp_s7, u16 *, 0);
        if (temp_v1 >= (s32) temp_a2) {
            if (M2C_FIELD(arg0, u16 *, 0) & 4) {
                var_a2 = 0;
                goto block_11;
            }
            goto block_9;
        }
        if (temp_v1 < 0) {
            if (!(M2C_FIELD(arg0, u16 *, 0) & 4)) {
block_9:
                return 0;
            }
            var_a2 = temp_a2 - 1;
block_11:
            func_8001F210(M2C_FIELD(arg0, M2C_UNK **, 0xC), arg0, var_a2);
            goto block_12;
        }
block_12:
        var_s5 = 0;
        temp_s6 = -((M2C_FIELD(arg0, u16 *, 0) & 8) != 0) | 1;
        if ((s32) M2C_FIELD(temp_s7, u16 *, 2) > 0) {
            var_v0 = 0 * 4;
            do {
                temp_a0 = M2C_FIELD((var_v0 + temp_s7), u16 **, 4);
                temp_s0 = arg0 + ((*temp_a0 * 0xA4) + 0x14);
                temp_a0_2 = temp_a0 + ((M2C_FIELD(temp_s0, u16 *, 0) << 5) + 4);
                temp_v0 = M2C_FIELD(temp_a0_2, u8 *, 0);
                temp_s4 = temp_v0 & 0x3F;
                temp_a2_2 = temp_v0 & 0xC0;
                if (temp_a2_2 == 0x80) {
                    M2C_FIELD(temp_s0, f32 *, 8) = (f32) M2C_FIELD(temp_a0_2, f32 *, 4);
                    M2C_FIELD(temp_s0, f32 *, 0xC) = (f32) M2C_FIELD(temp_a0_2, f32 *, 8);
                    M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0xC);
                    M2C_FIELD(temp_s0, f32 *, 0x14) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x10);
                    M2C_FIELD(temp_s0, f32 *, 0x18) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x14);
                    M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x18);
                    M2C_FIELD(temp_s0, f32 *, 0x20) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                    func_800234FC(temp_s0 + 8, temp_s0 + 0x24, temp_a2_2);
                    M2C_FIELD(temp_s0, u16 *, 2) = 0U;
                    var_v0_2 = M2C_FIELD(temp_s0, u16 *, 0) + temp_s6;
                    M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) M2C_FIELD(temp_s0, f32 *, 0x18);
                    M2C_FIELD(temp_s0, f32 *, 0x58) = (f32) M2C_FIELD(temp_s0, f32 *, 0x1C);
                    M2C_FIELD(temp_s0, f32 *, 0x5C) = (f32) M2C_FIELD(temp_s0, f32 *, 0x20);
                    goto block_35;
                }
                if (temp_a2_2 == 0x40) {
                    var_a1 = temp_s0 + 0x24;
                    if (M2C_FIELD(temp_s0, u16 *, 2) == 0) {
                        M2C_FIELD(temp_s0, f32 *, 8) = (f32) M2C_FIELD(temp_a0_2, f32 *, 4);
                        M2C_FIELD(temp_s0, f32 *, 0xC) = (f32) M2C_FIELD(temp_a0_2, f32 *, 8);
                        M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0xC);
                        M2C_FIELD(temp_s0, f32 *, 0x14) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x10);
                        M2C_FIELD(temp_s0, f32 *, 0x18) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x14);
                        M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x18);
                        var_a0 = temp_s0 + 8;
                        M2C_FIELD(temp_s0, f32 *, 0x20) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                        goto block_32;
                    }
                    goto block_33;
                }
                if (((temp_a2_2 == 0) | (temp_a2_2 == 0xC0)) != 0) {
                    temp_v1_2 = temp_s4 & 0xFF;
                    if (M2C_FIELD(arg0, u16 *, 0) & 8) {
                        temp_a1 = M2C_FIELD(temp_s0, u16 *, 2);
                        if (temp_a1 == (temp_v1_2 - 1)) {
                            M2C_FIELD(temp_s0, f32 *, 8) = (f32) M2C_FIELD(temp_a0_2, f32 *, 4);
                            M2C_FIELD(temp_s0, f32 *, 0xC) = (f32) M2C_FIELD(temp_a0_2, f32 *, 8);
                            M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0xC);
                            M2C_FIELD(temp_s0, f32 *, 0x14) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x10);
                            M2C_FIELD(temp_s0, f32 *, 0x18) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x14);
                            M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x18);
                            var_a1 = temp_s0 + 0x24;
                            var_a0 = temp_s0 + 8;
                            M2C_FIELD(temp_s0, f32 *, 0x20) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                        } else {
                            var_fs0 = (f32) ((temp_v1_2 - temp_a1) - 1) / (f32) temp_v1_2;
                            var_s2 = temp_a0_2 + 0x20;
                            var_fs1 = 1.0f - var_fs0;
                            if (temp_a2_2 != 0xC0) {
                                var_a0_2 = temp_a0_2 + 4;
                                goto block_30;
                            }
                            goto block_28;
                            goto block_31;
                        }
                    } else {
                        temp_v0_2 = M2C_FIELD(temp_s0, u16 *, 2);
                        if (temp_v0_2 == 0) {
                            M2C_FIELD(temp_s0, f32 *, 8) = (f32) M2C_FIELD(temp_a0_2, f32 *, 4);
                            M2C_FIELD(temp_s0, f32 *, 0xC) = (f32) M2C_FIELD(temp_a0_2, f32 *, 8);
                            M2C_FIELD(temp_s0, f32 *, 0x10) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0xC);
                            M2C_FIELD(temp_s0, f32 *, 0x14) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x10);
                            M2C_FIELD(temp_s0, f32 *, 0x18) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x14);
                            M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x18);
                            var_a1 = temp_s0 + 0x24;
                            var_a0 = temp_s0 + 8;
                            M2C_FIELD(temp_s0, f32 *, 0x20) = (f32) M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                        } else {
                            var_fs0 = (f32) temp_v0_2 / (f32) temp_s4;
                            var_s2 = temp_a0_2 + 0x20;
                            var_fs1 = 1.0f - var_fs0;
                            if (temp_a2_2 == 0xC0) {
block_28:
                                func_80023BE8(temp_a0_2 + 4, temp_a0_2 + 0x24, var_fs0, temp_s0 + 8);
                            } else {
                                var_a0_2 = temp_a0_2 + 4;
block_30:
                                func_80023A58(var_a0_2, temp_a0_2 + 0x24, var_fs0, temp_s0 + 8);
                            }
block_31:
                            M2C_FIELD(temp_s0, f32 *, 0x18) = (f32) ((M2C_FIELD(temp_a0_2, f32 *, 0x14) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x14) * var_fs0));
                            M2C_FIELD(temp_s0, f32 *, 0x1C) = (f32) ((M2C_FIELD(temp_a0_2, f32 *, 0x18) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x18) * var_fs0));
                            var_a0 = temp_s0 + 8;
                            var_a1 = temp_s0 + 0x24;
                            M2C_FIELD(temp_s0, f32 *, 0x20) = (f32) ((M2C_FIELD(temp_a0_2, f32 *, 0x1C) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x1C) * var_fs0));
                        }
                    }
block_32:
                    func_800234FC(var_a0, var_a1);
                    M2C_FIELD(temp_s0, f32 *, 0x54) = (f32) M2C_FIELD(temp_s0, f32 *, 0x18);
                    M2C_FIELD(temp_s0, f32 *, 0x58) = (f32) M2C_FIELD(temp_s0, f32 *, 0x1C);
                    M2C_FIELD(temp_s0, f32 *, 0x5C) = (f32) M2C_FIELD(temp_s0, f32 *, 0x20);
block_33:
                    temp_v0_3 = M2C_FIELD(temp_s0, u16 *, 2) + 1;
                    M2C_FIELD(temp_s0, u16 *, 2) = temp_v0_3;
                    if ((u32) (temp_v0_3 & 0xFFFF) >= temp_s4) {
                        M2C_FIELD(temp_s0, u16 *, 2) = 0U;
                        var_v0_2 = M2C_FIELD(temp_s0, u16 *, 0) + temp_s6;
block_35:
                        M2C_FIELD(temp_s0, u16 *, 0) = var_v0_2;
                    }
                }
                var_s5 += 1;
                var_v0 = var_s5 * 4;
            } while (var_s5 < (s32) M2C_FIELD(temp_s7, u16 *, 2));
        }
        M2C_FIELD(arg0, s16 *, 6) = (s16) (u16) M2C_FIELD(arg0, s16 *, 4);
        M2C_FIELD(arg0, s16 *, 4) = (s16) ((u16) M2C_FIELD(arg0, s16 *, 4) + temp_s6);
        func_8001FA94(M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 8), s32 *, 4), arg0 + 0x14, sp10);
        /* Duplicate return node #38. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
