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

f32 cosRad(f32);                                    /* extern */
M2C_UNK endCurrentTask();                           /* extern */
M2C_UNK freeEffectObject(void *);                   /* extern */
void *allocZeroedChunk();                              /* extern */
M2C_UNK setActorAnimation(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK runScriptStep(void *);                      /* extern */
M2C_UNK initTrackTiming(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK copyOrBuildMtx(M2C_UNK, void *, void *);     /* extern */
void *newModelInstance(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK linkEntryRecord(M2C_UNK *, M2C_UNK, s32);     /* extern */
f32 approxXZDistance(void *, void *);                  /* extern */
void *createEffectTask(M2C_UNK *, M2C_UNK *, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_80124D8C_raw_slot_07(void *, M2C_UNK); /* extern */
M2C_UNK playSfxVolume(M2C_UNK, M2C_UNK);            /* extern */
u16 randomRange(); /* extern */
s32 randomSymmetric(M2C_UNK);                       /* extern */
f32 sinRad(f32);                                    /* extern */
M2C_UNK spawnDebrisBurst(void *, M2C_UNK, s16, s32); /* extern */
void *spawnEffectObject(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, f32, s32); /* extern */
f32 vec3DistanceBetween(void *, void *);                  /* extern */
M2C_UNK waitFrames(M2C_UNK);                        /* extern */
extern M2C_UNK gPlayerActor;
extern M2C_UNK gDebrisOwner;
extern M2C_UNK D_80120DD0_raw_slot_07;
extern M2C_UNK D_8012248C_raw_slot_07;
extern M2C_UNK D_80125854;
extern M2C_UNK D_801258BC;
extern M2C_UNK D_801258C4;
extern M2C_UNK D_80125928;
extern M2C_UNK D_80125930;
extern M2C_UNK D_80125994;
extern M2C_UNK D_80125998;
extern M2C_UNK D_8012599C;
extern f64 D_801259E8;
extern f64 D_801259F0;
extern f64 D_80125A10;
extern f64 D_80125A18;
extern M2C_UNK D_80125A60;
extern u16 D_80125AD0;
extern s16 D_80125AD4;
extern u16 D_80125AE4;
extern s16 gLinkedGroundStage;
extern s16 gPlayerControlLocked;
extern s32 *D_80125AF8;
extern s16 D_80125AFC;
extern M2C_UNK freeEffectDebris;
extern void *gCurrentTask;
extern void *gLinkedActors;

void func_8012C7CC(void) {
    s32 sp4C;
    void *sp20;
    s32 sp24;
    s16 sp28;
    s32 sp2C;
    s16 sp30;
    s16 sp32;
    s16 sp34;
    s16 sp3E;
    u16 sp42;
    u16 sp44;
    u16 sp46;
    void *sp48;
    u16 sp5E;
    u8 sp67;
    f32 temp_fs1;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fs0;
    f32 var_fs2;
    f32 var_fv0;
    f32 var_fv0_2;
    f64 temp_fv0;
    f64 temp_fv0_2;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 var_s2;
    s32 temp_s0;
    s32 temp_t0;
    s32 temp_t0_2;
    s32 var_a2;
    s32 var_v0;
    s32 var_v1;
    u16 temp_v0_3;
    u16 temp_v1;
    void **var_a3;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_6;

    sp5E = 0;
    var_a2 = M2C_FIELD(gCurrentTask, s32 *, 0x24);
    var_a3 = &sp20;
    sp67 = 0;
    if ((var_a2 | (s32) var_a3) & 3) {
        temp_t0 = var_a2 + 0x30;
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t0);
    } else {
        temp_t0_2 = var_a2 + 0x30;
        do {
            M2C_FIELD(var_a3, M2C_UNK **, 0) = M2C_FIELD(var_a2, M2C_UNK **, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t0_2);
    }
    M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
    M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
    temp_s0 = *D_80125AF8;
    sp32 = 1;
    sp28 = 1;
    sp34 = 0;
    sp3E = 2;
    sp30 = 0;
    sp42 = randomRange(0, 0xA, (void *) var_a2, var_a3);
    sp44 = randomRange(0, 1);
    sp46 = randomRange(0, 1);
    temp_v0 = allocZeroedChunk();
    sp20 = temp_v0;
    sp24 = temp_s0;
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = newModelInstance(temp_s0, 0, 0, 1);
    M2C_FIELD(temp_v0, f32 *, 0x68) = *(f32 *)(&D_801258BC + (sp4C * 0xC));
    M2C_FIELD(temp_v0, f32 *, 0x6C) = (f32) (((f32) ((f64) randomSymmetric(0x14) * D_801259E8) / 100.0f) + 281.6f + 3.84f);
    M2C_FIELD(temp_v0, s32 *, 0x74) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x70) = *(f32 *)(&D_801258C4 + (sp4C * 0xC));
    temp_fv0 = (f64) randomSymmetric(0xB4) * D_801259F0;
    M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x78) = (f32) temp_fv0;
    M2C_FIELD(temp_v0, f32 *, 0xA0) = *(f32 *)(&D_80125928 + (sp4C * 0xC));
    M2C_FIELD(temp_v0, M2C_UNK **, 0x208) = &D_80125854;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20C) = &D_80125A60;
    M2C_FIELD(temp_v0, f32 *, 0xA8) = *(f32 *)(&D_80125930 + (sp4C * 0xC));
    linkEntryRecord(&gDebrisOwner, 0, M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), s32 *, 0xC));
    *(&gPlayerActor + (sp4C * 4)) = temp_v0;
    sp2C = 0x80004;
    initTrackTiming(temp_v0, 0x45200000, 0x40060A91, 0, 0, 0);
    temp_s0_2 = temp_v0 + 0x68;
    copyOrBuildMtx(0, temp_s0_2, M2C_FIELD(temp_v0, M2C_UNK **, 4) + 0x14);
    temp_v0_2 = spawnEffectObject(0x100, 0x1F00002A, 0, 0, 0.0f, 0x404);
    sp48 = temp_v0_2;
    M2C_FIELD(temp_v0_2, s8 *, 0x10D) = 0xF;
    M2C_FIELD(temp_v0_2, s8 *, 0x10E) = 0xF;
    M2C_FIELD(temp_v0_2, s8 *, 0x10F) = 0x1E;
    M2C_FIELD(temp_v0_2, s8 *, 0x10C) = 0x40;
    M2C_FIELD(temp_v0_2, f32 *, 0xE0) = 8.5f;
    M2C_FIELD(temp_v0_2, f32 *, 0xE4) = 8.5f;
    M2C_FIELD(temp_v0_2, f32 *, 0xEC) = 0.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0xF4) = 0.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0xF8) = 0.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0xFC) = 0.0f;
    M2C_FIELD(temp_v0_2, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x78);
    M2C_FIELD(temp_v0_2, f32 *, 0xA8) = 3.84f;
    M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) M2C_FIELD(temp_v0, f32 *, 0x68);
    M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x70);
    D_80125AD4 = 0;
    *(s32 *)M2C_FIELD(gCurrentTask, s32 *, 0x24) = temp_v0;
    do {
        if (M2C_FIELD(&sp20, s16 *, 0x26) != 0) {
            M2C_FIELD(temp_v0, f32 *, 0x78) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x78) + 0.08726646f);
            var_fv0 = M2C_FIELD(temp_v0_2, f32 *, 0xE8) + 0.08726646f;
        } else {
            M2C_FIELD(temp_v0, f32 *, 0x78) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x78) - 0.08726646f);
            var_fv0 = M2C_FIELD(temp_v0_2, f32 *, 0xE8) - 0.08726646f;
        }
        M2C_FIELD(temp_v0_2, f32 *, 0xE8) = var_fv0;
        if (M2C_FIELD(&sp20, s16 *, 0x24) == 0) {
            var_fv0_2 = M2C_FIELD(temp_v0, f32 *, 0x6C) + 12.8f;
        } else {
            var_fv0_2 = M2C_FIELD(temp_v0, f32 *, 0x6C) + -12.8f;
        }
        M2C_FIELD(temp_v0, f32 *, 0x6C) = var_fv0_2;
        temp_v0_3 = M2C_FIELD(&sp20, u16 *, 0x22) - 1;
        M2C_FIELD(&sp20, u16 *, 0x22) = temp_v0_3;
        if (temp_v0_3 & 0x8000) {
            M2C_FIELD(&sp20, u16 *, 0x22) = 0x14U;
            M2C_FIELD(&sp20, s16 *, 0x24) = (s16) ((u16) M2C_FIELD(&sp20, s16 *, 0x24) ^ 1);
        }
        var_fs0 = 153.6f;
        temp_s2 = gLinkedActors;
        if ((gLinkedGroundStage == 1) && (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_s2, M2C_UNK **, 4), M2C_UNK **, 0x10), s16 *, 6) >= 3)) {
            var_fs0 = 179.2f;
        }
        temp_s0_3 = temp_s2 + 0x68;
        M2C_FIELD(temp_v0, f32 *, 0x6C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x6C) - var_fs0);
        temp_fs1 = vec3DistanceBetween(temp_s0_3, temp_s0_2);
        if (M2C_FIELD(temp_v0, f32 *, 0x6C) < 3.84f) {
            var_fs2 = approxXZDistance(temp_s0_3, temp_s0_2);
        } else {
            var_fs2 = 2560.0f;
        }
        M2C_FIELD(temp_v0, f32 *, 0x6C) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x6C) + var_fs0);
        temp_v0_4 = M2C_FIELD(&sp20, u16 *, 8) - 1;
        switch (temp_v0_4) {
        case 4:
            playSfxVolume(0xA0, 0x64);
            M2C_FIELD(temp_v0, f32 *, 0x68) = *(f32 *)(&D_801258BC + (M2C_FIELD(&sp20, s16 *, 0x2C) * 0xC));
            M2C_FIELD(temp_v0, f32 *, 0x6C) = (f32) (((f32) ((f64) randomSymmetric(0x14) * D_80125A10) / 100.0f) + 281.6f + 3.84f);
            M2C_FIELD(temp_v0, s32 *, 0x74) = 0;
            M2C_FIELD(temp_v0, f32 *, 0x70) = *(f32 *)(&D_801258C4 + (M2C_FIELD(&sp20, s16 *, 0x2C) * 0xC));
            temp_fv0_2 = (f64) randomSymmetric(0xB4) * D_80125A18;
            M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
            M2C_FIELD(temp_v0, f32 *, 0x78) = (f32) temp_fv0_2;
            M2C_FIELD(temp_v0, f32 *, 0xA0) = *(f32 *)(&D_80125928 + (M2C_FIELD(&sp20, s16 *, 0x2C) * 0xC));
            M2C_FIELD(temp_v0, f32 *, 0xA8) = *(f32 *)(&D_80125930 + (M2C_FIELD(&sp20, s16 *, 0x2C) * 0xC));
            M2C_FIELD(&sp20, u16 *, 0x22) = randomRange(0, 0xA);
            M2C_FIELD(&sp20, s16 *, 0x24) = randomRange(0, 1);
            M2C_FIELD(&sp20, s16 *, 0x26) = randomRange(0, 1);
            M2C_FIELD(temp_v0_2, f32 *, 0xA8) = 3.84f;
            M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) M2C_FIELD(temp_v0, f32 *, 0x68);
            M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x70);
            M2C_FIELD(temp_v0_2, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x78);
            M2C_FIELD(&sp20, u16 *, 8) = 1U;
        default:
            break;
        case 0:
            if ((sp5E << 0x10) != 0) {
                spawnDebrisBurst(temp_v0 + 0x68, 1, (s16) (s32) 25.6f, 0);
            }
            temp_fv1 = M2C_FIELD(temp_v0, f32 *, 0x68);
            if ((temp_fv1 >= 1612.8f) || (temp_fv1 <= -1612.8f)) {
                M2C_FIELD(temp_v0, f32 *, 0xA0) = (f32) -M2C_FIELD(temp_v0, f32 *, 0xA0);
            }
            temp_fv1_2 = M2C_FIELD(temp_v0, f32 *, 0x70);
            if ((temp_fv1_2 >= 1331.2f) || (temp_fv1_2 <= -1331.2f)) {
                M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) -M2C_FIELD(temp_v0, f32 *, 0xA8);
            }
            if (temp_fs1 <= 153.6f) {
                if (gLinkedGroundStage == 1) {
                    M2C_FIELD(&sp20, u16 *, 8) = 2U;
                } else if (gLinkedGroundStage == 2) {
                    var_v0 = 1;
                    if (!(temp_fs1 <= 102.4f)) {
                        var_v0 = 0;
                    }
                    var_v1 = 1;
                    if (!(var_fs2 <= 76.8f)) {
                        var_v1 = 0;
                    }
                    if ((var_v0 | var_v1) != 0) {
                        setActorAnimation(temp_s2, 0xE00, 0);
                        runScriptStep(temp_s2);
                        M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) -M2C_FIELD(temp_s2, f32 *, 0xA0);
                        temp_fv0_3 = -M2C_FIELD(temp_s2, f32 *, 0xA8);
                        M2C_FIELD(temp_s2, f32 *, 0xA8) = temp_fv0_3;
                        if ((M2C_FIELD(temp_s2, f32 *, 0xA0) == 0.0f) && (temp_fv0_3 == 0.0f)) {
                            M2C_FIELD(temp_s2, f32 *, 0xA0) = (f32) (cosRad(M2C_FIELD(temp_s2, f32 *, 0x78)) * -256.0f);
                            M2C_FIELD(temp_s2, f32 *, 0xA8) = (f32) (sinRad(M2C_FIELD(temp_s2, f32 *, 0x78)) * -256.0f);
                        }
                        if ((D_80125AFC > 0) && (gPlayerControlLocked == 0)) {
                            D_80125AFC -= 1;
                        }
                        gPlayerControlLocked = 1;
                    }
                }
            }
            break;
        case 1:
            playSfxVolume(0x96, 0x2A);
            playSfxVolume(0x99, 0x54);
            var_s2 = 1;
            if ((0xA / (s32) ((s16) (D_80125AE4 / 10) + 1)) > 1) {
                do {
                    temp_s0_4 = M2C_FIELD(createEffectTask(&D_80120DD0_raw_slot_07, &freeEffectDebris, 0, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24);
                    temp_v0_6 = allocZeroedChunk();
                    M2C_FIELD(temp_s0_4, M2C_UNK **, 0) = temp_v0_6;
                    M2C_FIELD(temp_v0_6, f32 *, 0x68) = (f32) M2C_FIELD(temp_v0, f32 *, 0x68);
                    M2C_FIELD(M2C_FIELD(temp_s0_4, M2C_UNK **, 0), f32 *, 0x6C) = (f32) M2C_FIELD(temp_v0, f32 *, 0x6C);
                    M2C_FIELD(M2C_FIELD(temp_s0_4, M2C_UNK **, 0), f32 *, 0x70) = (f32) M2C_FIELD(temp_v0, f32 *, 0x70);
                    temp_v0_5 = var_s2 + 1;
                    M2C_FIELD(temp_s0_4, s16 *, 0x2C) = var_s2;
                    var_s2 = temp_v0_5;
                } while (temp_v0_5 < (0xA / (s32) ((s16) (D_80125AE4 / 10) + 1)));
            }
            M2C_FIELD(&sp20, u16 *, 8) = 4U;
            break;
        case 3:
            temp_v1 = M2C_FIELD(&sp20, u16 *, 0x1E) - 1;
            M2C_FIELD(&sp20, u16 *, 0x1E) = temp_v1;
            D_80125AD0 -= 1;
            if (temp_v1 & 0x8000) {
                *(&D_80125994 + ((M2C_FIELD(&sp20, s16 *, 0x2C) - 6) * 0xC)) = M2C_FIELD(temp_v0, f32 *, 0x68);
                *(&D_80125998 + ((M2C_FIELD(&sp20, s16 *, 0x2C) - 6) * 0xC)) = M2C_FIELD(temp_v0, f32 *, 0x6C);
                *(&D_8012599C + ((M2C_FIELD(&sp20, s16 *, 0x2C) - 6) * 0xC)) = M2C_FIELD(temp_v0, f32 *, 0x70);
                M2C_FIELD(M2C_FIELD(createEffectTask(&D_8012248C_raw_slot_07, &freeEffectDebris, M2C_FIELD(&sp20, s16 *, 0x2C) + 0x1FFFA, 0xFA, 0x800, 0, 0), M2C_UNK **, 0x24), s16 *, 0x2C) = (s16) ((u16) M2C_FIELD(&sp20, s16 *, 0x2C) - 6);
                M2C_FIELD(&sp20, u16 *, 8) = 6U;
            } else {
                M2C_FIELD(&sp20, u16 *, 8) = 5U;
                M2C_FIELD(&sp20, s16 *, 0x2C) = (s16) ((u16) M2C_FIELD(&sp20, s16 *, 0x2C) + 3);
            }
            break;
        case 5:
            sp67 = 1;
            break;
        }
        func_80124D8C_raw_slot_07(temp_v0, 1);
        M2C_FIELD(temp_v0_2, f32 *, 0xA4) = (f32) M2C_FIELD(temp_v0, f32 *, 0x68);
        M2C_FIELD(temp_v0_2, f32 *, 0xAC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x70);
        sp5E = ~sp5E;
        copyOrBuildMtx(0, temp_v0 + 0x68, M2C_FIELD(temp_v0, M2C_UNK **, 4) + 0x14);
        waitFrames(1);
    } while (sp67 == 0);
    freeEffectObject(temp_v0_2);
    endCurrentTask();
}
