#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Data0CB24 { s32 sfx; Vec3 pos; u32 u10; f32 f14; f32 f18; } Data0CB24;
typedef struct Task0CB24 { u8 pad[0x24]; Data0CB24 *data; } Task0CB24;
extern void updatePositionalSfxVolume(void);
extern Task0CB24 *createEffectTask(void (*)(void), s32, s32, s32, s32, s32, s32);
extern s32 playSfx(s32);
extern void setSfxSlotVolume(s32, s32);

/* Starts a sound effect at a world position as an effect task; updatePositionalSfxVolume then fades it by distance between nearDist and farDist. */ /* Starts a sound effect at a world position as an effect task; updatePositionalSfxVolume then fades it by distance between nearRadius and farRadius. */ Task0CB24 *func_8000CB24(s32 sfxId, Vec3 *emitPos, f32 nearDist, f32 farDist) {
    Task0CB24 *task = createEffectTask(updatePositionalSfxVolume, 0, 0, 0xC8, 0x800, 0, 0);
    Data0CB24 *d = task->data;
    s32 sfx = playSfx(sfxId);
    d->sfx = sfx;
    setSfxSlotVolume(sfx, 0);
    d->pos = *emitPos;
    d->f14 = nearDist;
    d->f18 = farDist;
    return task;
}

