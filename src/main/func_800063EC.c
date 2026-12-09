#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Spawns count spray particles from origin in a fan of about 90 degrees centred on baseAngle, each with a random speed, size and lifetime. */
void *spawnEffectObject(s32, s32, f32, f32, f32, s32);
s32 randomSymmetric(s32);
s16 *allocChunkData(s32);
f32 sinRad(f32);
f32 cosRad(f32);
s32 updateEffectObject(void *);
s32 randomRange(s32, s32);
extern s32 gEffectAnimSequence;
extern s32 gMenuStateBlock;

void func_800063EC(f32 *origin, f32 baseAngle, u16 count) {
    u16 n;
    void *particle;
    f32 lifeTime, angleOffset, angle, cosA, sinA, speed;
    s16 *animFrames;

    if (gMenuStateBlock & 4) {
        for (n = 0; n < count; n++) {
            particle = spawnEffectObject(0x1FF, 0x1F00002C, 0.0f, 0.0f, 0.0f, 0);
            *(void **)((u8 *)particle + 0xA0) = &gEffectAnimSequence;
            lifeTime = (f32)randomRange(0x12C, 0x1F4) / 100.0f;
            *(f32 *)((u8 *)particle + 0xE0) = *(f32 *)((u8 *)particle + 0xE4) = lifeTime;
            *(f32 *)((u8 *)particle + 0xA4) = origin[0];
            *(f32 *)((u8 *)particle + 0xA8) = origin[1];
            *(f32 *)((u8 *)particle + 0xAC) = origin[2];
            angleOffset = (f32)((f64)randomRange(0x2D, 0x5A) * 0.017453291681077746);
            if (n >= (count >> 1)) {
                angleOffset = -angleOffset;
            }
            angle = baseAngle + angleOffset;
            cosA = cosRad(angle);
            sinA = sinRad(angle);
            speed = (f32)((f64)randomRange(0xA, 0x1E) * 256.0) / 100.0f;
            *(f32 *)((u8 *)particle + 0xF4) = speed * cosA;
            *(f32 *)((u8 *)particle + 0xF8) = (f32)((f64)randomRange(0x23, 0x28) * 256.0) / 100.0f;
            *(f32 *)((u8 *)particle + 0xFC) = speed * sinA;
            *(f32 *)((u8 *)particle + 0xEC) = (f32)((f64)randomSymmetric(0xA) * 0.017453291681077746);
            *(void **)((u8 *)particle + 0x90) = updateEffectObject;
            *(f32 *)((u8 *)particle + 0x104) = -12.8f;
            animFrames = allocChunkData(0xC);
            *(s16 **)((u8 *)particle + 0x94) = animFrames;
            animFrames[0] = 1;
            animFrames[1] = 0;
            animFrames[2] = 2;
            updateEffectObject(particle);
        }
    }
}
