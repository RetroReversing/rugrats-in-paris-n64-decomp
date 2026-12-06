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

void * getTableItem();
s32 initTrackSet();
void randomIndex();
void * createEffectTask();
void updatePeakValue(f32); /* matched callee */
extern s32 D_80123BEC;
extern void *D_80123BF0;
extern s32 spawnEffectSequenceTask;

void func_80120EDC_raw_slot_00(void *arg0, s32 *arg1) {
    s32 unset_v0;
    s32 temp_v0;
    void *temp_v1;

    temp_v0 = D_80123BEC - 1;
    D_80123BEC = temp_v0;
    if (temp_v0 == 0) {
        initTrackSet(getTableItem(D_80123BF0, 0x10002U), M2C_FIELD(M2C_FIELD(arg0, s32 **, 4), s32 **, 0x10), 0);
        temp_v1 = M2C_FIELD(createEffectTask(&spawnEffectSequenceTask, 0, 0, 0xFA, 0x800, 0, 0), s32 **, 0x24);
        M2C_FIELD(temp_v1, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x68);
        M2C_FIELD(temp_v1, f32 *, 4) = 140.8f;
        M2C_FIELD(temp_v1, s32 *, 0x18) = 0x20;
        M2C_FIELD(temp_v1, s32 *, 0x1C) = 3;
        M2C_FIELD(temp_v1, s32 *, 0x20) = 5;
        M2C_FIELD(temp_v1, s32 *, 0x14) = 0;
        M2C_FIELD(temp_v1, s32 *, 0x24) = 0x303080;
        M2C_FIELD(temp_v1, f32 *, 0xC) = 384.0f;
        M2C_FIELD(temp_v1, f32 *, 0x10) = 12.8f;
        M2C_FIELD(temp_v1, f32 *, 8) = (f32) M2C_FIELD(arg0, f32 *, 0x70);
        *arg1 = 0x14;
        updatePeakValue(51.2f);
        randomIndex(0x64);
        D_80123BEC = unset_v0 + 0x5A;
    }
}
