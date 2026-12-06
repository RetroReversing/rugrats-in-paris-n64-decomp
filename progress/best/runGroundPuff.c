/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2 -g, tried by autopilot */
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
s32 allocZeroedChunk(void); /* matched callee */
void applyEntityTracks(void *); /* matched callee */
void collectOverlapSlots(void *, s32); /* matched callee */
void computePointLighting(void *, u8 *); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
void endCurrentTask(void); /* matched callee */
void initTrackTiming(void *, s32, s32, s32, s32, s32); /* matched callee */
void integrateObjMotion(void *); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
u32 randomIndex(s32); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
s32 sampleLightLevel(s32, s32, s32); /* matched callee */
void scaleObjectAxes(void *); /* matched callee */
void segmentHitsEntity(void *, s32 *, void *, s32, s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
void spawnGroundPuffs(void *, f32, u16, u16); /* matched callee */
void spawnObjSlotAlt3(void *, f32, s32); /* matched callee */
void transformAabbCorners(void *, u8); /* matched callee */
void transformBoxAabb(void *, s32, void *, void *); /* matched callee */
void waitFrames(s32); /* matched callee */
M2C_UNK setSfxVolumeByDistance(M2C_UNK, void *, M2C_UNK, M2C_UNK); /* extern */

void runGroundPuff(void) {
    s32 sp90;
    s32 spE9;
    s32 spEA;
    M2C_UNK sp18;
    M2C_UNK sp78;
    f32 sp88;
    M2C_UNK sp98;
    f32 spC8[3];
    f32 spD8[3];
    u8 spE8;
    s32 spF0;
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f0_3;
    f32 temp_f4;
    f32 temp_f6;
    s32 temp_s1;
    s32 var_s2;
    s32 var_v0;
    void **var_s3;
    void *temp_s0;
    void *temp_s6;
    void *temp_s7;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_s1 = allocZeroedChunk();
    M2C_FIELD(temp_s1, M2C_UNK **, 4) = newModelInstance(NULL, 0, 0, 0);
    M2C_FIELD(temp_s1, u32 *, 0x1E8) = randomIndex(3);
    temp_v0 = spawnEffectObject(0xFEED, 0x1F000003, 0.0f, 1152.0f, 0.0f, 0);
    M2C_FIELD(temp_v0, f32 *, 0xE0) = 3.0f;
    M2C_FIELD(temp_v0, f32 *, 0xE4) = 5.0f;
    M2C_FIELD(temp_v0, s32 *, 0x110) = (s32) (M2C_FIELD(((M2C_FIELD(temp_s1, u32 *, 0x1E8) * 4) + 0x80120000), s32 *, 0x7970) | 0x80000000);
    temp_v0_2 = spawnEffectObject(0xFEED, 0x1F000009, 32.0f, 0.0f, 32.0f, 0x404);
    M2C_FIELD(temp_v0_2, s8 *, 0x10D) = 0xF;
    M2C_FIELD(temp_v0_2, s8 *, 0x10E) = 0xF;
    M2C_FIELD(temp_v0_2, s8 *, 0x10F) = 0x1E;
    M2C_FIELD(temp_v0_2, s8 *, 0x10C) = 0x40;
    M2C_FIELD(temp_v0_2, f32 *, 0xE0) = 2.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0xE4) = 2.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0xE8) = 0.7853981f;
    M2C_FIELD(temp_s1, s32 *, 0x194) = 4;
    M2C_FIELD(temp_s1, M2C_UNK **, 0x198) = &sp98;
    M2C_FIELD(temp_s1, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_s1, f32 *, 0x68) = (f32) randomSymmetric(0x300);
    M2C_FIELD(temp_s1, f32 *, 0x6C) = 1664.0f;
    M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) randomSymmetric(0x600);
    M2C_FIELD(temp_s1, f32 *, 0x1AC) = 0.0f;
    M2C_FIELD(temp_s1, f32 *, 0x1A8) = -25.6f;
    M2C_FIELD(temp_s1, f32 *, 0x1B0) = -25.6f;
    M2C_FIELD(temp_s1, f32 *, 0x1B4) = 25.6f;
    M2C_FIELD(temp_s1, f32 *, 0x1B8) = 102.4f;
    M2C_FIELD(temp_s1, f32 *, 0x1BC) = 25.6f;
    copyOrBuildMtx(0, temp_s1 + 0x68, M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14);
    transformBoxAabb(temp_s1 + 0x1A8, (s32) (M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14), temp_s1 + 0x1C0, &sp18);
    M2C_FIELD(temp_s1, f32 *, 0xA0) = (f32) randomSymmetric(0x200);
    M2C_FIELD(temp_s1, f32 *, 0xA4) = (f32) randomRange(0x100, 0x400);
    M2C_FIELD(temp_s1, f32 *, 0xA8) = (f32) randomSymmetric(0x300);
    M2C_FIELD(temp_v0_2, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x68) + 32.0f + (M2C_FIELD(temp_s1, f32 *, 0x6C) / 3.0f));
    M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x70) + 32.0f + (M2C_FIELD(temp_s1, f32 *, 0x6C) / 3.0f));
    initTrackTiming((void *) temp_s1, 0x46C80000, 0x40C90FDA, 0x3C, 0, 0);
    temp_s7 = M2C_FIELD(*(void **)0x80117824, M2C_UNK **, 0x24);
    temp_s6 = temp_v0 + 0xA4;
    M2C_FIELD(temp_s7, s32 *, 4) = temp_s1;
    M2C_FIELD(temp_s7, M2C_UNK **, 8) = temp_v0;
    M2C_FIELD(temp_s7, M2C_UNK **, 0xC) = temp_v0_2;
loop_1:
    waitFrames(1);
    spawnObjSlotAlt3((void *) temp_s1, -1254.4f, 0);
    applyEntityTracks((void *) temp_s1);
    integrateObjMotion((void *) temp_s1);
    scaleObjectAxes((void *) temp_s1);
    if (M2C_FIELD(temp_s1, f32 *, 0x6C) <= 0.0f) {
        M2C_FIELD(temp_s1, f32 *, 0x6C) = 0.0f;
        M2C_FIELD(temp_s1, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xA4) * -0.5f);
    }
    copyOrBuildMtx(0, temp_s1 + 0x68, M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14);
    transformBoxAabb(temp_s1 + 0x1A8, (s32) (M2C_FIELD(temp_s1, M2C_UNK **, 4) + 0x14), temp_s1 + 0x1C0, &sp18);
    transformAabbCorners((void *) temp_s1, 0U);
    collectOverlapSlots((void *) temp_s1, 0);
    spF0 = 0;
    segmentHitsEntity((void *) temp_s1, &spF0, &sp78, (s32) spD8, (s32) &sp88);
    if (spF0 != 0) {
        M2C_FIELD(temp_s1, f32 *, 0x68) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x68) + sp88);
        temp_f6 = M2C_FIELD(temp_s1, f32 *, 0xA0);
        M2C_FIELD(temp_s1, f32 *, 0x70) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x70) + sp90);
        if (((temp_f6 * spD8[0]) + (M2C_FIELD(temp_s1, f32 *, 0xA4) * spD8[1]) + (M2C_FIELD(temp_s1, f32 *, 0xA8) * spD8[2])) < 0.0f) {
            temp_f0 = -temp_f6;
            spC8[0] = temp_f0;
            temp_f0_2 = -M2C_FIELD(temp_s1, f32 *, 0xA4);
            spC8[1] = temp_f0_2;
            temp_f0_3 = -M2C_FIELD(temp_s1, f32 *, 0xA8);
            temp_f4 = 2.0f * ((temp_f0 * spD8[0]) + (temp_f0_2 * spD8[1]) + (temp_f0_3 * spD8[2]));
            spC8[2] = temp_f0_3;
            M2C_FIELD(temp_s1, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xA0) + (temp_f4 * spD8[0]));
            M2C_FIELD(temp_s1, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xA4) + (temp_f4 * spD8[1]));
            M2C_FIELD(temp_s1, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s1, f32 *, 0xA8) + (temp_f4 * spD8[2]));
        }
    }
    computePointLighting(temp_s1 + 0x68, &spE8);
    var_s2 = 0;
    var_s3 = (void **)0x8009E928;
    do {
        temp_s0 = *var_s3;
        if (temp_s0 == NULL) {
            var_s2 += 1;
        } else if (!(aabbOverlaps(temp_s1 + 0x1C0, temp_s0 + 0x1C0) & 0xFF)) {
            var_s2 += 1;
        } else {
            M2C_FIELD(temp_v0, u16 *, 0x124) = (u16) (M2C_FIELD(temp_v0, u16 *, 0x124) | 0x20);
            M2C_FIELD(temp_v0_2, u16 *, 0x124) = (u16) (M2C_FIELD(temp_v0_2, u16 *, 0x124) | 0x20);
            temp_v1 = M2C_FIELD(temp_s7, M2C_UNK **, 0);
            M2C_FIELD(temp_v1, s32 *, 4) = (s32) (M2C_FIELD(temp_v1, s32 *, 4) - 1);
            if (var_s2 == 0) {
                var_v0 = M2C_FIELD(temp_s0, s32 *, 0x1E8) < 5;
                goto block_17;
            }
            if (var_s2 == M2C_FIELD(temp_s1, u32 *, 0x1E8)) {
                var_v0 = (u32) (M2C_FIELD(temp_s0, s32 *, 0x1E8) - 1) < 2U;
block_17:
                if (var_v0 != 0) {
                    M2C_FIELD(temp_s0, s32 *, 0x1E8) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x1E8) + 1);
                }
            }
            setSfxVolumeByDistance(0x31, temp_s6, 0x43800000, 0x45A00000);
            spawnGroundPuffs(temp_s6, 0.0f, randomRange(0xA, 0xF) & 0xFFFF, 0U);
            var_s2 += 1;
            endCurrentTask();
        }
        var_s3 += 4;
    } while (var_s2 < 4);
    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_s1, f32 *, 0x68);
    M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s1, f32 *, 0x6C);
    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(temp_s1, f32 *, 0x70);
    M2C_FIELD(temp_v0, s8 *, 0x10D) = (s8) ((M2C_FIELD(temp_v0, u8 *, 0x111) * spE8) / 255);
    M2C_FIELD(temp_v0, s8 *, 0x10E) = (s8) ((M2C_FIELD(temp_v0, u8 *, 0x112) * spE9) / 255);
    M2C_FIELD(temp_v0, s8 *, 0x10F) = (s8) ((M2C_FIELD(temp_v0, u8 *, 0x113) * spEA) / 255);
    M2C_FIELD(temp_v0_2, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x68) + 32.0f + (M2C_FIELD(temp_s1, f32 *, 0x6C) / 3.0f));
    M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_s1, f32 *, 0x70) + 32.0f + (M2C_FIELD(temp_s1, f32 *, 0x6C) / 3.0f));
    M2C_FIELD(temp_v0_2, s8 *, 0x10C) = sampleLightLevel((s32) (temp_v0_2 + 0xA4), 0, 0x40);
    goto loop_1;
}
