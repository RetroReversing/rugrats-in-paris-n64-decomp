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

void waitSpriteFrames(void *, s32, u32, s32); /* matched callee */
void spawnSpriteGroup(s32, s32, s32 *); /* matched callee */
void recordMenuChoice(void); /* matched callee */
s32 playSfxFromBank(s32, s32); /* matched callee */
void freeSpritesByGroup(s32); /* matched callee */
void waitFrames(s32); /* matched callee */
void endCurrentTask(void); /* matched callee */
M2C_UNK runCollectBurstEffect(M2C_UNK *, f32 *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK gDuelWinSpriteGroupDefs;
extern M2C_UNK gResultsSpriteGroupPool;
extern s32 gTimeStepFrames;
extern M2C_UNK gLinkedActors;
extern M2C_UNK gControllers;
extern s32 D_8011BD40;
extern f32 turnAngle;
extern s32 gSpriteSequenceFlags;
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintGreen;

/* Task for the end of a two-racer duel: spins the turn angle, then plays the win or lose sprite and sfx and records the menu choice. */ /* Task for the end of a two-racer duel: spins the turn angle, then plays the win or lose sprite and sfx and records the menu choice. */ void runDuelResultTask(void) {
    f32 winPos[3];
    s32 frame;
    void *self;
    void *partner;
    void *selfSfxBank;

    partner = M2C_FIELD(&gLinkedActors, M2C_UNK **, 4);
    self = M2C_FIELD(&gLinkedActors, M2C_UNK **, 0);
    {
        s32 *flags = &gSpriteSequenceFlags;
        *flags |= 0x100;
    }
    selfSfxBank = M2C_FIELD(self, M2C_UNK **, 0x1EC);

    for (frame = 29; frame != -1; frame--) {
        turnAngle -= 0.10471975f;
        M2C_FIELD(self, f32 *, 0x78) += 0.10471975f;
        waitFrames(1);
    }

    while (D_8011BD40 & 1) {
        waitFrames(1);
    }

    winPos[0] = M2C_FIELD(self, f32 *, 0x68);
    winPos[1] = M2C_FIELD(self, f32 *, 0x6C) + 256.0f;
    winPos[2] = M2C_FIELD(self, f32 *, 0x70);

    if (M2C_FIELD(self, s32 *, 0x1E8) > M2C_FIELD(partner, s32 *, 0x1E8)) {
        spawnSpriteGroup((s32) &gDuelWinSpriteGroupDefs, 0x301, &setSpriteTintGreen);
        frame = (s32)&gControllers;
        waitSpriteFrames((void *)frame, 0x64, 8U, 0);
        freeSpritesByGroup(0x300);
        playSfxFromBank(M2C_FIELD(selfSfxBank, s32 *, 8), 0x1C);
        runCollectBurstEffect((M2C_UNK *)frame, winPos, 6, 1);
    } else {
        playSfxFromBank(6, 0x1C);
        spawnSpriteGroup((s32) &gResultsSpriteGroupPool, 0x301, &setSpriteTintDefault);
        waitSpriteFrames(&gControllers, 0x64, 8U, 0);
    }
    waitFrames(0x3C / (s32) gTimeStepFrames);
    recordMenuChoice();
    endCurrentTask();
}
