#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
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

s32 initTrackSet(void *, void *, s32);
s32 updateAnimBlend(void *);
void updateBoneWorldMtx(void *, void *, void *);
void setIdentityMtx(void *);
void quatToMatrix(void *, void *);
void quatLerpShortPath(void *, void *, f32, void *);
void quatSlerp(void *, void *, f32, void *);

s32 func_8001F3C8(void *arg0) {
    f32 sp10[16];
    f32 var_fs0;
    f32 var_fs1;
    s16 temp_v1;
    s32 temp_a2_2;
    s32 temp_s6;
    s32 temp_v1_2;
    s32 var_s5;
    u8 *temp_a0;
    u16 temp_a1;
    u16 temp_a2;
    u16 temp_v0_2;
    u32 temp_s4;
    u8 temp_v0;
    u8 *temp_a0_2;
    u8 *temp_s0;
    u8 *temp_s7;
    u8 *key1;
    u8 *var_s2;

    if (M2C_FIELD(arg0, u16 *, 0) & 2) {
        return updateAnimBlend(arg0) & 0xFF;
    }
    setIdentityMtx(sp10);
    temp_s7 = M2C_FIELD(arg0, u8 **, 0xC);
    if ((M2C_FIELD(arg0, u16 *, 0) & 1) && (M2C_FIELD(arg0, s16 *, 6) != -1)) {
        return 1;
    }
    {
        temp_v1 = M2C_FIELD(arg0, s16 *, 4);
        temp_a2 = M2C_FIELD(temp_s7, u16 *, 0);
        if (temp_v1 >= (s32) temp_a2) {
            if (M2C_FIELD(arg0, u16 *, 0) & 4) {
                initTrackSet(M2C_FIELD(arg0, void **, 0xC), arg0, 0);
            } else {
                return 0;
            }
        } else if (temp_v1 < 0) {
            if (!(M2C_FIELD(arg0, u16 *, 0) & 4)) {
                return 0;
            }
            initTrackSet(M2C_FIELD(arg0, void **, 0xC), arg0, temp_a2 - 1);
        }
        temp_s6 = (M2C_FIELD(arg0, u16 *, 0) & 8) ? -1 : 1;
        for (var_s5 = 0; var_s5 < (s32) M2C_FIELD(temp_s7, u16 *, 2); var_s5++) {
            temp_a0 = M2C_FIELD((var_s5 * 4 + temp_s7), u8 **, 4);
            temp_s0 = (u8 *)arg0 + ((*(u16 *)temp_a0 * 0xA4) + 0x14);
            temp_a0_2 = temp_a0 + ((M2C_FIELD(temp_s0, u16 *, 0) << 5) + 4);
            temp_v0 = M2C_FIELD(temp_a0_2, u8 *, 0);
            temp_s4 = temp_v0 & 0x3F;
            temp_a2_2 = temp_v0 & 0xC0;
            if (temp_a2_2 == 0x80) {
                M2C_FIELD(temp_s0, f32 *, 8) = M2C_FIELD(temp_a0_2, f32 *, 4);
                M2C_FIELD(temp_s0, f32 *, 0xC) = M2C_FIELD(temp_a0_2, f32 *, 8);
                M2C_FIELD(temp_s0, f32 *, 0x10) = M2C_FIELD(temp_a0_2, f32 *, 0xC);
                M2C_FIELD(temp_s0, f32 *, 0x14) = M2C_FIELD(temp_a0_2, f32 *, 0x10);
                M2C_FIELD(temp_s0, f32 *, 0x18) = M2C_FIELD(temp_a0_2, f32 *, 0x14);
                M2C_FIELD(temp_s0, f32 *, 0x1C) = M2C_FIELD(temp_a0_2, f32 *, 0x18);
                M2C_FIELD(temp_s0, f32 *, 0x20) = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                quatToMatrix(temp_s0 + 8, temp_s0 + 0x24);
                M2C_FIELD(temp_s0, f32 *, 0x54) = M2C_FIELD(temp_s0, f32 *, 0x18);
                M2C_FIELD(temp_s0, f32 *, 0x58) = M2C_FIELD(temp_s0, f32 *, 0x1C);
                M2C_FIELD(temp_s0, f32 *, 0x5C) = M2C_FIELD(temp_s0, f32 *, 0x20);
                M2C_FIELD(temp_s0, u16 *, 2) = 0U;
                M2C_FIELD(temp_s0, u16 *, 0) += temp_s6;
            } else if (temp_a2_2 == 0x40) {
                if (M2C_FIELD(temp_s0, u16 *, 2) == 0) {
                    M2C_FIELD(temp_s0, f32 *, 8) = M2C_FIELD(temp_a0_2, f32 *, 4);
                    M2C_FIELD(temp_s0, f32 *, 0xC) = M2C_FIELD(temp_a0_2, f32 *, 8);
                    M2C_FIELD(temp_s0, f32 *, 0x10) = M2C_FIELD(temp_a0_2, f32 *, 0xC);
                    M2C_FIELD(temp_s0, f32 *, 0x14) = M2C_FIELD(temp_a0_2, f32 *, 0x10);
                    M2C_FIELD(temp_s0, f32 *, 0x18) = M2C_FIELD(temp_a0_2, f32 *, 0x14);
                    M2C_FIELD(temp_s0, f32 *, 0x1C) = M2C_FIELD(temp_a0_2, f32 *, 0x18);
                    M2C_FIELD(temp_s0, f32 *, 0x20) = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                    quatToMatrix(temp_s0 + 8, temp_s0 + 0x24);
                    M2C_FIELD(temp_s0, f32 *, 0x54) = M2C_FIELD(temp_s0, f32 *, 0x18);
                    M2C_FIELD(temp_s0, f32 *, 0x58) = M2C_FIELD(temp_s0, f32 *, 0x1C);
                    M2C_FIELD(temp_s0, f32 *, 0x5C) = M2C_FIELD(temp_s0, f32 *, 0x20);
                }
                M2C_FIELD(temp_s0, u16 *, 2)++;
                if ((u32) M2C_FIELD(temp_s0, u16 *, 2) >= temp_s4) {
                    M2C_FIELD(temp_s0, u16 *, 2) = 0U;
                    M2C_FIELD(temp_s0, u16 *, 0) += temp_s6;
                }
            } else if ((temp_a2_2 == 0) || (temp_a2_2 == 0xC0)) {
                if (M2C_FIELD(arg0, u16 *, 0) & 8) {
                    if (M2C_FIELD(temp_s0, u16 *, 2) == ((u8) temp_s4 - 1)) {
                        M2C_FIELD(temp_s0, f32 *, 8) = M2C_FIELD(temp_a0_2, f32 *, 4);
                        M2C_FIELD(temp_s0, f32 *, 0xC) = M2C_FIELD(temp_a0_2, f32 *, 8);
                        M2C_FIELD(temp_s0, f32 *, 0x10) = M2C_FIELD(temp_a0_2, f32 *, 0xC);
                        M2C_FIELD(temp_s0, f32 *, 0x14) = M2C_FIELD(temp_a0_2, f32 *, 0x10);
                        M2C_FIELD(temp_s0, f32 *, 0x18) = M2C_FIELD(temp_a0_2, f32 *, 0x14);
                        M2C_FIELD(temp_s0, f32 *, 0x1C) = M2C_FIELD(temp_a0_2, f32 *, 0x18);
                        M2C_FIELD(temp_s0, f32 *, 0x20) = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                        quatToMatrix(temp_s0 + 8, temp_s0 + 0x24);
                        M2C_FIELD(temp_s0, f32 *, 0x54) = M2C_FIELD(temp_s0, f32 *, 0x18);
                        M2C_FIELD(temp_s0, f32 *, 0x58) = M2C_FIELD(temp_s0, f32 *, 0x1C);
                        M2C_FIELD(temp_s0, f32 *, 0x5C) = M2C_FIELD(temp_s0, f32 *, 0x20);
                    } else {
                        key1 = temp_a0_2;
                        var_s2 = key1 + 0x20;
                        var_fs0 = (f32) (((u8) temp_s4 - M2C_FIELD(temp_s0, u16 *, 2)) - 1) / (f32) (u8) temp_s4;
                        var_fs1 = 1.0f - var_fs0;
                        if (temp_a2_2 == 0xC0) {
                            quatSlerp(key1 + 4, key1 + 0x24, var_fs0, temp_s0 + 8);
                        } else {
                            quatLerpShortPath(key1 + 4, key1 + 0x24, var_fs0, temp_s0 + 8);
                        }
                        M2C_FIELD(temp_s0, f32 *, 0x18) = (M2C_FIELD(key1, f32 *, 0x14) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x14) * var_fs0);
                        M2C_FIELD(temp_s0, f32 *, 0x1C) = (M2C_FIELD(key1, f32 *, 0x18) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x18) * var_fs0);
                        M2C_FIELD(temp_s0, f32 *, 0x20) = (M2C_FIELD(key1, f32 *, 0x1C) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x1C) * var_fs0);
                        quatToMatrix(temp_s0 + 8, temp_s0 + 0x24);
                        M2C_FIELD(temp_s0, f32 *, 0x54) = M2C_FIELD(temp_s0, f32 *, 0x18);
                        M2C_FIELD(temp_s0, f32 *, 0x58) = M2C_FIELD(temp_s0, f32 *, 0x1C);
                        M2C_FIELD(temp_s0, f32 *, 0x5C) = M2C_FIELD(temp_s0, f32 *, 0x20);
                    }
                } else {
                    temp_v0_2 = M2C_FIELD(temp_s0, u16 *, 2);
                    if (temp_v0_2 == 0) {
                        M2C_FIELD(temp_s0, f32 *, 8) = M2C_FIELD(temp_a0_2, f32 *, 4);
                        M2C_FIELD(temp_s0, f32 *, 0xC) = M2C_FIELD(temp_a0_2, f32 *, 8);
                        M2C_FIELD(temp_s0, f32 *, 0x10) = M2C_FIELD(temp_a0_2, f32 *, 0xC);
                        M2C_FIELD(temp_s0, f32 *, 0x14) = M2C_FIELD(temp_a0_2, f32 *, 0x10);
                        M2C_FIELD(temp_s0, f32 *, 0x18) = M2C_FIELD(temp_a0_2, f32 *, 0x14);
                        M2C_FIELD(temp_s0, f32 *, 0x1C) = M2C_FIELD(temp_a0_2, f32 *, 0x18);
                        M2C_FIELD(temp_s0, f32 *, 0x20) = M2C_FIELD(temp_a0_2, f32 *, 0x1C);
                        quatToMatrix(temp_s0 + 8, temp_s0 + 0x24);
                        M2C_FIELD(temp_s0, f32 *, 0x54) = M2C_FIELD(temp_s0, f32 *, 0x18);
                        M2C_FIELD(temp_s0, f32 *, 0x58) = M2C_FIELD(temp_s0, f32 *, 0x1C);
                        M2C_FIELD(temp_s0, f32 *, 0x5C) = M2C_FIELD(temp_s0, f32 *, 0x20);
                    } else {
                        key1 = temp_a0_2;
                        var_s2 = key1 + 0x20;
                        var_fs0 = (f32) temp_v0_2 / (f32) (s32) temp_s4;
                        var_fs1 = 1.0f - var_fs0;
                        if (temp_a2_2 == 0xC0) {
                            quatSlerp(key1 + 4, key1 + 0x24, var_fs0, temp_s0 + 8);
                        } else {
                            quatLerpShortPath(key1 + 4, key1 + 0x24, var_fs0, temp_s0 + 8);
                        }
                        M2C_FIELD(temp_s0, f32 *, 0x18) = (M2C_FIELD(key1, f32 *, 0x14) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x14) * var_fs0);
                        M2C_FIELD(temp_s0, f32 *, 0x1C) = (M2C_FIELD(key1, f32 *, 0x18) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x18) * var_fs0);
                        M2C_FIELD(temp_s0, f32 *, 0x20) = (M2C_FIELD(key1, f32 *, 0x1C) * var_fs1) + (M2C_FIELD(var_s2, f32 *, 0x1C) * var_fs0);
                        quatToMatrix(temp_s0 + 8, temp_s0 + 0x24);
                        M2C_FIELD(temp_s0, f32 *, 0x54) = M2C_FIELD(temp_s0, f32 *, 0x18);
                        M2C_FIELD(temp_s0, f32 *, 0x58) = M2C_FIELD(temp_s0, f32 *, 0x1C);
                        M2C_FIELD(temp_s0, f32 *, 0x5C) = M2C_FIELD(temp_s0, f32 *, 0x20);
                    }
                }
                M2C_FIELD(temp_s0, u16 *, 2)++;
                if ((u32) M2C_FIELD(temp_s0, u16 *, 2) >= temp_s4) {
                    M2C_FIELD(temp_s0, u16 *, 2) = 0U;
                    M2C_FIELD(temp_s0, u16 *, 0) += temp_s6;
                }
            }
        }
        M2C_FIELD(arg0, s16 *, 6) = M2C_FIELD(arg0, s16 *, 4);
        M2C_FIELD(arg0, s16 *, 4) += temp_s6;
        updateBoneWorldMtx(M2C_FIELD(M2C_FIELD(arg0, void **, 8), void **, 4), (u8 *)arg0 + 0x14, sp10);
        return 1;
    }
    return 1;
}

