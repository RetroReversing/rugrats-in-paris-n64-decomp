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
void getJointMatrix(void *, void *, s32, void *); /* matched callee */
void initTrackTiming(void *, s32, s32, s32, s32, s32); /* matched callee */
s32 playSfx(s32); /* matched callee */
s32 playSfxVolume(s32, s16); /* matched callee */
void * newModelInstance(s32 *, s32, s32, s32); /* matched callee */
void * getTableItem(void *, u16); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 freeEffectObject(void *); /* matched callee */
void vec3Normalize(void *, void *); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
M2C_UNK func_801220C4();                               /* extern */
M2C_UNK func_801222E4();                               /* extern */
M2C_UNK func_8012232C();                               /* extern */
M2C_UNK func_80004FB0(s32, f32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK setSfxVolumeByDistance(M2C_UNK, s32, M2C_UNK, M2C_UNK); /* extern */
f64 func_800536D0(f64, f64);                        /* extern */
s32 func_80121D9C(s32, f32);                        /* extern */
M2C_UNK func_801223AC(s32);                         /* extern */
extern void *func_801230E0;
extern M2C_UNK func_80123120;
extern M2C_UNK D_8005AA60;
extern M2C_UNK D_8005AA78;
extern void *gLinkedPair;
extern void *gCurrentTask;
extern u16 gSelectedSfxSlot;
extern M2C_UNK func_80123014;
extern M2C_UNK predictActorXZ;

void func_80129B30(void) {
    s32 sp48[3];
    M2C_UNK sp18;
    f32 sp58[3];
    f32 sp68[3];
    M2C_UNK sp78;
    M2C_UNK spA8;
    f32 temp_fs0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 var_s2;
    s32 var_v0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s4;
    void *temp_s5;
    void *temp_v0;

    M2C_FIELD(&predictActorXZ, s8 *, 0x22) = 1;
    temp_v0 = spawnEffectObject(0x100, 0x1E, 0.0f, 0.0f, 0.0f, 0);
    M2C_FIELD(temp_v0, f32 *, 0xE4) = 2.5f;
    M2C_FIELD(temp_v0, f32 *, 0xE0) = 2.5f;
    temp_s1 = allocZeroedChunk();
    temp_s5 = &predictActorXZ + 0x10;
    temp_s4 = (char *)&predictActorXZ + 4;
    M2C_FIELD(temp_s1, M2C_UNK **, 4) = newModelInstance(NULL, 0, 0, 0);
    M2C_FIELD(temp_s1, s32 *, 0x194) = 4;
    M2C_FIELD(temp_s1, M2C_UNK **, 0x198) = &sp78;
    M2C_FIELD(temp_s1, s32 *, 0x1A0) = 0xA;
    M2C_FIELD(temp_s1, s16 *, 0x34) = 0;
    M2C_FIELD(temp_s1, s32 *, 0x19C) = 0;
    M2C_FIELD(temp_s1, M2C_UNK **, 0x1A4) = &spA8;
    M2C_FIELD(temp_s1, f32 *, 0x98) = 1.0f;
    *M2C_FIELD(gCurrentTask, s32 **, 0x24) = temp_s1;
    M2C_FIELD(temp_s1, s32 *, 0x28) = 0;
    initTrackTiming((void *) temp_s1, 0x45A00000, 0, 0x1E, 0, 5);
    do {
loop_1:
        getJointMatrix(gLinkedPair, &sp18, *(s32 *)((gSelectedSfxSlot * 4) + &D_8005AA60), (gSelectedSfxSlot * 0xC) + &D_8005AA78);
        M2C_FIELD(temp_s1, f32 *, 0x68) = sp48[0];
        M2C_FIELD(temp_s1, f32 *, 0x6C) = sp48[1];
        M2C_FIELD(temp_s1, f32 *, 0x70) = sp48[2];
        M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_s1, f32 *, 0x68);
        M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s1, f32 *, 0x6C);
        M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(temp_s1, f32 *, 0x70);
        waitFrames(1);
        temp_s0 = M2C_FIELD(M2C_FIELD(gLinkedPair, M2C_UNK **, 4), M2C_UNK **, 0x10);
        if (M2C_FIELD(temp_s0, s32 *, 0xC) != getTableItem(func_801230E0, 0x120003U)) {
            goto loop_1;
        }
    } while (M2C_FIELD(temp_s0, s16 *, 6) != 1);
    var_s2 = 0;
    var_v0 = 0 & 0xFFFF;
loop_4:
    if (*(s32 *)((var_v0 * 4) + &func_80123120) != 0) {
        var_s2 += 1;
        var_v0 = var_s2 & 0xFFFF;
        if ((u32) (var_s2 & 0xFFFF) >= 0xAU) {
            M2C_FIELD(&predictActorXZ, f32 *, 0x10) = (f32) M2C_FIELD(&predictActorXZ, f32 *, 4);
            M2C_FIELD(temp_s5, f32 *, 4) = (f32) M2C_FIELD(temp_s4, f32 *, 4);
            M2C_FIELD(temp_s5, f32 *, 8) = (f32) M2C_FIELD(temp_s4, f32 *, 8);
            playSfx(0x7A);
            temp_s0_2 = &predictActorXZ + 0x10;
            sp58[0] = M2C_FIELD(&predictActorXZ, f32 *, 0x10) - M2C_FIELD(temp_s1, f32 *, 0x68);
            sp58[1] = M2C_FIELD(&predictActorXZ, f32 *, 0x14) - M2C_FIELD(temp_s1, f32 *, 0x6C);
            M2C_FIELD(&predictActorXZ, s8 *, 0x22) = 0;
            sp58[2] = M2C_FIELD(&predictActorXZ, f32 *, 0x18) - M2C_FIELD(temp_s1, f32 *, 0x70);
            vec3Normalize(sp58, sp68);
            M2C_FIELD(temp_s1, f32 *, 0xA0) = (f32) (sp68[0] * 7680.0f);
            M2C_FIELD(temp_s1, f32 *, 0xA4) = (f32) (sp68[1] * 7680.0f);
            temp_s0_3 = temp_s1 + 0x68;
            M2C_FIELD(temp_s1, f32 *, 0xA8) = (f32) (sp68[2] * 7680.0f);
loop_11:
            temp_fs0 = (f32) func_800536D0((f64) M2C_FIELD(temp_s1, f32 *, 0xA0), (f64) M2C_FIELD(temp_s1, f32 *, 0xA8));
            func_801223AC(temp_s1);
            M2C_FIELD(temp_v0, f32 *, 0xA4) = (f32) M2C_FIELD(temp_s1, f32 *, 0x68);
            M2C_FIELD(temp_v0, f32 *, 0xA8) = (f32) M2C_FIELD(temp_s1, f32 *, 0x6C);
            M2C_FIELD(temp_v0, f32 *, 0xAC) = (f32) M2C_FIELD(temp_s1, f32 *, 0x70);
            temp_fv1 = M2C_FIELD(temp_s0_2, f32 *, 4);
            if ((temp_fv1 < 665.6f) && (temp_fv1 > 384.0f)) {
                temp_fv1_2 = M2C_FIELD((temp_s0_2 + 4), f32 *, -4);
                if ((temp_fv1_2 < 256.0f) && (temp_fv1_2 > -256.0f) && (M2C_FIELD(&func_80123014, s32 *, 0xD8) == 1) && (M2C_FIELD(temp_s1, f32 *, 0x70) < -1280.0f)) {
                    setSfxVolumeByDistance(0x78, temp_s1 + 0x68, 0x44400000, 0x45A00000);
                    func_801222E4();
                    return;
                }
            }
            if (M2C_FIELD(temp_s1, s32 *, 0x28) != 1) {
                if (!(func_80121D9C(temp_s1, M2C_FIELD(temp_s1, f32 *, 0x70)) & 0xFF)) {
                    goto block_22;
                }
                /* Duplicate return node #24. Try simplifying control flow for better match */
                setSfxVolumeByDistance(0x78, temp_s0_3, 0x44400000, 0x45A00000);
                func_80004FB0(temp_s0_3, temp_fs0 + 3.1415925f, 0xB, 4);
                func_8012232C();
                return;
            }
block_22:
            if (M2C_FIELD(temp_s1, s32 *, 0x28) != 0) {
                playSfxVolume(0x79, 0x46);
                setSfxVolumeByDistance(0x78, temp_s0_3, 0x44400000, 0x45A00000);
                func_80004FB0(temp_s0_3, temp_fs0 + 3.1415925f, 0xB, 4);
                func_8012232C();
                return;
            }
            waitFrames(1);
            if (!(M2C_FIELD(temp_s1, f32 *, 0x70) > -1664.0f)) {
                *(&func_80123120 + ((var_s2 & 0xFFFF) * 4)) = 0;
                freeEffectObject(temp_v0);
                endCurrentTask();
                return;
            }
            goto loop_11;
        }
        goto loop_4;
    }
    func_801220C4();
}
