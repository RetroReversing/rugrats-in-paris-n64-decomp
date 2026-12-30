#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct EffectData {
    s16 active;
    u16 timer;
    u16 kind;
    u16 pad6;
    f32 floor;
} EffectData;

typedef struct Effect {
    u8 pad0[0x90];
    void (*update)(struct Effect *);
    EffectData *data;
    u8 pad98[0xA0 - 0x98];
    void *anim;
    f32 pos[3];
    u8 padB0[0xD4 - 0xB0];
    f32 home[3];
    f32 scaleX;
    f32 scaleY;
    u8 padE8[0xEC - 0xE8];
    f32 spin;
    u8 padF0[0xF4 - 0xF0];
    f32 velX;
    f32 velY;
    f32 velZ;
    u8 pad100[0x104 - 0x100];
    f32 gravity;
    u8 pad108[0x10C - 0x108];
    u32 color;
    u8 pad110[0x11C - 0x110];
    u8 alpha;
} Effect;

f32 sinRad(f32);
f32 cosRad(f32);
void updateEffectObject(Effect *);
Effect *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomIndex(s32);
s32 randomSymmetric(s32);
s32 randomRange(s32, s32);
u8 rollPercent(s32);
void *allocChunkData(s32);
extern s32 gEffectAnimSequence;
extern const f64 gEffectDegToRad;
extern const f64 gEffectFixedPointScale;
extern s32 gMenuStateBlock;

/* Spawns `count` particle effects at pos, fanned around angle; kind picks the particle style (only when gMenuStateBlock bit 2 is set). */ void func_80004FB0(f32 *pos, f32 angle, u16 count, u16 kind) {
    Effect *particle;
    EffectData *data;
    f32 scale;
    f32 spread;
    f32 speed;
    f32 vy;
    f32 heading;
    f32 cosHeading;
    f32 sinHeading;
    u16 i;

    if (!(gMenuStateBlock & 4)) {
        return;
    }
    for (i = 0; i < count; i++) {
        switch (kind) {
        case 3:
            particle = spawnEffectObject(0x5488, 0x1F000017, 0.0f, 0.0f, 0.0f, 0x45);
            break;
        case 2:
            particle = spawnEffectObject(0x5488, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
            break;
        case 4:
            particle = spawnEffectObject(0x5488, randomIndex(6) + 0x1F, 0.0f, 0.0f, 0.0f, 0);
            break;
        default:
            particle = spawnEffectObject(0x5488, 0x3E, 0.0f, 0.0f, 0.0f, 4);
            break;
        }
        if (particle == NULL) {
            continue;
        }
        particle->data = allocChunkData(0xC);
        data = particle->data;
        switch (kind) {
        case 3:
            if (rollPercent(60)) {
                particle->color = 0x80505080;
            } else {
                particle->color = 0x80808080;
            }
            particle->alpha = 0xFD;
            scale = randomRange(400, 500) / 100.0f;
            particle->scaleY = scale;
            particle->scaleX = scale;
            spread = randomSymmetric(30) * 0.017453291681077746;
            speed = (f32)(randomRange(5, 50) * 256.0) / 100.0f;
            particle->velY = (f32)(randomSymmetric(100) * 256.0) / 100.0f;
            particle->gravity = -25.6f;
            particle->spin = randomSymmetric(20) * 0.017453291681077746;
            data->floor = 76.8f;
            break;
        case 2:
            scale = randomRange(400, 600) / 100.0f;
            particle->scaleY = scale;
            particle->scaleX = scale;
            spread = randomSymmetric(80) * 0.017453291681077746;
            speed = (f32)(randomRange(5, 50) * 256.0) / 100.0f;
            particle->velY = (f32)(randomSymmetric(100) * 256.0) / 100.0f;
            particle->gravity = -25.6f;
            particle->spin = randomSymmetric(20) * 0.017453291681077746;
            data->floor = 76.8f;
            particle->anim = &gEffectAnimSequence;
            break;
        case 4:
            scale = randomRange(180, 220) / 100.0f;
            particle->scaleY = scale;
            particle->scaleX = scale;
            spread = randomSymmetric(60) * 0.017453291681077746;
            speed = (f32)(randomRange(3, 5) * 256.0) / 100.0f;
            particle->velY = (f32)(randomRange(0, 20) * 256.0) / 100.0f;
            particle->gravity = -10.24f;
            particle->spin = randomSymmetric(10) * 0.017453291681077746;
            data->floor = 25.6f;
            break;
        default:
            scale = randomRange(300, 600) / 100.0f;
            particle->scaleY = scale;
            particle->scaleX = scale;
            spread = randomSymmetric(80) * 0.017453291681077746;
            speed = (f32)(randomRange(5, 50) * 256.0) / 100.0f;
            particle->velY = (f32)(randomSymmetric(100) * 256.0) / 100.0f;
            particle->gravity = -25.6f;
            particle->spin = randomSymmetric(20) * 0.017453291681077746;
            data->floor = 76.8f;
            *(u8 *)&particle->color = 0x40;
            break;
        }
        particle->pos[0] = pos[0];
        particle->pos[1] = pos[1];
        particle->pos[2] = pos[2];
        particle->home[0] = particle->pos[0];
        particle->home[1] = particle->pos[1];
        particle->home[2] = particle->pos[2];
        heading = angle + spread;
        cosHeading = cosRad(heading);
        sinHeading = sinRad(heading);
        particle->update = updateEffectObject;
        particle->velX = speed * cosHeading;
        particle->velZ = speed * sinHeading;
        data->active = 1;
        data->timer = 0;
        data->kind = kind;
        updateEffectObject(particle);
    }
}

