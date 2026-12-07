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

void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
float cosRad(float); /* matched callee */
void endCurrentTask(void); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
s32 allocZeroedChunk(void); /* matched callee */
void spawnObjSlotAlt(void *, f32, s32); /* matched callee */
void * getTableItem(void *, u16); /* matched callee */
s32 getChainLinkValue(void); /* matched callee */
void bounceObjCoord(void *, f32 *, s32 *); /* matched callee */
s32 getModelSkeleton(void *); /* matched callee */
s32 initTrackSet(s32, void *, s32); /* matched callee */
void initTrackTiming(void *, s32, s32, s32, s32, s32); /* matched callee */
s32 linkEntryRecord(void *, s32, s32); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
s32 playSfx(s32); /* matched callee */
s32 resetSkeletonPose(void *); /* matched callee */
float sinRad(float); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 updateAnimTrack(u16 *);                           /* extern */
f64 atan2(f64, f64, s32);                   /* extern */
M2C_UNK func_80121938_raw_slot_00(s32, u16);        /* extern */
s32 func_80121BA8_raw_slot_00(s32);                 /* extern */
M2C_UNK func_80122A14_raw_slot_00(s32);             /* extern */
M2C_UNK spawnScaledHudSprite(s32, u16);             /* extern */
M2C_UNK stopSfxVoice(s32);                          /* extern */
f32 vec3Length(f32 *);                              /* extern */
M2C_UNK waitFrames(M2C_UNK);                        /* extern */
extern M2C_UNK splashSetBaseId;
extern M2C_UNK D_801235C8;
extern M2C_UNK gWaypointPositions;
extern M2C_UNK D_801235E4;
extern M2C_UNK D_801235E8;
extern M2C_UNK D_80123BC0;
extern u8 D_80123BCD;
extern M2C_UNK D_80123BCE;
extern u16 D_80123BDA;
extern f32 D_80123BE4;
extern s32 D_80123BE8;
extern void *gEffectTrackTable;
extern M2C_UNK bounceActorOnHit;
extern void *gCurrentTask;
extern M2C_UNK gDebrisOwner;
extern void *gLinkedActors;
extern M2C_UNK spawnDebrisAtFixedPos;

void func_80121DBC_raw_slot_00(void) {
    M2C_UNK sp18;
    f32 sp48;
    f32 sp4C;
    f32 sp50;
    f32 sp58;
    s32 sp5C;
    f32 sp60;
    f32 sp68;
    s32 sp6C;
    u16 sp76;
    u8 sp7F;
    u16 sp86;
    u16 sp8E;
    s32 sp94;
    s32 sp9C;
    s32 spA4;
    s32 spAC;
    s32 spB4;
    s32 spBC;
    s32 spC4;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_a1;
    f32 var_a1_2;
    f32 var_fs0;
    f32 var_fs1;
    f32 var_ft0;
    f32 var_fv1;
    s32 *temp_s2;
    s32 *temp_v0_4;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_s6;
    s32 var_v0;
    u16 *temp_a0;
    u16 *temp_v1_2;
    u16 *temp_v1_4;
    u16 var_s3;
    u8 *var_s4;
    u8 var_fp;
    u8 var_s7;
    void *temp_s4;
    void *temp_s4_2;
    void *temp_v0;
    void *temp_v0_5;
    void *temp_v0_7;

    sp7F = 0;
    temp_s2 = M2C_FIELD(gCurrentTask, s32 **, 0x24);
    var_fp = 0xFF;
    var_s7 = 0;
    sp86 = 0;
    sp8E = 0;
    var_s3 = M2C_FIELD(temp_s2, u16 *, 2);
    sp76 = M2C_FIELD(temp_s2, u16 *, 0) - 1;
    var_s6 = 0;
    if ((var_s3 & 0xFFFF) == 0xFFFF) {
        waitFrames(0xA);
        sp7F = 1;
        sp86 = 0x32;
    }
    temp_s0 = sp76 * 4;
    temp_v0 = spawnEffectObject(0x1FF, *((M2C_UNK *)((s8 *)&splashSetBaseId + temp_s0)), 0.0f, 0.0f, 0.0f, 5);
    temp_fv0 = *((M2C_UNK *)((s8 *)&D_801235C8 + temp_s0));
    M2C_FIELD(temp_v0, s8 *, 0x10C) = 0x1A;
    M2C_FIELD(temp_v0, f32 *, 0xE4) = temp_fv0;
    M2C_FIELD(temp_v0, f32 *, 0xE0) = temp_fv0;
    var_s4 = M2C_FIELD(temp_s2, u8 **, 4);
    sp9C = (s32) sp7F;
    if (sp7F == 0) {
        temp_s4 = var_s4 + 1;
        var_s3 = (u16) M2C_FIELD(var_s4, u8 *, 1);
        temp_s4_2 = temp_s4 + 1;
        var_s7 = M2C_FIELD(temp_s4, u8 *, 1);
        var_fp = M2C_FIELD(temp_s4_2, u8 *, 1);
        temp_v0_2 = var_fp * 0xC;
        sp48 = *((M2C_UNK *)((s8 *)&bounceActorOnHit + 0xC + temp_v0_2));
        sp4C = *((M2C_UNK *)((s8 *)&bounceActorOnHit + 0x10 + temp_v0_2));
        var_s4 = temp_s4_2 + 1 + 1;
        sp50 = *((M2C_UNK *)((s8 *)&bounceActorOnHit + 0x14 + temp_v0_2));
    }
    temp_v0_3 = allocZeroedChunk();
    D_80123BE8 = temp_v0_3;
    temp_v0_4 = getChainLinkValue();
    M2C_FIELD(temp_v0_4, f32 *, 0x14) = -85.3248f;
    M2C_FIELD(temp_v0_4, f32 *, 0x18) = 25.6f;
    M2C_FIELD(temp_v0_4, f32 *, 0x1C) = -128.0f;
    M2C_FIELD(temp_v0_4, f32 *, 0x20) = 85.3248f;
    M2C_FIELD(temp_v0_4, f32 *, 0x24) = 256.0f;
    M2C_FIELD(temp_v0_4, f32 *, 0x28) = 128.0f;
    temp_v0_5 = newModelInstance(temp_v0_4, 0, 0, 1);
    M2C_FIELD(temp_v0_3, M2C_UNK **, 4) = temp_v0_5;
    linkEntryRecord(&gDebrisOwner, 0, M2C_FIELD(temp_v0_5, s32 *, 0xC));
    M2C_FIELD(temp_v0_4, f32 *, 0x10) = 128.0f;
    M2C_FIELD(temp_v0_3, s32 *, 8) = getModelSkeleton(temp_v0_4);
    M2C_FIELD(temp_v0_3, s16 *, 0x34) = 0;
    temp_v1 = var_s3 & 0xFFFF;
    if (sp9C != 0) {
        temp_fs0 = cosRad(M2C_FIELD(gLinkedActors, f32 *, 0x78));
        temp_fv0_2 = sinRad(M2C_FIELD(gLinkedActors, f32 *, 0x78));
        M2C_FIELD(temp_v0_3, f32 *, 0x68) = (f32) (M2C_FIELD(gLinkedActors, f32 *, 0x68) + (temp_fs0 * 256.0f));
        M2C_FIELD(temp_v0_3, f32 *, 0x6C) = (f32) (M2C_FIELD(gLinkedActors, f32 *, 0x6C) + 102.399994f);
        M2C_FIELD(temp_v0_3, f32 *, 0x70) = (f32) (M2C_FIELD(gLinkedActors, f32 *, 0x70) + (temp_fv0_2 * 256.0f));
        M2C_FIELD(temp_v0_3, f32 *, 0x78) = (f32) M2C_FIELD(gLinkedActors, f32 *, 0x78);
    } else {
        temp_v0_6 = temp_v1 * 0xC;
        M2C_FIELD(temp_v0_3, f32 *, 0x68) = *(f32 *)((M2C_UNK *)((s8 *)&gWaypointPositions + temp_v0_6));
        M2C_FIELD(temp_v0_3, f32 *, 0x6C) = *(f32 *)((M2C_UNK *)((s8 *)&D_801235E4 + temp_v0_6));
        M2C_FIELD(temp_v0_3, f32 *, 0x70) = *(f32 *)((M2C_UNK *)((s8 *)&D_801235E8 + temp_v0_6));
        M2C_FIELD(temp_v0_3, f32 *, 0x78) = *(f32 *)((M2C_UNK *)((s8 *)&bounceActorOnHit + 0xE4 + (temp_v1 * 4)));
    }
    M2C_FIELD(temp_v0_3, s32 *, 0x194) = 4;
    M2C_FIELD(temp_v0_3, s32 *, 0x74) = 0;
    M2C_FIELD(temp_v0_3, s32 *, 0x7C) = 0;
    M2C_FIELD(temp_v0_3, M2C_UNK **, 0x198) = &sp18;
    M2C_FIELD(temp_v0_3, s32 *, 0x19C) = 0;
    *M2C_FIELD(gCurrentTask, s32 **, 0x24) = temp_v0_3;
    temp_s0_2 = sp76 * 0x14;
    initTrackTiming((void *) temp_v0_3, *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x34 + temp_s0_2)), *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x3C + temp_s0_2)), 0xA, 0, 8);
    temp_v1_2 = M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 4), u16 **, 0x10);
    temp_s0_3 = sp76 * 8;
    spA4 = (s32) sp7F;
    spAC = sp7F == 0;
    *temp_v1_2 |= 4;
    spB4 = sp76 + 1;
    temp_v0_7 = getTableItem(gEffectTrackTable, (u16) *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0xA8 + temp_s0_3)));
    spBC = sp76 * 2;
    spC4 = temp_s0_3;
    initTrackSet((s32) temp_v0_7, M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 4), u16 **, 0x10), 0);
    sp6C = 0x12;
    sp68 = 10.24f;
    sp94 = playSfx(*((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x40 + temp_s0_2)));
loop_8:
    bounceObjCoord((void *) temp_v0_3, &sp68, &sp6C);
    func_80122A14_raw_slot_00(temp_v0_3);
    temp_a0 = M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 4), u16 **, 0x10);
    var_v0 = var_s6 & 0xFFFF;
    if (M2C_FIELD(temp_a0, s32 *, 0xC) != 0) {
        var_v0 = var_s6 & 0xFFFF;
        if (!(updateAnimTrack(temp_a0) & 0xFF)) {
            resetSkeletonPose(M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 4), u16 **, 0x10));
            var_v0 = var_s6 & 0xFFFF;
        }
    }
    if (var_v0 != 0) {
        var_a1 = *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x38 + temp_s0_2)) * 4.0f;
        goto block_56;
    }
    if (spA4 != 0) {
        sp86 -= 1;
        addOwnerSlotEntry((void *) temp_v0_3, *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x30 + temp_s0_2)), M2C_FIELD(temp_v0_3, f32 *, 0x78), 0);
        if (sp86 != 0) {
            goto block_57;
        }
    } else {
        if (var_s7 & 0xFF) {
            var_s7 -= 1;
            goto block_57;
        }
        temp_fa0 = sp48 - M2C_FIELD(temp_v0_3, f32 *, 0x68);
        sp5C = 0;
        sp58 = temp_fa0;
        temp_fa1 = sp50 - M2C_FIELD(temp_v0_3, f32 *, 0x70);
        sp60 = temp_fa1;
        var_fs0 = (f32) atan2((f64) temp_fa0, (f64) temp_fa1, temp_v0_3);
        if (var_fs0 >= 6.283185f) {
            do {
                var_fs0 -= 6.283185f;
            } while (var_fs0 >= 6.283185f);
        }
        if (var_fs0 < 0.0f) {
            do {
                var_fs0 += 6.283185f;
            } while (var_fs0 < 0.0f);
        }
        var_ft0 = M2C_FIELD(temp_v0_3, f32 *, 0x78);
        if (var_ft0 >= 6.283185f) {
            do {
                var_ft0 -= 6.283185f;
            } while (var_ft0 >= 6.283185f);
        }
        if (var_ft0 < 0.0f) {
            do {
                var_ft0 += 6.283185f;
            } while (var_ft0 < 0.0f);
        }
        var_fs1 = var_fs0 - var_ft0;
        if (var_fs1 < 0.0f) {
            if (-var_fs1 > 3.1415925f) {
                goto block_30;
            }
        } else if (var_fs1 > 3.1415925f) {
block_30:
            if (!(var_fs0 < var_ft0)) {
                var_fs1 = var_fs0 - (var_ft0 + 6.283185f);
            } else {
                var_fs1 = (var_fs0 + 6.283185f) - var_ft0;
            }
        }
        temp_fv1 = vec3Length(&sp58);
        if (var_fs1 > 0.61086524f) {
            var_a1 = *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x38 + temp_s0_2));
            goto block_56;
        }
        if (!(var_fs1 < -0.61086524f)) {
            if (temp_fv1 > 896.0f) {
                var_a1_2 = *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x30 + temp_s0_2));
                goto block_45;
            }
            if (temp_fv1 > 512.0f) {
                var_fv1 = *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x30 + temp_s0_2)) / 2.0f;
                goto block_44;
            }
            if (temp_fv1 > 256.0f) {
                var_fv1 = *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x30 + temp_s0_2)) / 3.0f;
block_44:
                var_a1_2 = var_fv1;
block_45:
                addOwnerSlotEntry((void *) temp_v0_3, var_a1_2, var_fs0, 0);
                goto block_52;
            }
            if (temp_fv1 < 25.6f) {
                if ((var_fp & 0xFF) != 0xFE) {
                    var_s7 = M2C_FIELD(var_s4, u8 *, 0);
                    var_fp = M2C_FIELD(var_s4, u8 *, 1);
                    temp_v1_3 = var_fp & 0xFF;
                    var_s4 = var_s4 + 1 + 1;
                    if (temp_v1_3 == 0xFE) {
                        temp_v0_8 = *var_s4 * 0xC;
                        sp48 = *((M2C_UNK *)((s8 *)&gWaypointPositions + temp_v0_8));
                        sp4C = *((M2C_UNK *)((s8 *)&D_801235E4 + temp_v0_8));
                        var_s4 += 1;
                        sp50 = *((M2C_UNK *)((s8 *)&D_801235E8 + temp_v0_8));
                    } else {
                        temp_v0_9 = temp_v1_3 * 0xC;
                        sp48 = *((M2C_UNK *)((s8 *)&bounceActorOnHit + 0xC + temp_v0_9));
                        sp4C = *((M2C_UNK *)((s8 *)&bounceActorOnHit + 0x10 + temp_v0_9));
                        sp50 = *((M2C_UNK *)((s8 *)&bounceActorOnHit + 0x14 + temp_v0_9));
                    }
                    goto block_52;
                }
            } else {
                M2C_FIELD(temp_v0_3, s32 *, 0xA0) = 0;
                M2C_FIELD(temp_v0_3, s32 *, 0xA8) = 0;
                M2C_FIELD(temp_v0_3, f32 *, 0x68) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 0x68) + (sp58 / 8.0f));
                M2C_FIELD(temp_v0_3, f32 *, 0x70) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 0x70) + (sp60 / 8.0f));
block_52:
                if (var_fs1 > 0.08726646f) {
                    var_a1 = *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x38 + temp_s0_2));
                    goto block_56;
                }
                if (var_fs1 < -0.08726646f) {
                    goto block_55;
                }
                goto block_57;
            }
        } else {
block_55:
            var_a1 = -*((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x38 + temp_s0_2));
block_56:
            spawnObjSlotAlt((void *) temp_v0_3, var_a1, 0);
block_57:
            temp_fv1_2 = D_80123BE4 / 3.0f;
            M2C_FIELD(temp_v0, f32 *, 0xA8) = 140.8f;
            M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 0x68) + temp_fv1_2);
            M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 0x70) - temp_fv1_2);
            M2C_FIELD(temp_v0, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0_3, f32 *, 0x78);
            spawnScaledHudSprite(temp_v0_3, sp76);
            if (var_s6 & 0xFFFF) {
                var_s6 -= 1;
            }
            if ((func_80121BA8_raw_slot_00(temp_v0_3) & 0xFF) && (spAC & !(var_s6 & 0xFFFF))) {
                playSfx(0x41);
                if ((spB4 == 4) & (sp8E == 0)) {
                    playSfx(0x42);
                    var_s6 = 0x14;
                    sp8E += 1;
                    addOwnerSlotEntry((void *) temp_v0_3, *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0x30 + temp_s0_2)) * 6.0f, M2C_FIELD(gLinkedActors, f32 *, 0x78), 0);
                    goto block_75;
                }
                if (D_80123BE8 == temp_v0_3) {
                    D_80123BE8 = 0;
                }
                if (spB4 != 6) {
                    func_80121938_raw_slot_00(temp_v0_3, sp76);
                } else {
                    D_80123BCD = 1;
                }
                initTrackSet(getTableItem(gEffectTrackTable, (u16) *((M2C_UNK *)((s8 *)&spawnDebrisAtFixedPos + 0xAC + spC4))), M2C_FIELD(M2C_FIELD(temp_v0_3, M2C_UNK **, 4), u16 **, 0x10), 0);
                do {
                    M2C_FIELD(temp_v0_3, f32 *, 0x68) = (f32) M2C_FIELD(&D_80123BC0, f32 *, 0);
                    M2C_FIELD(temp_v0_3, f32 *, 0x6C) = (f32) M2C_FIELD(&D_80123BC0, f32 *, 4);
                    M2C_FIELD(temp_v0_3, f32 *, 0x70) = (f32) M2C_FIELD(&D_80123BC0, f32 *, 8);
                    M2C_FIELD(temp_v0, f32 *, 0xA8) = 140.8f;
                    M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_v0_3, f32 *, 0x68) + 51.2f + D_80123BE4);
                    M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) ((M2C_FIELD(temp_v0_3, f32 *, 0x70) - 51.2f) - D_80123BE4);
                    M2C_FIELD(temp_v0, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0_3, f32 *, 0x78);
                    copyOrBuildMtx(0, temp_v0_3 + 0x68, M2C_FIELD(temp_v0_3, M2C_UNK **, 4) + 0x14);
                    waitFrames(1);
                } while (M2C_FIELD(M2C_FIELD(M2C_FIELD(gLinkedActors, M2C_UNK **, 4), M2C_UNK **, 0x10), s16 *, 6) < 8);
                var_a0 = 0x44;
                if (D_80123BCD != 0) {
                    var_a0 = 0x4B;
                }
                playSfx(var_a0);
                temp_v1_4 = spBC + &D_80123BCE;
                *temp_v1_4 += 1;
            } else {
block_75:
                waitFrames(1);
                goto loop_8;
            }
        }
    }
    stopSfxVoice(sp94);
    freeEffectObject(temp_v0);
    D_80123BDA -= 1;
    if (D_80123BE8 == temp_v0_3) {
        D_80123BE8 = 0;
    }
    endCurrentTask();
}
