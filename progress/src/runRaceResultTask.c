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
extern M2C_UNK gRaceWinSpriteGroupDefs;
extern M2C_UNK gRaceLoseSpriteGroupDefs;
extern s32 gTimeStepFrames;
extern void *gLinkedActors[4];
extern M2C_UNK gControllers;
extern s32 D_8011BD40;
extern f32 turnAngle;
extern s32 gSpriteSequenceFlags[];
extern s32 setSpriteTintDefault;
extern s32 setSpriteTintGreen;

/* Race-finish task: finds the leading racer by place value, spins the first racer, then plays the win or lose sprite group and sfx for the leader or the field, and ends the task. */ void runRaceResultTask(void) {
    f32 spawnPos[3];
    s32 place;
    s32 i;
    s32 j;
    s32 bestPlace;
    void *racer;
    void *leader;

    leader = gLinkedActors[0];
    bestPlace = -1;
    gSpriteSequenceFlags[0] |= 0x100;
    for (i = 0; i < 4; i++) {
        racer = gLinkedActors[i];
        place = M2C_FIELD(racer, s32 *, 0x1E8);
        if (place >= bestPlace) {
            bestPlace = place;
            leader = racer;
        }
    }
    racer = gLinkedActors[0];
    for (j = 29; j != -1; j--) {
        turnAngle -= 0.10471975f;
        M2C_FIELD(racer, f32 *, 0x78) += 0.10471975f;
        waitFrames(1);
    }
    while (D_8011BD40 & 1) {
        waitFrames(1);
    }
    if (leader == gLinkedActors[0]) {
        racer = M2C_FIELD(leader, M2C_UNK **, 0x1EC);
        spawnSpriteGroup((s32) &gRaceWinSpriteGroupDefs, 0x301, &setSpriteTintGreen);
        waitSpriteFrames(&gControllers, 0x64, 8U, 0);
        freeSpritesByGroup(0x300);
        spawnPos[0] = M2C_FIELD(leader, f32 *, 0x68);
        spawnPos[1] = M2C_FIELD(leader, f32 *, 0x6C) + 256.0f;
        spawnPos[2] = M2C_FIELD(leader, f32 *, 0x70);
        playSfxFromBank(M2C_FIELD(racer, s32 *, 8), 0x1C);
        runCollectBurstEffect(&gControllers, spawnPos, 6, 0);
    } else {
        racer = M2C_FIELD(gLinkedActors[0], M2C_UNK **, 0x1EC);
        playSfxFromBank(M2C_FIELD(racer, s32 *, 8), 0x18);
        spawnSpriteGroup((s32) &gRaceLoseSpriteGroupDefs, 0x301, &setSpriteTintDefault);
        waitSpriteFrames(&gControllers, 0x64, 8U, 0);
    }
    waitFrames(0x3C / (s32) gTimeStepFrames);
    recordMenuChoice();
    endCurrentTask();
}
