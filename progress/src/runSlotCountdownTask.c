#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void setActorAnimation(void *, u16, s32);
void setLoopSoundLevel(s32);
void setSpriteLayer(void *, s16);
s32 freeSprite(void *);
void *spawnSpritePos(s32, s32, f32, f32, s32);
void waitFrames(s32);
void endCurrentTask(void);
s32 setSfxVolumeByDistance(s32, void *, f32, f32);

extern void *D_8009E92C[];
extern s32 gTransitionSpeed;
extern void *gCurrentTask;
extern s32 gSpriteSequenceFlags;
extern u8 D_80122078[];
extern u8 D_8012208C[];
extern u8 D_801221C0[];
extern s32 D_80122220[];
extern f64 D_80122260;
extern f64 D_80122268;
extern s32 D_80122274;

/* Task for one slot: shows a sprite at the slot's grid cell and runs the actor's animation while a timer counts down; when gSpriteSequenceFlags bit 0x100 is set it fades the sprite out instead. Then it frees the sprite and ends the task. */ /* Task for one slot: shows a sprite at the slot's grid cell, runs the actor's animation while a timer counts down (faster while gSpriteSequenceFlags bit 0x100 is set), then frees the sprite and ends the task. */ void runSlotCountdownTask(void) {
    u32 slot;
    s32 timeLeft;
    void *slotDef;
    void *slotActor;
    void *slotSprite;
    s32 gridX;
    s32 gridY;
    f64 gridXd;
    f64 gridYd;
    f32 spriteX;
    s32 spriteFlags;

    slot = *M2C_FIELD(gCurrentTask, u32 **, 0x24);
    slotDef = D_80122078 + slot * 0x30;
    timeLeft = M2C_FIELD(slotDef, s32 *, 4);
    slotActor = D_8009E92C[slot];
    D_80122274 &= ~D_80122220[slot];
    setLoopSoundLevel(D_80122274);
    gridX = ((slot / 3) * 0xF0) + 0x28;
    gridXd = (f64)gridX;
    if (gridX < 0) {
        gridXd += D_80122260;
    }
    spriteX = (f32)gridXd;
    gridY = ((slot % 3) * 0x28) + 0x3C;
    gridYd = (f64)gridY;
    if (gridY < 0) {
        gridYd += D_80122268;
    }
    slotSprite = spawnSpritePos(0x2222, 0x6D, spriteX, (f32)gridYd, 0);
    spriteFlags = M2C_FIELD(slotDef, s32 *, 0x2C);
    M2C_FIELD(slotSprite, void **, 0x114) = D_801221C0;
    M2C_FIELD(slotSprite, s32 *, 0x150) = spriteFlags | 0x80000000;
    setSpriteLayer(slotSprite, 0x320);
    setActorAnimation(slotActor, M2C_FIELD(slotDef, u16 *, 0xE), 1);
    do {
        waitFrames(1);
        if (!(gSpriteSequenceFlags & 0x100)) {
            timeLeft -= gTransitionSpeed;
        } else {
            M2C_FIELD(slotSprite, s8 *, 0x150) = 0x40;
            M2C_FIELD(slotSprite, u16 *, 0x158) |= 4;
        }
    } while (timeLeft > 0);
    D_80122274 |= D_80122220[slot];
    setLoopSoundLevel(D_80122274);
    freeSprite(slotSprite);
    setSfxVolumeByDistance(0x5F, D_8012208C + slot * 0x30, 256.0f, 768.0f);
    setActorAnimation(slotActor, M2C_FIELD(slotDef, u16 *, 0x12), 1);
    endCurrentTask();
}
