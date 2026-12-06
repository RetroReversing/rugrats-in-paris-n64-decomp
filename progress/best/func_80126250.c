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

s32 allocZeroedChunk(void); /* matched callee */
void spawnGroundPuffs(void *, f32, u16, u16); /* matched callee */
void spawnSparkBurst(u16, f32 *); /* matched callee */
s32 findPolyEdgeHit(void *, void *, void *, u32 *, u32 *); /* matched callee */
void initTrackTiming(void *, s32, s32, s32, s32, s32); /* matched callee */
void spawnObjSlotAlt(void *, f32, s32); /* matched callee */
void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
s32 playSfx(s32); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
s32 sampleLightLevel(s32, s32, s32); /* matched callee */
s32 linkEntryRecord(void *, s32, s32); /* matched callee */
void vec3Normalize(void *, void *); /* matched callee */
s32 getChainLinkValue(void); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
f32 sqrtFloat(f32); /* matched callee */
M2C_UNK computePointLighting(void *, s32);                 /* extern */
M2C_UNK func_8012694C(void *, void *, M2C_UNK);     /* extern */
extern void *gLinkedPair;
extern M2C_UNK gDebrisOwner;
extern void *gCurrentTask;

void func_80126250(void) {
    s32 sp70;
    s32 sp60;
    M2C_UNK sp18;
    f32 sp48[3];
    f32 sp58;
    f32 sp68;
    u32 sp78[2];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 *temp_s0;
    s32 temp_v0_4;
    s32 var_s4;
    void **var_s0;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_s1_3;
    void *temp_s6;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v1;

    temp_s1 = M2C_FIELD(gCurrentTask, M2C_UNK **, 0x24);
    temp_v0 = allocZeroedChunk();
    M2C_FIELD(temp_v0, M2C_UNK **, 0x64) = (void *) gCurrentTask;
    temp_s0 = M2C_FIELD(getChainLinkValue(), s32 **, 4);
    temp_v0_2 = newModelInstance(temp_s0, 0, 0, 1);
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = temp_v0_2;
    linkEntryRecord(&gDebrisOwner, 0, M2C_FIELD(temp_v0_2, s32 *, 0xC));
    M2C_FIELD(temp_v0, s16 *, 0x2E) = 0x100;
    M2C_FIELD(temp_v0, s32 *, 0x194) = 4;
    M2C_FIELD(temp_v0, s16 *, 0x34) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x198) = &sp18;
    M2C_FIELD(temp_v0, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x68) = (f32) M2C_FIELD(temp_s1, f32 *, 0xC);
    M2C_FIELD(temp_v0, f32 *, 0x6C) = (f32) M2C_FIELD(temp_s1, f32 *, 0x10);
    M2C_FIELD(temp_v0, f32 *, 0x70) = (f32) M2C_FIELD(temp_s1, f32 *, 0x14);
    M2C_FIELD(temp_v0, f32 *, 0x78) = (f32) M2C_FIELD(temp_s1, f32 *, 0x18);
    temp_s6 = M2C_FIELD(gCurrentTask, M2C_UNK **, 0x24);
    M2C_FIELD(temp_s6, M2C_UNK **, 0x24) = temp_v0;
    M2C_FIELD(temp_s6, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x1EC) = temp_s6;
    M2C_FIELD(temp_v0, f32 *, 0x98) = 0.25f;
    M2C_FIELD(temp_v0, f32 *, 0x1A8) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x14) * 0.66667f);
    M2C_FIELD(temp_v0, f32 *, 0x1AC) = (f32) M2C_FIELD(temp_s0, f32 *, 0x18);
    M2C_FIELD(temp_v0, f32 *, 0x1B0) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x1C) * 0.66667f);
    M2C_FIELD(temp_v0, f32 *, 0x1B4) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x20) * 0.66667f);
    M2C_FIELD(temp_v0, M2C_UNK32 *, 0x1B8) = (M2C_UNK32) M2C_FIELD(temp_s0, M2C_UNK32 *, 0x24);
    M2C_FIELD(temp_v0, s32 *, 0x1E8) = 1;
    M2C_FIELD(temp_v0, f32 *, 0x1BC) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x28) * 0.66667f);
    initTrackTiming(temp_v0, 0x45800000, 0x3FC90FDA, 0x28, 0, 1);
    M2C_FIELD(temp_v0, f32 *, 0x68) = (f32) M2C_FIELD(gLinkedPair, f32 *, 0x68);
    M2C_FIELD(temp_v0, f32 *, 0x70) = (f32) M2C_FIELD(gLinkedPair, f32 *, 0x70);
    addOwnerSlotEntry(temp_v0, 4096.0f, M2C_FIELD(gLinkedPair, f32 *, 0x78), 1);
    temp_v0_3 = spawnEffectObject(0xFEED, 0x1F000009, 0.0f, 0.0f, 0.0f, 0x404);
    M2C_FIELD(temp_v0_3, s8 *, 0x10D) = 0xF;
    M2C_FIELD(temp_v0_3, s8 *, 0x10E) = 0xF;
    M2C_FIELD(temp_v0_3, s8 *, 0x10F) = 0x1E;
    M2C_FIELD(temp_v0_3, s8 *, 0x10C) = 0x40;
    M2C_FIELD(temp_v0_3, f32 *, 0xE0) = 3.0f;
    M2C_FIELD(temp_v0_3, f32 *, 0xE4) = 3.0f;
    M2C_FIELD(temp_v0_3, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0_3, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x68) + 12.8f);
    M2C_FIELD(temp_v0_3, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x70) + 12.8f);
    M2C_FIELD(temp_v0_3, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x78);
    playSfx(0x2E);
loop_1:
    func_8012694C(temp_v0, temp_s6, 1);
    temp_s1_2 = gLinkedPair;
    if (temp_s1_2 == NULL) {
        goto loop_1;
    }
    if ((findPolyEdgeHit(temp_s1_2, temp_v0, &sp68, sp78, &sp78[1]) & 0xFF) && (M2C_FIELD(temp_v0, s32 *, 0x1E8) != 1)) {
        playSfx(0x2D);
        sp48[0] = M2C_FIELD(temp_v0, f32 *, 0x68);
        sp48[1] = M2C_FIELD(temp_v0, M2C_UNK32 *, 0x1B8);
        sp48[2] = M2C_FIELD(temp_v0, f32 *, 0x70);
        spawnSparkBurst(0x1EU, sp48);
        sp48[1] = 0;
        sp48[0] = sp68 - M2C_FIELD(temp_v0, f32 *, 0x68);
        sp48[2] = sp70 - M2C_FIELD(temp_v0, f32 *, 0x70);
        vec3Normalize(sp48, &sp58);
        temp_fv1 = M2C_FIELD(temp_v0, f32 *, 0xA0);
        temp_fv0 = M2C_FIELD(temp_v0, f32 *, 0xA8);
        temp_fa0 = (temp_fv1 * temp_fv1) + (temp_fv0 * temp_fv0);
        var_fv1 = sqrtf(temp_fa0);
        if (var_fv1 != var_fv1) {
            var_fv1 = sqrtFloat(temp_fa0);
        }
        temp_fa0_2 = var_fv1 * 0.25f;
        M2C_FIELD(temp_s1_2, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0xA0) + (sp58 * temp_fa0_2));
        M2C_FIELD(temp_s1_2, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s1_2, f32 *, 0xA8) + (sp60 * temp_fa0_2));
        freeEffectObject(temp_v0_3);
        var_s4 = 1;
        endCurrentTask();
        var_s0 = &gLinkedPair + 4;
    } else {
        M2C_FIELD(temp_v0, s32 *, 0x1E8) = 0;
        var_s4 = 1;
        var_s0 = &gLinkedPair + 4;
    }
    do {
        temp_s1_3 = *var_s0;
        if (temp_s1_3 == NULL) {
            var_s4 += 1;
        } else if (!(findPolyEdgeHit(temp_s1_3, temp_v0, &sp68, sp78, &sp78[1]) & 0xFF)) {
            var_s4 += 1;
        } else {
            playSfx(0x2F);
            if (M2C_FIELD(temp_s1_3, s32 *, 0x1E8) == 0) {
                sp48[0] = M2C_FIELD(temp_v0, f32 *, 0x68);
                sp48[1] = M2C_FIELD(temp_v0, M2C_UNK32 *, 0x1B8);
                sp48[2] = M2C_FIELD(temp_v0, f32 *, 0x70);
                spawnSparkBurst(0x1EU, sp48);
                freeEffectObject(temp_v0_3);
                endCurrentTask();
            }
            sp48[1] = 0;
            sp48[0] = sp68 - M2C_FIELD(temp_v0, f32 *, 0x68);
            sp48[2] = sp70 - M2C_FIELD(temp_v0, f32 *, 0x70);
            vec3Normalize(sp48, &sp58);
            temp_fv1_2 = M2C_FIELD(temp_v0, f32 *, 0xA0);
            temp_fv0_2 = M2C_FIELD(temp_v0, f32 *, 0xA8);
            temp_fa0_3 = (temp_fv1_2 * temp_fv1_2) + (temp_fv0_2 * temp_fv0_2);
            var_fv1_2 = sqrtf(temp_fa0_3);
            if (var_fv1_2 != var_fv1_2) {
                var_fv1_2 = sqrtFloat(temp_fa0_3);
            }
            temp_fa0_4 = var_fv1_2 * 0.25f;
            M2C_FIELD(temp_s1_3, f32 *, 0xA0) = (f32) (M2C_FIELD(temp_s1_3, f32 *, 0xA0) + (sp58 * temp_fa0_4));
            M2C_FIELD(temp_s1_3, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_s1_3, f32 *, 0xA8) + (sp60 * temp_fa0_4));
            spawnGroundPuffs(temp_v0 + 0x68, 0.0f, randomRange(0xA, 0xF) & 0xFFFF, 0U);
            temp_v1 = M2C_FIELD(M2C_FIELD(temp_s1_3, M2C_UNK **, 0x64), M2C_UNK **, 0x24);
            M2C_FIELD(temp_v1, s32 *, 0x14) = 2;
            M2C_FIELD(temp_v1, s32 *, 0x20) = 0x3C;
            temp_v0_4 = M2C_FIELD(temp_s1_3, s32 *, 0x1E8);
            if (temp_v0_4 > 0) {
                M2C_FIELD(temp_s1_3, s32 *, 0x1E8) = (s32) (temp_v0_4 - 1);
            }
            M2C_FIELD(temp_s1_3, f32 *, 0x190) = 0.9995003f;
            M2C_FIELD(temp_s1_3, f32 *, 0x17C) = 15.707962f;
            spawnObjSlotAlt(temp_s1_3, 900.0f, 1);
            M2C_FIELD(temp_v0_3, u16 *, 0x124) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0x124) | 0x20);
            freeEffectObject(temp_v0_3);
            var_s4 += 1;
            endCurrentTask();
        }
        var_s0 += 4;
    } while (var_s4 < 4);
    M2C_FIELD(temp_v0_3, f32 *, 0xA8) = 7.68f;
    M2C_FIELD(temp_v0_3, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x68) + 12.8f);
    M2C_FIELD(temp_v0_3, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x70) + 12.8f);
    M2C_FIELD(temp_v0_3, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x78);
    M2C_FIELD(temp_v0_3, s8 *, 0x10C) = sampleLightLevel((s32) (temp_v0_3 + 0xA4), 0, 0x40);
    computePointLighting(temp_v0 + 0x68, M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), s32 *, 0xC) + 0x3A);
    temp_fv1_3 = M2C_FIELD(temp_v0, f32 *, 0xA0);
    if (temp_fv1_3 < 0.0f) {
        if (-temp_fv1_3 < 51.2f) {
            goto block_26;
        }
    } else if (temp_fv1_3 < 51.2f) {
block_26:
        temp_fv1_4 = M2C_FIELD(temp_v0, f32 *, 0xA8);
        if (temp_fv1_4 < 0.0f) {
            if (!(-temp_fv1_4 < 51.2f)) {

            } else {
                goto block_30;
            }
        } else if (temp_fv1_4 < 51.2f) {
block_30:
            spawnGroundPuffs(temp_v0 + 0x68, 0.0f, randomRange(0xA, 0xF) & 0xFFFF, 0U);
            M2C_FIELD(temp_v0_3, u16 *, 0x124) = (u16) (M2C_FIELD(temp_v0_3, u16 *, 0x124) | 0x20);
            freeEffectObject(temp_v0_3);
            endCurrentTask();
        }
    }
    waitFrames(1);
    goto loop_1;
}
