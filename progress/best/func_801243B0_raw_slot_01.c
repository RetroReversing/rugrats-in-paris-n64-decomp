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
void getResourceRequestValue(s32); /* matched callee */
void setActorAnimation(void *, s16, s32); /* matched callee */
void runScriptStep(s8 *); /* matched callee */
void updateTrailSegment(s32, void *, u16, s32); /* matched callee */
void getJointMatrix(void *, void *, s32, void *); /* matched callee */
void initTrackTiming(void *, s32, s32, s32, s32, s32); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
s32 resetSkeletonPose(void *); /* matched callee */
s32 linkEntryRecord(void *, s32, s32); /* matched callee */
s32 getChainLinkValue(void); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
s32 getModelSkeleton(void *); /* matched callee */
s32 func_8001F3C8(void *);                          /* extern */
M2C_UNK fillBytes(s32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_801209BC_raw_slot_01(s8 *, s16 *, u16); /* extern */
M2C_UNK func_80122C7C_raw_slot_01(s8 *, s32);       /* extern */
M2C_UNK func_80123C40_raw_slot_01(s8 *, s16 *, u16 *, s16 *, void *); /* extern */
extern M2C_UNK gLinkedPair;
extern M2C_UNK gDebrisOwner;
extern void *gCurrentTask;
extern s32 gSpriteSequenceFlags;
extern M2C_UNK D_801257F0;
extern M2C_UNK D_80127C88;
extern M2C_UNK D_80127C94;
extern M2C_UNK D_80127D00;
extern M2C_UNK D_80127D70;
extern s16 D_80127DDA;
extern u8 D_80127DF5;
extern M2C_UNK func_80125678;

void func_801243B0_raw_slot_01(void) {
    s32 unset_v0;
    M2C_UNK sp18;
    s32 sp48;
    s32 sp4C;
    s32 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    M2C_UNK sp60;
    s32 spA0;
    s32 spA4;
    s32 spA8;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    s16 spC0;
    u16 spC2;
    s16 spC4;
    s16 temp_v1;
    s32 *temp_v0_2;
    s32 *var_a3;
    s32 temp_s4;
    s32 var_a2;
    s32 var_v0;
    s8 *temp_v0;
    void *temp_a0;
    void *temp_s2;
    void *temp_v0_3;

    sp48 = M2C_FIELD(&D_80127D00, s32 *, 0);
    sp4C = M2C_FIELD(&D_80127D00, s32 *, 4);
    sp50 = M2C_FIELD(&D_80127D00, s32 *, 8);
    sp54 = M2C_FIELD(&D_80127D00, s32 *, 0xC);
    sp58 = M2C_FIELD(&D_80127D00, s32 *, 0x10);
    sp5C = M2C_FIELD(&D_80127D00, s32 *, 0x14);
    spA0 = M2C_FIELD(&D_80127C88, s32 *, 0);
    spA4 = M2C_FIELD(&D_80127C88, s32 *, 4);
    spA8 = M2C_FIELD(&D_80127C88, s32 *, 8);
    spB0 = M2C_FIELD(&D_80127C94, s32 *, 0);
    spB4 = M2C_FIELD(&D_80127C94, s32 *, 4);
    spB8 = M2C_FIELD(&D_80127C94, s32 *, 8);
    temp_s4 = *M2C_FIELD(gCurrentTask, s32 **, 0x24);
    D_80127DDA = 0xFFFF;
    spC0 = 0x18;
    spC4 = 0;
    temp_v0 = allocZeroedChunk();
    M2C_FIELD(temp_v0, s32 *, 0x1E8) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x1F0) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x1F4) = 0;
    M2C_FIELD(&gLinkedPair, s8 **, 4) = temp_v0;
    temp_s2 = *((M2C_UNK *)((s8 *)&D_801257F0 + (temp_s4 * 4)));
    M2C_FIELD(temp_v0, s32 *, 0x1EC) = temp_s4;
    if (temp_s4 == 0) {

    }
    temp_v0_2 = getChainLinkValue();
    temp_v0_3 = newModelInstance(temp_v0_2, 0, 0, 1);
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = temp_v0_3;
    linkEntryRecord(&gDebrisOwner, 0, M2C_FIELD(temp_v0_3, s32 *, 0xC));
    M2C_FIELD(temp_v0, s32 *, 8) = getModelSkeleton(temp_v0_2);
    if (temp_s4 == 0) {
        var_v0 = 8;
    } else {
        var_v0 = 9;
    }
    M2C_FIELD(temp_v0, s32 *, 0x24) = var_v0;
    M2C_FIELD(temp_v0, s32 *, 0x194) = 4;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x198) = &sp18;
    M2C_FIELD(temp_v0, s16 *, 0x34) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x6C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x68) = 256.0f;
    M2C_FIELD(temp_v0, f32 *, 0x70) = -4992.0f;
    M2C_FIELD(temp_v0, f32 *, 0x78) = 1.5707963f;
    M2C_FIELD(temp_v0, f32 *, 0x1A8) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x14);
    M2C_FIELD(temp_v0, f32 *, 0x1AC) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x18);
    M2C_FIELD(temp_v0, f32 *, 0x1B0) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x1C);
    M2C_FIELD(temp_v0, f32 *, 0x1B4) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x20);
    M2C_FIELD(temp_v0, f32 *, 0x1B8) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x24);
    M2C_FIELD(temp_v0, f32 *, 0x1BC) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x28);
    *M2C_FIELD(gCurrentTask, s32 **, 0x24) = temp_v0;
    initTrackTiming(temp_v0, 0x45100000, 0x3FF5BE0A, 5, 5, 5);
    getResourceRequestValue(1);
    M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) unset_v0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x14) = (void *) ((M2C_UNK *)((s8 *)&func_80125678 + 0x8C));
    M2C_FIELD(temp_v0, M2C_UNK **, 0x208) = (void *) ((M2C_UNK *)((s8 *)&func_80125678 + 0x28));
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20C) = &D_80127D70;
    setActorAnimation(temp_v0, (s16) M2C_FIELD(temp_s2, u16 *, 2), 1);
    do {
        func_80122C7C_raw_slot_01(temp_v0, temp_s4);
        if (!(gSpriteSequenceFlags & 0x100)) {
            func_80123C40_raw_slot_01(temp_v0, &spC0, &spC2, &spC4, temp_s2);
            func_801209BC_raw_slot_01(temp_v0, &spC0, spC2);
        }
        runScriptStep(temp_v0);
        temp_a0 = M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), M2C_UNK **, 0x10);
        if ((M2C_FIELD(temp_a0, s32 *, 0xC) != 0) && !(func_8001F3C8(temp_a0) & 0xFF)) {
            resetSkeletonPose(M2C_FIELD(M2C_FIELD(temp_v0, M2C_UNK **, 4), M2C_UNK **, 0x10));
        }
        if (M2C_FIELD(temp_v0, s32 *, 0x1E8) != 0) {
            temp_v1 = M2C_FIELD(temp_v0, s16 *, 2);
            if (temp_v1 == M2C_FIELD(temp_s2, s32 *, 0x20)) {
                var_a2 = 0xB;
                var_a3 = &spA0;
                goto block_17;
            }
            if (temp_v1 == M2C_FIELD(temp_s2, s32 *, 0x24)) {
                var_a2 = 0xE;
                var_a3 = &spB0;
block_17:
                getJointMatrix(temp_v0, &sp60, var_a2, var_a3);
                updateTrailSegment((s32) &sp60, &sp48, 3U, 0x505080);
            }
        } else {
            fillBytes(&sp48, 0, 0x18);
        }
        waitFrames(1);
    } while (D_80127DF5 == 0);
    endCurrentTask();
}
