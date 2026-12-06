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
void spawnSparkDebris(s32, void *); /* matched callee */
void spawnParticleBurst(u16, void *, u16); /* matched callee */
void setCounterDisplay(s32, u16, f32, f32); /* matched callee */
void getJointMatrix(void *, void *, s32, void *); /* matched callee */
void initTrackTiming(void *, s32, s32, s32, s32, s32); /* matched callee */
void spawnObjSlotAlt3(void *, f32, s32); /* matched callee */
s32 playSfx(s32); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
void * getTableItem(void *, u16); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
s32 rollPercent(s32); /* matched callee */
void vec3Normalize(void *, void *); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
M2C_UNK setSfxVolumeByDistance(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80121BDC_raw_slot_04(s32);             /* extern */
s32 func_80121C24_raw_slot_04(s32, f32);            /* extern */
extern M2C_UNK D_8005AA60;
extern M2C_UNK D_8005AA78;
extern M2C_UNK D_8008582C;
extern void *gLinkedPair;
extern void *gCurrentTask;
extern u16 gSelectedSfxSlot;
extern M2C_UNK bounceActorInBox;
extern M2C_UNK spawnDebrisAtFixedPos;

void func_8012218C_raw_slot_04(void) {
    s32 sp48[3];
    M2C_UNK sp18;
    f32 sp58[3];
    f32 sp68[3];
    f32 sp78[3];
    M2C_UNK sp88;
    M2C_UNK spB8;
    f32 var_fs0;
    f32 var_fs1;
    s32 *temp_v1;
    s32 temp_s0;
    s32 temp_s3;
    s32 var_s1;
    s32 var_v0;
    u16 temp_v0_2;
    void *temp_s1;
    void *temp_v0;

    M2C_FIELD(&spawnDebrisAtFixedPos, s8 *, 0xB1) = 1;
    temp_v0 = spawnEffectObject(0x100, 0x3E, 0.0f, 0.0f, 0.0f, 0);
    M2C_FIELD(temp_v0, f32 *, 0xE4) = 0.7f;
    M2C_FIELD(temp_v0, f32 *, 0xE0) = 0.7f;
    temp_s0 = allocZeroedChunk();
    M2C_FIELD(temp_s0, M2C_UNK **, 4) = newModelInstance(NULL, 0, 0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x194) = 4;
    M2C_FIELD(temp_s0, M2C_UNK **, 0x198) = &sp88;
    M2C_FIELD(temp_s0, s32 *, 0x1A0) = 0xA;
    M2C_FIELD(temp_s0, M2C_UNK **, 0x1A4) = &spB8;
    M2C_FIELD(temp_s0, s16 *, 0x34) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_s0, s32 *, 0x1E8) = 0;
    initTrackTiming((void *) temp_s0, 0x45A00000, 0, 0x1E, 0, 5);
    *M2C_FIELD(gCurrentTask, s32 **, 0x24) = temp_s0;
    do {
loop_1:
        getJointMatrix(gLinkedPair, &sp18, *(s32 *)((gSelectedSfxSlot * 4) + &D_8005AA60), (gSelectedSfxSlot * 0xC) + &D_8005AA78);
        M2C_FIELD(temp_s0, f32 *, 0x68) = sp48[0];
        M2C_FIELD(temp_s0, f32 *, 0x6C) = sp48[1];
        M2C_FIELD(temp_s0, f32 *, 0x70) = sp48[2];
        M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_s0, f32 *, 0x68);
        M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s0, f32 *, 0x6C);
        M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(temp_s0, f32 *, 0x70);
        waitFrames(1);
        temp_s1 = M2C_FIELD(M2C_FIELD(gLinkedPair, M2C_UNK **, 4), M2C_UNK **, 0x10);
        if (M2C_FIELD(temp_s1, s32 *, 0xC) != getTableItem(M2C_FIELD(&spawnDebrisAtFixedPos, M2C_UNK **, 0xB8), 0x120001U)) {
            goto loop_1;
        }
        var_s1 = 0;
    } while (M2C_FIELD(temp_s1, s16 *, 6) != 7);
    var_v0 = 0 & 0xFFFF;
loop_4:
    temp_v1 = (var_v0 * 4) + (&spawnDebrisAtFixedPos + 0xC0);
    if (*temp_v1 != 0) {
        var_s1 += 1;
        var_v0 = var_s1 & 0xFFFF;
        if ((u32) (var_s1 & 0xFFFF) < 8U) {
            goto loop_4;
        }
    } else {
        *temp_v1 = temp_s0;
    }
    playSfx(0x51);
    sp58[0] = M2C_FIELD(&spawnDebrisAtFixedPos, f32 *, 0xA4) - M2C_FIELD(temp_s0, f32 *, 0x68);
    sp58[1] = M2C_FIELD(&spawnDebrisAtFixedPos, f32 *, 0xA8) - M2C_FIELD(temp_s0, f32 *, 0x6C);
    M2C_FIELD(&spawnDebrisAtFixedPos, s8 *, 0xB1) = 0;
    sp58[2] = M2C_FIELD(&spawnDebrisAtFixedPos, f32 *, 0xAC) - M2C_FIELD(temp_s0, f32 *, 0x70);
    vec3Normalize(sp58, sp78);
    M2C_FIELD(temp_s0, f32 *, 0xA0) = (f32) (sp78[0] * 2560.0f);
    M2C_FIELD(temp_s0, f32 *, 0xA4) = (f32) (sp78[1] * 2560.0f);
    M2C_FIELD(temp_s0, f32 *, 0xA8) = (f32) (sp78[2] * 2560.0f);
    spawnObjSlotAlt3((void *) temp_s0, -(M2C_FIELD(&spawnDebrisAtFixedPos, f32 *, 0xAC) * 5.0f) / 4.0f, 1);
    var_fs0 = 0.008726646f;
    var_fs1 = M2C_FIELD(temp_s0, f32 *, 0x70);
    if ((u16) *(&bounceActorInBox + 0x14 + (M2C_FIELD(&D_8008582C, u16 *, 4) * 2)) < 0x1EU) {
        temp_v0_2 = M2C_FIELD(&spawnDebrisAtFixedPos, u16 *, 0xB6) - 1;
        M2C_FIELD(&spawnDebrisAtFixedPos, u16 *, 0xB6) = temp_v0_2;
        setCounterDisplay(temp_v0_2 & 0xFFFF, 0xA100U, 270.0f, 188.0f);
    }
    temp_s3 = temp_s0 + 0x68;
    do {
        func_80121BDC_raw_slot_04(temp_s0);
        M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_s0, f32 *, 0x68);
        M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s0, f32 *, 0x6C);
        M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(temp_s0, f32 *, 0x70);
        M2C_FIELD(temp_v0, f32 *, 0xE8) = (f32) (M2C_FIELD(temp_v0, f32 *, 0xE8) + var_fs0);
        if (M2C_FIELD(temp_s0, s32 *, 0x1E8) == 1) {
            sp68[0] = M2C_FIELD(temp_s0, f32 *, 0x68);
            sp68[1] = M2C_FIELD(temp_s0, f32 *, 0x6C) - 128.0f;
            sp68[2] = M2C_FIELD(temp_s0, f32 *, 0x70) + 76.8f;
            spawnParticleBurst(8U, sp68, 0U);
            var_fs0 = 0.06981317f;
            M2C_FIELD(temp_s0, f32 *, 0xA8) = (f32) -(M2C_FIELD(temp_s0, f32 *, 0xA8) / 12.0f);
            spawnObjSlotAlt3((void *) temp_s0, 307.2f, 1);
            setSfxVolumeByDistance(0x53, temp_s3, 0x42CCCCCD, 0x45700000);
            setSfxVolumeByDistance(0x5B, temp_s3, 0x42CCCCCD, 0x45A00000);
            M2C_FIELD(temp_s0, s32 *, 0x1E8) = 0;
        }
        if ((func_80121C24_raw_slot_04(temp_s0, var_fs1) & 0xFF) || (M2C_FIELD(temp_s0, s32 *, 0x1E8) == 2)) {
            sp68[0] = M2C_FIELD(temp_s0, f32 *, 0x68);
            sp68[1] = M2C_FIELD(temp_s0, f32 *, 0x6C) - 128.0f;
            sp68[2] = M2C_FIELD(temp_s0, f32 *, 0x70) + 76.8f;
            spawnSparkDebris(8, sp68);
            if (rollPercent(0xA) & 0xFF) {
                playSfxFromBank((s32) gSelectedSfxSlot, 1);
            }
            setSfxVolumeByDistance(0x52, temp_s0 + 0x68, 0x42CCCCCD, 0x45700000);
            var_fs0 = 0.06981317f;
            M2C_FIELD(temp_s0, f32 *, 0xA8) = (f32) -(M2C_FIELD(temp_s0, f32 *, 0xA8) / 18.0f);
            spawnObjSlotAlt3((void *) temp_s0, 256.0f, 1);
            M2C_FIELD(temp_s0, s32 *, 0x28) = 1;
            M2C_FIELD(temp_s0, s32 *, 0x1E8) = 0;
        }
        var_fs1 = M2C_FIELD(temp_s0, f32 *, 0x70);
        waitFrames(1);
    } while (M2C_FIELD(temp_s0, f32 *, 0x6C) > 0.0f);
    *(&spawnDebrisAtFixedPos + 0xC0 + ((var_s1 & 0xFFFF) * 4)) = 0;
    freeEffectObject(temp_v0);
    endCurrentTask();
}
