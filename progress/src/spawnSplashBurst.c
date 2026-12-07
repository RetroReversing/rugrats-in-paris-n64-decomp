/* candidate 1 for spawnSplashBurst */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

u32 randomIndex(s32); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
extern s32 splashSetBaseId[];
extern M2C_UNK func_801217A0_raw_slot_00;

/* Spawns 2-4 splash effect objects with distinct ids from the set at setIndex, each copying owner's position and giving it random scale and velocity. */ void spawnSplashBurst(void *owner, u16 setIndex) {
    s32 effectIds[4];
    u16 i;
    u16 j;
    u8 isDuplicate;
    s32 firstEffectId;
    void *effect;

    firstEffectId = splashSetBaseId[setIndex] + 1;
    for (i = 0; i < randomRange(2, 4); i++) {
        do {
            isDuplicate = 0;
            effectIds[i] = firstEffectId + randomIndex(4);
            if (i != 0) {
                for (j = 0; j < i; j++) {
                    if (effectIds[j] == effectIds[i]) {
                        isDuplicate = 1;
                        break;
                    }
                }
            }
        } while (isDuplicate != 0);
        effect = spawnEffectObject(0x100, effectIds[i], 0.0f, 0.0f, 0.0f, 0);
        if (effect != NULL) {
            M2C_FIELD(effect, M2C_UNK **, 0x90) = &func_801217A0_raw_slot_00;
            M2C_FIELD(effect, f32 *, 0xA4) = M2C_FIELD(owner, f32 *, 0x68);
            M2C_FIELD(effect, f32 *, 0xA8) = M2C_FIELD(owner, f32 *, 0x6C);
            M2C_FIELD(effect, f32 *, 0xAC) = M2C_FIELD(owner, f32 *, 0x70);
            M2C_FIELD(effect, f32 *, 0xE4) = 11.0f;
            M2C_FIELD(effect, f32 *, 0xE0) = 11.0f;
            M2C_FIELD(effect, f32 *, 0xF4) = (f32) randomSymmetric(5);
            M2C_FIELD(effect, f32 *, 0xF8) = (f32) randomRange(0x80, 0x100);
            M2C_FIELD(effect, f32 *, 0xFC) = (f32) randomSymmetric(5);
            M2C_FIELD(effect, f32 *, 0xEC) = (f32) randomSymmetric(0);
            M2C_FIELD(effect, f32 *, 0x100) = (f32) randomSymmetric(1);
            M2C_FIELD(effect, f32 *, 0x104) = -17.92f;
            M2C_FIELD(effect, f32 *, 0x108) = (f32) randomSymmetric(1);
            M2C_FIELD(effect, f32 *, 0xF0) = 0.0f;
        }
    }
}
