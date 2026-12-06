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
void setCounterDisplay(s32, u16, f32, f32); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
void copyOrBuildMtx(s32, void *, void *); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
s32 rollPercent(s32); /* matched callee */
s32 linkEntryRecord(void *, s32, s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
M2C_UNK func_801207FC_raw_slot_04(M2C_UNK, void *, s32 *); /* extern */
s32 func_80120C10_raw_slot_04(s32, s32 *);          /* extern */
M2C_UNK func_80121D48_raw_slot_04(s32 *, s32);      /* extern */
void *func_80121F5C_raw_slot_04(s32 *, s32);        /* extern */
extern M2C_UNK gSparkFrameList;
extern M2C_UNK D_8008582C;
extern M2C_UNK gPlayerActor;
extern M2C_UNK gDebrisOwner;
extern void *gCurrentTask;
extern s32 D_80117828;
extern u16 gSelectedSfxSlot;
extern M2C_UNK D_80120AB0_raw_slot_04;
extern M2C_UNK func_80123014;
extern M2C_UNK bounceActorInBox;
extern M2C_UNK spawnDebrisAtFixedPos;

void func_80120F34_raw_slot_04(void) {
    s32 sp1C;
    s32 sp18;
    f32 sp50;
    f32 sp54;
    f32 sp58;
    f32 sp60;
    f32 sp64;
    f32 sp68;
    s32 *var_a2;
    s32 *var_a3;
    s32 temp_t0;
    s32 temp_v0;
    s32 temp_v0_4;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_s3;
    void *temp_v0_2;
    void *temp_v0_3;
    void *var_s2;

    var_s2 = NULL;
    var_a3 = &sp18;
    var_a2 = M2C_FIELD(gCurrentTask, s32 **, 0x24);
    temp_t0 = var_a2 + 0x30;
    do {
        M2C_FIELD(var_a3, s32 *, 0) = M2C_FIELD(var_a2, s32 *, 0);
        M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
        M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
        M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != temp_t0);
    *var_a3 = *var_a2;
    temp_v0 = allocZeroedChunk();
    *((M2C_UNK *)((s8 *)&gPlayerActor + (sp1C * 4))) = temp_v0;
    temp_v0_2 = newModelInstance(*(s32 *)((sp18 * 4) + M2C_FIELD(&spawnDebrisAtFixedPos, s32 *, 0xA0)), 0, 0, 1);
    M2C_FIELD(temp_v0, M2C_UNK **, 4) = temp_v0_2;
    linkEntryRecord(&gDebrisOwner, 0, M2C_FIELD(temp_v0_2, s32 *, 0xC));
    if ((sp1C == 8) && (rollPercent(0xA) & 0xFF) && (*((M2C_UNK *)((s8 *)&bounceActorInBox + 0x14 + (M2C_FIELD(&D_8008582C, u16 *, 4) * 2))) == 0x3E8)) {
        var_s2 = spawnEffectObject(0xDEAD, 0x1F00001A, 0.0f, 0.0f, 0.0f, 0);
        M2C_FIELD(var_s2, M2C_UNK **, 0xA0) = &gSparkFrameList;
        M2C_FIELD(var_s2, s32 *, 0x120) = 0x1F000036;
        M2C_FIELD(var_s2, M2C_UNK **, 0x90) = &D_80120AB0_raw_slot_04;
        M2C_FIELD(var_s2, f32 *, 0xE4) = 1.6f;
        M2C_FIELD(var_s2, f32 *, 0xE0) = 1.6f;
    }
    sp50 = *((M2C_UNK *)((s8 *)&func_80123014 + 0x6C + (M2C_FIELD(&sp18, s32 *, 4) * 0xC)));
    sp54 = *((M2C_UNK *)((s8 *)&func_80123014 + 0x70 + (M2C_FIELD(&sp18, s32 *, 4) * 0xC)));
    sp58 = *((M2C_UNK *)((s8 *)&func_80123014 + 0x74 + (M2C_FIELD(&sp18, s32 *, 4) * 0xC)));
    temp_s3 = temp_v0 + 0x68;
    *M2C_FIELD(gCurrentTask, s32 **, 0x24) = temp_v0;
loop_7:
    if (!(func_80120C10_raw_slot_04(temp_v0, &sp18) & 0xFF)) {
        copyOrBuildMtx(0, temp_s3, M2C_FIELD(temp_v0, M2C_UNK **, 4) + 0x14);
        temp_a0 = M2C_FIELD(&sp18, M2C_UNK **, 0x28);
        if (temp_a0 != NULL) {
            M2C_FIELD(temp_a0, f32 *, 0xA4) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x68) + *((M2C_UNK *)((s8 *)&func_80123014 + 0x6C + (M2C_FIELD(&sp18, s32 *, 4) * 0xC))));
            M2C_FIELD(M2C_FIELD(&sp18, M2C_UNK **, 0x28), f32 *, 0xA8) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x6C) + *((M2C_UNK *)((s8 *)&func_80123014 + 0x70 + (M2C_FIELD(&sp18, s32 *, 4) * 0xC))));
            M2C_FIELD(M2C_FIELD(&sp18, M2C_UNK **, 0x28), f32 *, 0xAC) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x70) + *((M2C_UNK *)((s8 *)&func_80123014 + 0x74 + (M2C_FIELD(&sp18, s32 *, 4) * 0xC))) + 2.56f);
        }
        if (var_s2 != NULL) {
            M2C_FIELD(var_s2, f32 *, 0xA4) = (f32) M2C_FIELD(temp_v0, f32 *, 0x68);
            M2C_FIELD(var_s2, f32 *, 0xA8) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x6C) + 102.4f);
            M2C_FIELD(var_s2, f32 *, 0xAC) = (f32) M2C_FIELD(temp_v0, f32 *, 0x70);
        }
        temp_v0_3 = func_80121F5C_raw_slot_04(&sp18, temp_v0);
        if (temp_v0_3 != NULL) {
            sp60 = M2C_FIELD(temp_v0_3, f32 *, 0x68);
            sp64 = M2C_FIELD(temp_v0_3, f32 *, 0x6C);
            sp68 = M2C_FIELD(temp_v0_3, f32 *, 0x70);
            playSfxFromBank((s32) gSelectedSfxSlot, 0xA);
            temp_v0_4 = D_80117828 + 1;
            D_80117828 = temp_v0_4;
            setCounterDisplay(temp_v0_4 & 0xFFFF, 0xA300U, 90.0f, 188.0f);
            temp_a0_2 = M2C_FIELD(&sp18, M2C_UNK **, 0x28);
            if (temp_a0_2 != NULL) {
                freeEffectObject(temp_a0_2);
                M2C_FIELD(&sp18, M2C_UNK **, 0x28) = NULL;
            }
            func_801207FC_raw_slot_04(0x20, temp_s3, &sp18);
        } else {
            func_80121D48_raw_slot_04(&sp18, temp_v0);
            waitFrames(1);
            goto loop_7;
        }
    }
    temp_a0_3 = M2C_FIELD(&sp18, M2C_UNK **, 0x28);
    if (temp_a0_3 != NULL) {
        freeEffectObject(temp_a0_3);
    }
    if (var_s2 != NULL) {
        freeEffectObject(var_s2);
    }
    endCurrentTask();
}
