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
u32 randomIndex();
void * createEffectTask();
void updatePeakValue(f32); /* matched callee */
extern s32 gEffectSpawnCountdown;
extern void *gEffectTrackSetTable;
extern s32 gEffectSequenceDesc;

/* Counts down gEffectSpawnCountdown each frame; when it reaches zero, spawns a sequence effect at the actor's position, sets nextState, and rearms the timer to 90 to 189 frames. */ void tickEffectSpawnTimer(void *actor, s32 *nextState) {
    s32 remaining;
    void *effect;

    remaining = gEffectSpawnCountdown - 1;
    gEffectSpawnCountdown = remaining;
    if (remaining == 0) {
        initTrackSet(getTableItem(gEffectTrackSetTable, 0x10002U), M2C_FIELD(M2C_FIELD(actor, s32 **, 4), s32 **, 0x10), 0);
        effect = M2C_FIELD(createEffectTask(&gEffectSequenceDesc, 0, 0, 0xFA, 0x800, 0, 0), s32 **, 0x24);
        M2C_FIELD(effect, f32 *, 0) = (f32) M2C_FIELD(actor, f32 *, 0x68);
        M2C_FIELD(effect, f32 *, 4) = 140.8f;
        M2C_FIELD(effect, f32 *, 8) = (f32) M2C_FIELD(actor, f32 *, 0x70);
        M2C_FIELD(effect, s32 *, 0x18) = 0x20;
        M2C_FIELD(effect, s32 *, 0x1C) = 3;
        M2C_FIELD(effect, s32 *, 0x20) = 5;
        M2C_FIELD(effect, s32 *, 0x14) = 0;
        M2C_FIELD(effect, s32 *, 0x24) = 0x303080;
        M2C_FIELD(effect, f32 *, 0xC) = 384.0f;
        M2C_FIELD(effect, f32 *, 0x10) = 12.8f;
        *nextState = 0x14;
        updatePeakValue(51.2f);
        gEffectSpawnCountdown = randomIndex(0x64) + 0x5A;
    }
}
