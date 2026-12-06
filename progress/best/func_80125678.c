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

s32 aabbOverlaps(void *, void *); /* matched callee */
void applyEntityTracks(void *); /* matched callee */
void computePointLighting(void *, u8 *); /* matched callee */
void endCurrentTask(void); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
s32 allocZeroedChunk(void); /* matched callee */
void collectOverlapSlots(void *, s32); /* matched callee */
void transformBoxAabb(void *, s32, void *, void *); /* matched callee */
void initTrackTiming(void *, s32, s32, s32, s32, s32); /* matched callee */
void spawnObjSlotAlt3(void *, f32, s32); /* matched callee */
void scaleObjectAxes(void *); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
void releaseNodeSlot(void *); /* matched callee */
s32 sampleLightLevel(s32, s32, s32); /* matched callee */
s32 heapFree(s32); /* matched callee */
void integrateObjMotion(void *); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
void segmentHitsEntity(void *, s32 *, void *, s32, s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
void spawnGroundPuffs(void *, f32, u16, u16); /* matched callee */
void transformAabbCorners(void *, u8); /* matched callee */
M2C_UNK setSfxVolumeByDistance(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK waitFrames(M2C_UNK);                        /* extern */

void func_80125678(void) {
    s32 sp90;
    s32 sp299;
    s32 sp29A;
    M2C_UNK sp18;
    M2C_UNK sp78;
    f32 sp88;
    M2C_UNK sp98;
    f32 sp278[3];
    f32 sp288[3];
    u8 sp298;
    s32 sp2A0;
    s32 sp2AC;
    s32 sp2B4;
    M2C_UNK *var_s2;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f4;
    f32 temp_f6;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_s1;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 temp_v1;
    s32 var_s3;
    void **var_s0_2;
    void *temp_s0;
    void *temp_s1_2;
    void *temp_s2;
    void *temp_s4;
    void *temp_s6;
    void *temp_s7;
    void *temp_v0;
    void *temp_v0_2;
    void *var_fp;
    void *var_s0;

    temp_s7 = M2C_FIELD(*(void **)0x80117824, M2C_UNK **, 0x24);
    sp2AC = 0;
    if (M2C_FIELD(temp_s7, s32 *, 0) > 0) {
        var_s2 = &sp98;
        var_s0 = temp_s7;
        do {
            temp_s1 = allocZeroedChunk();
            M2C_FIELD(temp_s1, M2C_UNK **, 4) = newModelInstance(NULL, 0, 0, 0);
            temp_v0 = spawnEffectObject(0xFEED, 0x1F000003, M2C_FIELD(temp_s7, f32 *, 8), 128.0f, M2C_FIELD(temp_s7, f32 *, 0x10), 0);
            M2C_FIELD(temp_v0, f32 *, 0xE0) = 3.0f;
            M2C_FIELD(temp_v0, f32 *, 0xE4) = 5.0f;
            temp_v1 = M2C_FIELD(((*(s32 *)0x80127A24 * 4) + 0x80060000), s32 *, -0x5CF0) | 0x80000000;
            M2C_FIELD(temp_v0, s32 *, 0x110) = temp_v1;
            M2C_FIELD(temp_v0, s32 *, 0x10C) = temp_v1;
            temp_v0_2 = spawnEffectObject(0xFEED, 0x1F000009, M2C_FIELD(temp_s7, f32 *, 8) + 32.0f, 0.0f, M2C_FIELD(temp_s7, f32 *, 0x10) + 32.0f, 0x404);
            M2C_FIELD(temp_v0_2, s8 *, 0x10D) = 0xF;
            M2C_FIELD(temp_v0_2, s8 *, 0x10E) = 0xF;
            M2C_FIELD(temp_v0_2, s8 *, 0x10F) = 0x1E;
            M2C_FIELD(temp_v0_2, s8 *, 0x10C) = 0x40;
            M2C_FIELD(temp_v0_2, f32 *, 0xE0) = 2.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0xE4) = 2.0f;
            M2C_FIELD(temp_v0_2, f32 *, 0xE8) = 0.7853981f;
            M2C_FIELD(var_s0, s32 *, 0x14) = temp_s1;
            M2C_FIELD(var_s0, M2C_UNK **, 0x3C) = temp_v0;
            M2C_FIELD(var_s0, M2C_UNK **, 0x64) = temp_v0_2;
            M2C_FIELD(temp_s1, s32 *, 0x194) = 4;
            M2C_FIELD(temp_s1, M2C_UNK **, 0x198) = var_s2;
            M2C_FIELD(temp_s1, s32 *, 0x19C) = 0;
            M2C_FIELD(temp_s1, f32 *, 0x6C) = 128.0f;
            M2C_FIELD(temp_s1, f32 *, 0x68) = (f32) M2C_FIELD(temp_s7, f32 *, 8);
            M2C_FIELD(temp_s1, f32 *, 0x1AC) = 0.0f;
            M2C_FIELD(temp_s1, f32 *, 0x1B4) = 25.6f;
            M2C_FIELD(temp_s1, f32 *, 0x1B8) = 102.4f;
            M2C_FIELD(temp_s1, f32 *, 0x1BC) = 25.6f;
            M2C_FIELD(temp_s1, f32 *, 0x1A8) = -25.6f;
            M2C_FIELD(temp_s1, f32 *, 0x1B0) = -25.6f;
            M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) M2C_FIELD(temp_s7, f32 *, 0x10);
            copyOrBuildMtx(0, temp_s1 + 0x68, M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14);
            transformBoxAabb(temp_s1 + 0x1A8, (s32) (M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14), temp_s1 + 0x1C0, &sp18);
            M2C_FIELD(temp_s1, f32 *, 0xA0) = (f32) randomSymmetric(0x500);
            M2C_FIELD(temp_s1, f32 *, 0xA4) = (f32) randomRange(0x500, 0x800);
            M2C_FIELD(temp_s1, f32 *, 0xA8) = (f32) randomSymmetric(0x500);
            M2C_FIELD(temp_s1, s32 *, 0x1E8) = 1;
            M2C_FIELD(temp_v0_2, f32 *, 0xA8) = 7.68f;
            M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x68) + 32.0f + (M2C_FIELD(temp_s1, f32 *, 0x6C) / 3.0f));
            temp_t0 = sp2AC + 1;
            sp2AC = temp_t0;
            M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x70) + 32.0f + (M2C_FIELD(temp_s1, f32 *, 0x6C) / 3.0f));
            initTrackTiming((void *) temp_s1, 0x46C80000, 0x40C90FDA, 0x3C, 0, 0);
            var_s2 += 0x30;
            var_s0 += 4;
        } while (temp_t0 < M2C_FIELD(temp_s7, s32 *, 0));
    }
    sp2B4 = 0x80808081;
    M2C_FIELD(temp_s7, s32 *, 4) = (s32) M2C_FIELD(temp_s7, s32 *, 0);
loop_4:
    waitFrames(1);
    sp2AC = 0;
    if (M2C_FIELD(temp_s7, s32 *, 0) > 0) {
        var_fp = temp_s7;
        do {
            temp_s1_2 = M2C_FIELD(var_fp, M2C_UNK **, 0x14);
            temp_s4 = M2C_FIELD(var_fp, M2C_UNK **, 0x3C);
            temp_s6 = M2C_FIELD(var_fp, M2C_UNK **, 0x64);
            if (((temp_s1_2 == NULL) | (temp_s4 == NULL)) == 0) {
                if (M2C_FIELD(temp_s4, u16 *, 0x124) & 0x20) {
                    releaseNodeSlot(M2C_FIELD(temp_s1_2, M2C_UNK **, 4));
                    heapFree((s32) temp_s1_2);
                    freeEffectObject(temp_s4);
                    freeEffectObject(temp_s6);
                    M2C_FIELD(var_fp, M2C_UNK **, 0x14) = NULL;
                    M2C_FIELD(var_fp, M2C_UNK **, 0x3C) = NULL;
                    M2C_FIELD(temp_s7, s32 *, 4) = (s32) (M2C_FIELD(temp_s7, s32 *, 4) - 1);
                } else {
                    spawnObjSlotAlt3(temp_s1_2, -2508.8f, 0);
                    applyEntityTracks(temp_s1_2);
                    integrateObjMotion(temp_s1_2);
                    scaleObjectAxes(temp_s1_2);
                    if ((M2C_FIELD(temp_s1_2, s32 *, 0x1E8) != 0) && (M2C_FIELD(temp_s1_2, f32 *, 0xA4) < 0.0f)) {
                        M2C_FIELD(temp_s1_2, s32 *, 0x1E8) = 0;
                    }
                    if (M2C_FIELD(temp_s1_2, f32 *, 0x6C) <= 0.0f) {
                        M2C_FIELD(temp_s1_2, f32 *, 0x6C) = 0.0f;
                        M2C_FIELD(temp_s1_2, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0xA4) * -0.5f);
                    }
                    copyOrBuildMtx(0, temp_s1_2 + 0x68, M2C_FIELD(temp_s1_2, M2C_UNK **, 4) + 0x14);
                    transformBoxAabb(temp_s1_2 + 0x1A8, (s32) (M2C_FIELD(temp_s1_2, M2C_UNK **, 4) + 0x14), temp_s1_2 + 0x1C0, &sp18);
                    transformAabbCorners(temp_s1_2, 0U);
                    collectOverlapSlots(temp_s1_2, 0);
                    sp2A0 = 0;
                    segmentHitsEntity(temp_s1_2, &sp2A0, &sp78, (s32) sp288, (s32) &sp88);
                    if (sp2A0 != 0) {
                        M2C_FIELD(temp_s1_2, f32 *, 0x68) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0x68) + sp88);
                        temp_f6 = M2C_FIELD(temp_s1_2, f32 *, 0xA0);
                        M2C_FIELD(temp_s1_2, f32 *, 0x70) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0x70) + sp90);
                        if (((temp_f6 * sp288[0]) + (M2C_FIELD(temp_s1_2, f32 *, 0xA4) * sp288[1]) + (M2C_FIELD(temp_s1_2, f32 *, 0xA8) * sp288[2])) < 0.0f) {
                            temp_f0 = -temp_f6;
                            sp278[0] = temp_f0;
                            temp_f0_2 = -M2C_FIELD(temp_s1_2, f32 *, 0xA4);
                            sp278[1] = temp_f0_2;
                            temp_f0_3 = -M2C_FIELD(temp_s1_2, f32 *, 0xA8);
                            temp_f4 = 2.0f * ((temp_f0 * sp288[0]) + (temp_f0_2 * sp288[1]) + (temp_f0_3 * sp288[2]));
                            sp278[2] = temp_f0_3;
                            M2C_FIELD(temp_s1_2, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0xA0) + (temp_f4 * sp288[0]));
                            M2C_FIELD(temp_s1_2, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0xA4) + (temp_f4 * sp288[1]));
                            M2C_FIELD(temp_s1_2, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0xA8) + (temp_f4 * sp288[2]));
                        }
                    }
                    computePointLighting(temp_s1_2 + 0x68, &sp298);
                    if (M2C_FIELD(temp_s1_2, s32 *, 0x1E8) == 0) {
                        var_s3 = 0;
                        if (temp_s1_2 != NULL) {
                            var_s0_2 = (void **)0x8009E928;
loop_21:
                            temp_s2 = *var_s0_2;
                            if (temp_s2 != NULL) {
                                if (!(aabbOverlaps(temp_s1_2 + 0x1C0, temp_s2 + 0x1C0) & 0xFF)) {
                                    goto block_25;
                                }
                                M2C_FIELD(temp_s4, u16 *, 0x124) = (u16) (M2C_FIELD(temp_s4, u16 *, 0x124) | 0x20);
                                M2C_FIELD(temp_s6, u16 *, 0x124) = (u16) (M2C_FIELD(temp_s6, u16 *, 0x124) | 0x20);
                                temp_s0 = temp_s4 + 0xA4;
                                M2C_FIELD(temp_s2, s32 *, 0x1E8) = (s32) (M2C_FIELD(temp_s2, s32 *, 0x1E8) + 1);
                                setSfxVolumeByDistance(0x31, temp_s0, 0x43800000, 0x45A00000);
                                spawnGroundPuffs(temp_s0, 0.0f, randomRange(0xA, 0xF) & 0xFFFF, 0U);
                            } else {
block_25:
                                var_s3 += 1;
                                var_s0_2 += 4;
                                if ((var_s3 < 4) & (temp_s1_2 != NULL)) {
                                    goto loop_21;
                                }
                            }
                        }
                    }
                    M2C_FIELD(temp_s4, f32 *, 0xA4) = (f32) M2C_FIELD(temp_s1_2, f32 *, 0x68);
                    M2C_FIELD(temp_s4, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s1_2, f32 *, 0x6C);
                    M2C_FIELD(temp_s4, f32 *, 0xAC) = (f32) M2C_FIELD(temp_s1_2, f32 *, 0x70);
                    temp_lo = M2C_FIELD(temp_s4, u8 *, 0x111) * sp298;
                    M2C_FIELD(temp_s4, s8 *, 0x10D) = (s8) ((s32) (MULT_HI(temp_lo, sp2B4) + temp_lo) >> 7);
                    temp_lo_2 = M2C_FIELD(temp_s4, u8 *, 0x112) * sp299;
                    M2C_FIELD(temp_s4, s8 *, 0x10E) = (s8) ((s32) (MULT_HI(temp_lo_2, sp2B4) + temp_lo_2) >> 7);
                    temp_lo_3 = M2C_FIELD(temp_s4, u8 *, 0x113) * sp29A;
                    M2C_FIELD(temp_s4, s8 *, 0x10F) = (s8) ((s32) (MULT_HI(temp_lo_3, sp2B4) + temp_lo_3) >> 7);
                    M2C_FIELD(temp_s6, f32 *, 0xA8) = 7.68f;
                    M2C_FIELD(temp_s6, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0x68) + 32.0f + (M2C_FIELD(temp_s1_2, f32 *, 0x6C) / 3.0f));
                    M2C_FIELD(temp_s6, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0x70) + 32.0f + (M2C_FIELD(temp_s1_2, f32 *, 0x6C) / 3.0f));
                    M2C_FIELD(temp_s6, s8 *, 0x10C) = sampleLightLevel((s32) (temp_s6 + 0xA4), 0, 0x40);
                }
            }
            var_fp += 4;
            temp_t0_2 = sp2AC + 1;
            sp2AC = temp_t0_2;
        } while (temp_t0_2 < M2C_FIELD(temp_s7, s32 *, 0));
    }
    if (M2C_FIELD(temp_s7, s32 *, 4) > 0) {
        goto loop_4;
    }
    endCurrentTask();
    goto loop_4;
}
