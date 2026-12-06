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

void func_8012060C_raw_slot_02(void) {
    u32 idx;
    s32 timer;
    void *entry;
    void *actor;
    void *sprite;
    s32 x_int;
    s32 y_int;
    f64 x_d;
    f64 y_d;
    f32 x_f;
    s32 flags;

    idx = *M2C_FIELD(gCurrentTask, u32 **, 0x24);
    entry = D_80122078 + idx * 0x30;
    timer = M2C_FIELD(entry, s32 *, 4);
    actor = D_8009E92C[idx];
    D_80122274 &= ~D_80122220[idx];
    setLoopSoundLevel(D_80122274);
    x_int = ((idx / 3) * 0xF0) + 0x28;
    x_d = (f64)x_int;
    if (x_int < 0) {
        x_d += D_80122260;
    }
    x_f = (f32)x_d;
    y_int = ((idx % 3) * 0x28) + 0x3C;
    y_d = (f64)y_int;
    if (y_int < 0) {
        y_d += D_80122268;
    }
    sprite = spawnSpritePos(0x2222, 0x6D, x_f, (f32)y_d, 0);
    flags = M2C_FIELD(entry, s32 *, 0x2C);
    M2C_FIELD(sprite, void **, 0x114) = D_801221C0;
    M2C_FIELD(sprite, s32 *, 0x150) = flags | 0x80000000;
    setSpriteLayer(sprite, 0x320);
    setActorAnimation(actor, M2C_FIELD(entry, u16 *, 0xE), 1);
    do {
        waitFrames(1);
        if (!(gSpriteSequenceFlags & 0x100)) {
            timer -= gTransitionSpeed;
        } else {
            M2C_FIELD(sprite, s8 *, 0x150) = 0x40;
            M2C_FIELD(sprite, u16 *, 0x158) |= 4;
        }
    } while (timer > 0);
    D_80122274 |= D_80122220[idx];
    setLoopSoundLevel(D_80122274);
    freeSprite(sprite);
    setSfxVolumeByDistance(0x5F, D_8012208C + idx * 0x30, 256.0f, 768.0f);
    setActorAnimation(actor, M2C_FIELD(entry, u16 *, 0x12), 1);
    endCurrentTask();
}
