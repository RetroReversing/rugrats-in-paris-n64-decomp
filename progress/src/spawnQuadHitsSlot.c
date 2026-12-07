#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void addOwnerSlotEntry(void *, f32, f32, s32); /* matched callee */
extern void *gPlayerActor;
extern M2C_UNK quadHitsEntity;

/* Resets quadHitsEntity, sets its timer and count, and adds a player owner slot entry at (xPos, actor->0x78 + pi/2). */ s32 spawnQuadHitsSlot(void *actor) {
    f32 yPos; f32 uninitA; f32 xPos; f32 halfPi; f32 baseY;
    baseY = M2C_FIELD(actor, f32 *, 0x78); do { xPos = yPos + uninitA; } while (0); halfPi = 1.5707963f; yPos = baseY + halfPi;
    M2C_FIELD(&quadHitsEntity, s8 *, 7) = 0;
    addOwnerSlotEntry(gPlayerActor, xPos, yPos, 1);
    M2C_FIELD(&quadHitsEntity, s32 *, 0x18) = 0x1E;
    M2C_FIELD(&quadHitsEntity, s32 *, 0x1C) = 2;
    return 0;
}
