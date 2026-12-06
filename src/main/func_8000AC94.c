#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Data0AC94 { s16 u0; u16 pad; f32 u4; } Data0AC94;
typedef struct Obj0AC94 {
    u8 pad[0x90];
    void (*fn)(void);
    Data0AC94 *data;
    u8 pad2[0xC];
    Vec3 pos;
    u8 pad3[0x30];
    f32 sx, sy;
} Obj0AC94;
extern Obj0AC94 *spawnEffectObject(s32, s32, f32, f32, f32, s32);
extern Data0AC94 *allocChunkData(s32);
extern void tickSpawnDrop(void);

/* Spawns an effect object at origin (scaled 0.1) that carries an sfx id and a level, and updates it with tickSpawnDrop each frame. */ void func_8000AC94(Vec3 *origin, f32 level, s16 sfxId) {
    Obj0AC94 *emitter = spawnEffectObject(0x2112, 0x1F00002B, 0.0f, 0.0f, 0.0f, 0);
    if (emitter != NULL) {
        Data0AC94 *emitterData;
        emitter->pos.x = origin->x;
        emitter->pos.y = origin->y;
        emitter->pos.z = origin->z;
        emitter->sy = 0.1f;
        emitter->sx = 0.1f;
        emitterData = allocChunkData(sizeof(Data0AC94));
        emitter->data = emitterData;
        emitterData->u0 = sfxId;
        emitterData->u4 = level;
        emitter->fn = tickSpawnDrop;
    }
}

