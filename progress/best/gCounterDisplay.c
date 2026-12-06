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

void transformAabbCorners(void *, u8); /* matched callee */
void transformBoxAabb(void *, s32, void *, void *); /* matched callee */
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
void vec3Normalize(void *, void *); /* matched callee */
void waitFrames(s32); /* matched callee */
M2C_UNK setSfxVolumeByDistance(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8012406C(void *, void *);              /* extern */
extern void *gLinkedPair;
extern s32 gSpriteSequenceFlags;

void gCounterDisplay(void) {
    s32 term;
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    s32 spE0;
    M2C_UNK sp18;
    M2C_UNK sp28;
    M2C_UNK sp58;
    f32 spB8;
    f32 spC0;
    f32 spC8;
    s32 spCC;
    f32 spD0;
    f32 spD8;
    u32 spF8;
    u32 spFC;
    void *sp104;
    u32 *sp10C;
    M2C_UNK *sp114;
    M2C_UNK *sp11C;
    M2C_UNK *var_a0_4;
    M2C_UNK *var_a3;
    M2C_UNK *var_fp;
    M2C_UNK *var_s7;
    M2C_UNK *var_t0;
    f32 temp_fs0;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    s32 var_s1_8;
    s32 var_s1_9;
    s32 var_s5;
    s32 var_s5_2;
    s32 var_s5_3;
    s32 var_s5_4;
    s32 var_s6_2;
    s32 var_s6_3;
    s32 var_v0_2;
    s8 *var_a0;
    s8 *var_s3;
    s8 *var_v0;
    u8 *temp_t2;
    u8 *var_a2_2;
    u8 *var_a2_3;
    u8 *var_a3_3;
    u8 *var_s2_2;
    u8 *var_s2_3;
    u8 *var_s2_4;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 *var_v1_3;
    void **var_a0_3;
    void **var_a2;
    void **var_s2;
    void **var_s3_2;
    void **var_s3_3;
    void **var_s3_4;
    void **var_t0_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s4;
    void *temp_s4_2;
    void *temp_s4_3;
    void *temp_s4_4;
    void *temp_s7;
    void *temp_t0;
    void *temp_v0;
    void *var_a3_2;
    void *var_t1;
    s32 temp;

    temp = gSpriteSequenceFlags & 0x100;
    if (temp) {
        do {
            waitFrames(1);
        } while (gSpriteSequenceFlags & 0x100);
    }
    sp11C = &sp18;
    sp10C = &spFC;
loop_3:
    waitFrames(1);
    var_s5 = 0;
    var_t0 = sp11C;
    var_a3 = sp11C;
    var_a2 = &gLinkedPair;
    do {
        temp_s4 = *var_a2;
        var_s1 = 3;
        if (temp_s4 != NULL) {
            M2C_FIELD(var_a3, s32 *, 0x10) = (s32) M2C_FIELD(temp_s4, s32 *, 0xA0);
            M2C_FIELD(var_a3, s32 *, 0x14) = (s32) M2C_FIELD(temp_s4, s32 *, 0xA4);
            M2C_FIELD(var_a3, s32 *, 0x18) = (s32) M2C_FIELD(temp_s4, s32 *, 0xA8);
        }
        var_v0 = (s8 *) var_t0 + 0xD3;
loop_7:
        *var_v0 = 0;
        var_s1 -= 1;
        var_v0 -= 1;
        if (var_s1 >= 0) {
            goto loop_7;
        }
        var_t0 += 1;
        var_a3 += 3;
        var_s5 += 1;
        var_a2 += 1;
    } while (var_s5 < 4);
    var_s5_2 = 0;
    var_s7 = sp11C;
    do {
        temp_s4_2 = *(&gLinkedPair + var_s5_2);
        if (temp_s4_2 != NULL) {
            var_s1_2 = var_s5_2 + 1;
            if (var_s1_2 < 4) {
                term = (s8 *) var_s7 + 0xD0;
                var_s3 = var_s1_2 + term;
                var_s2 = &(&gLinkedPair)[var_s1_2];
                do {
                    temp_s0 = *var_s2;
                    if ((temp_s0 != NULL) && (findPolyEdgeHit(temp_s4_2, temp_s0, &sp18, &spF8, sp10C) & 0xFF)) {
                        *var_s3 = 1;
                    }
                    var_s3 += 1;
                    var_s1_2 += 1;
                    var_s2 += 1;
                } while (var_s1_2 < 4);
            }
        }
        var_s7 += 1;
        var_s5_2 += 1;
    } while (var_s5_2 < 4);
    var_s5_3 = 3;
    var_t1 = sp11C + 0xC;
    do {
        var_s1_3 = var_s5_3 + 1;
        if (var_s1_3 < 4) {
            temp_t0 = var_t1 + 0xD0;
            var_a3_2 = (var_s1_3 * 4) + sp11C;
            var_a2_2 = var_s1_3 + temp_t0;
            do {
                if (*var_a2_2 != 0) {
                    var_a1 = var_s1_3 + 1;
                    if (var_a1 < 4) {
                        var_v1 = var_a1 + (var_a3_2 + 0xD0);
                        var_a0 = var_a1 + temp_t0;
                        do {
                            if (*var_v1 != 0) {
                                *var_a0 = 1;
                                *var_v1 = 0;
                            }
                            var_v1 += 1;
                            var_a1 += 1;
                            var_a0 += 1;
                        } while (var_a1 < 4);
                    }
                }
                var_a3_2 += 4;
                var_s1_3 += 1;
                var_a2_2 += 1;
            } while (var_s1_3 < 4);
        }
        var_s5_3 -= 1;
        var_t1 -= 4;
    } while (var_s5_3 >= 0);
    var_fp = sp11C;
    var_s5_4 = 0;
    sp114 = &sp28;
    do {
        temp_s4_3 = *(&gLinkedPair + var_s5_4);
        if (temp_s4_3 == NULL) {
            var_fp += 1;
        } else {
            var_a0_2 = 0;
            var_s1_4 = var_s5_4 + 1;
            sp104 = M2C_FIELD(temp_s4_3, M2C_UNK **, 0x1EC);
            if (var_s1_4 < 4) {
                var_v1_2 = var_s1_4 + ((s8 *) var_fp + 0xD0);
                do {
                    var_s1_4 += 1;
                    var_a0_2 += *var_v1_2 != 0;
                    var_v1_2 += 1;
                } while (var_s1_4 < 4);
            }
            if (var_a0_2 != 0) {
                if (M2C_FIELD(sp104, s32 *, 0x14) == 2) {
                    if (M2C_FIELD(temp_s4_3, s32 *, 0x1E8) > 0) {
                        M2C_FIELD(sp104, s32 *, 0x14) = 0;
                    } else {
                        M2C_FIELD(sp104, s32 *, 0x14) = 3;
                    }
                }
                temp_fs0 = (__repair_pin_0 = 1.0f) / (f32) var_a0_2;
                var_s1_5 = var_s5_4;
                var_v1_3 = (s8 *) var_fp + 0xD0 + var_s5_4;
                *var_v1_3 = 1;
                spB8 = 0.0f;
                spC0 = 0.0f;
                temp_ft0 = (__repair_pin_0 = 1.0f) / (f32) (var_a0_2 + 1);
                if (var_s5_4 < 4) {
                    var_a0_3 = &(&gLinkedPair)[var_s5_4];
                    do {
                        if (*var_v1_3 != 0) {
                            temp_s0_2 = *var_a0_3;
                            spB8 += M2C_FIELD(temp_s0_2, f32 *, 0x68);
                            spC0 += M2C_FIELD(temp_s0_2, f32 *, 0x70);
                        }
                        var_a0_3 += 1;
                        var_s1_5 += 1;
                        var_v1_3 += 1;
                    } while (var_s1_5 < 4);
                }
                temp_s7 = (s8 *) var_fp + 0xD0;
                spB8 *= temp_ft0;
                spC0 *= temp_ft0;
                var_v0_2 = var_s5_4 < 4;
                do {
                    var_s1_6 = var_s5_4;
                    if (var_v0_2 != 0) {
                        var_s3_2 = &(&gLinkedPair)[var_s5_4];
                        var_s2_2 = var_s5_4 + temp_s7;
                        do {
                            if (*var_s2_2 != 0) {
                                temp_s0_3 = *var_s3_2;
                                spCC = 0;
                                spC8 = M2C_FIELD(temp_s0_3, f32 *, 0x68) - spB8;
                                spD0 = M2C_FIELD(temp_s0_3, f32 *, 0x70) - spC0;
                                vec3Normalize(&spC8, &spD8);
                                temp_fv1 = spD8 * (__repair_pin_1 = 12.8f);
                                temp_fv0 = spE0 * (__repair_pin_1 = 12.8f);
                                spC8 = temp_fv1;
                                spD0 = temp_fv0;
                                M2C_FIELD(temp_s0_3, f32 *, 0x68) = (f32) (M2C_FIELD(temp_s0_3, f32 *, 0x68) + temp_fv1);
                                M2C_FIELD(temp_s0_3, f32 *, 0x70) = (f32) (M2C_FIELD(temp_s0_3, f32 *, 0x70) + temp_fv0);
                                copyOrBuildMtx(0, temp_s0_3 + 0x68, M2C_FIELD(temp_s0_3, s32 *, 4) + 0x14);
                                transformAabbCorners(temp_s0_3, 0U);
                                transformBoxAabb(temp_s0_3 + 0x1A8, M2C_FIELD(temp_s0_3, s32 *, 4) + 0x14, temp_s0_3 + 0x1C0, &sp58);
                            }
                            var_s3_2 += 1;
                            var_s1_6 += 1;
                            var_s2_2 += 1;
                        } while (var_s1_6 < 4);
                    }
                    var_s1_7 = var_s5_4 + 1;
                    var_s6_2 = 0;
                    if (var_s1_7 < 4) {
                        var_s3_3 = &(&gLinkedPair)[var_s1_7];
                        var_s2_3 = var_s1_7 + temp_s7;
                        do {
                            if ((*var_s2_3 != 0) && (findPolyEdgeHit(temp_s4_3, *var_s3_3, sp11C, &spF8, sp10C) & 0xFF)) {
                                var_s6_2 = 1;
                            }
                            var_s3_3 += 1;
                            var_s1_7 += 1;
                            var_s2_3 += 1;
                        } while (var_s1_7 < 4);
                    }
                    var_v0_2 = var_s5_4 < 4;
                } while (var_s6_2 & 0xFF);
                var_s1_8 = var_s5_4;
                if (var_v0_2 != 0) {
                    var_s6_3 = var_s5_4 * 0xC;
                    var_s2_4 = var_s5_4 + ((s8 *) var_fp + 0xD0);
                    var_s3_4 = &(&gLinkedPair)[var_s5_4];
                    do {
                        if (*var_s2_4 != 0) {
                            temp_s0_4 = *var_s3_4;
                            M2C_FIELD(temp_s0_4, s32 *, 0xA0) = 0;
                            M2C_FIELD(temp_s0_4, s32 *, 0xA4) = 0;
                            M2C_FIELD(temp_s0_4, s32 *, 0xA8) = 0;
                            M2C_FIELD(sp104, s32 *, 0xC) = 0x13;
                            M2C_FIELD(M2C_FIELD(temp_s0_4, M2C_UNK **, 0x1EC), s32 *, 0xC) = 0x13;
                            if (temp_s4_3 != temp_s0_4) {
                                func_8012406C(temp_s4_3, temp_s0_4);
                                setSfxVolumeByDistance(0x30, temp_s4_3 + 0x68, 0x43800000, 0x45A00000);
                            }
                            temp_v0 = sp114 + var_s6_3;
                            M2C_FIELD(temp_v0, f32 *, 0) = (f32) (M2C_FIELD(temp_v0, f32 *, 0) * temp_fs0);
                            M2C_FIELD(temp_v0, f32 *, 4) = (f32) (M2C_FIELD(temp_v0, f32 *, 4) * temp_fs0);
                            M2C_FIELD(temp_v0, f32 *, 8) = (f32) (M2C_FIELD(temp_v0, f32 *, 8) * temp_fs0);
                        }
                        var_s6_3 += 0xC;
                        var_s3_4 += 1;
                        var_s1_8 += 1;
                        var_s2_4 += 1;
                    } while (var_s1_8 < 4);
                    var_s1_9 = var_s5_4;
                    if (var_s5_4 < 4) {
                        var_t0_2 = &(&gLinkedPair)[var_s5_4];
                        temp_t2 = (s8 *) var_fp + 0xD0;
                        var_a3_3 = var_s5_4 + temp_t2;
                        do {
                            if (*var_a3_3 != 0) {
                                var_s1_2 = 0;
                                var_a0_4 = sp114;
                                var_a2_3 = temp_t2;
                                do {
                                    if ((*var_a2_3 != 0) & (var_s1_2 != var_s1_9)) {
                                        temp_s4_4 = *var_t0_2;
                                        M2C_FIELD(temp_s4_4, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s4_4, f32 *, 0xA0) + M2C_FIELD(var_a0_4, f32 *, var_s1_2 * 0xC));
                                        M2C_FIELD(temp_s4_4, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s4_4, f32 *, 0xA4) + M2C_FIELD(var_a0_4, f32 *, var_s1_2 * 0xC + 4));
                                        M2C_FIELD(temp_s4_4, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s4_4, f32 *, 0xA8) + M2C_FIELD(var_a0_4, f32 *, var_s1_2 * 0xC + 8));
                                    }
                                    var_s1_2 += 1;
                                    var_a2_3 += 1;
                                } while (var_s1_2 < 4);
                            }
                            var_t0_2 += 1;
                            var_s1_9 += 1;
                            var_a3_3 += 1;
                        } while (var_s1_9 < 4);
                    }
                }
            }
            var_fp += 1;
        }
        var_s5_4 += 1;
    } while (var_s5_4 < 4);
    goto loop_3;
}
