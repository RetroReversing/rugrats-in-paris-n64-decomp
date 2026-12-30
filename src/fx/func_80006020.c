#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

void * spawnEffectObject(s32, s32, f32, f32, f32, s32); /* matched callee */
s32 randomSymmetric(s32); /* matched callee */
s32 randomRange(s32, s32); /* matched callee */
void waitFrames(s32); /* matched callee */
float sinRad(float); /* matched callee */
float cosRad(float); /* matched callee */
extern s32 gEffectSpriteDescTable;
extern void *gCurrentTask;
extern s32 gMenuStateBlock;
extern s32 advanceEffectOffsets;

/* Spawns exhaust and dust particles at the player's vehicle: two side puffs each frame, and a dust cloud every fourth frame. */
void func_80006020(void) {
    f32 headingOffset;
    f32 cosH;
    f32 sinH;
    f32 vehicleHeading;
    f32 vehicleY;
    f32 scale;
    f32 spread;
    f32 dustScale;
    f64 angle;
    s16 lifetime;
    u16 i;
    s32 frame;
    void *vehicle;
    void *effect;
    void *dust;

    frame = 0;
    if (gMenuStateBlock & 4) {
        vehicle = (*(s32 **)((s8 *)gCurrentTask + 0x24));
        while (1) {
        for (i = 0; i < 2; i++) {
            effect = spawnEffectObject(0x1FF, 0x1F00000C, 0.0f, 0.0f, 0.0f, 0x45);
            if (effect != NULL) {
                (*(s32 **)((s8 *)effect + 0xA0)) = &gEffectSpriteDescTable;
                scale = (f32) randomRange(0x578, 0x708) / 100.0f;
                (*(f32 *)((s8 *)effect + 0xE4)) = scale;
                (*(f32 *)((s8 *)effect + 0xE0)) = scale;
                headingOffset = (f32) ((f64) randomSymmetric(0x55) * 0.017453291681077746);
                cosH = cosRad((*(f32 *)((s8 *)vehicle + 0xC)) + headingOffset);
                sinH = sinRad((*(f32 *)((s8 *)vehicle + 0xC)) + headingOffset);
                spread = (f32) ((f64) randomRange(0x5A, 0x64) * 256.0) / 100.0f;
                (*(f32 *)((s8 *)effect + 0xA4)) = (f32) ((*(f32 *)((s8 *)vehicle + 0)) + (spread * cosH));
                (*(f32 *)((s8 *)effect + 0xA8)) = (f32) (*(f32 *)((s8 *)vehicle + 4));
                vehicleY = (*(f32 *)((s8 *)vehicle + 8));
                (*(f32 *)((s8 *)effect + 0xF4)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xAC)) = (f32) (vehicleY + (spread * sinH));
                dustScale = (f32) ((f64) randomRange(3, 5) * 256.0) / 100.0f;
                (*(f32 *)((s8 *)effect + 0xFC)) = 0.0f;
                (*(f32 *)((s8 *)effect + 0xF8)) = dustScale;
                angle = (f64) randomSymmetric(0xA) * 0.017453291681077746;
                (*(s32 *)((s8 *)effect + 0x10C)) = 0x80508050;
                (*(f32 *)((s8 *)effect + 0xEC)) = (f32) angle;
                lifetime = randomRange(9, 0xE);
                (*(s16 *)((s8 *)effect + 0x12A)) = lifetime;
                (*(s8 *)((s8 *)effect + 0x11C)) = (s8) -(0x80 / (s32) (lifetime & 0xFFFF));
            }
        }
        if (!(frame & 3)) {
            dust = spawnEffectObject(0x1FF, 0x78, 0.0f, 0.0f, 0.0f, 0x445);
            if (dust != NULL) {
                (*(u16 *)((s8 *)dust + 0x12A)) = 0xAU;
                (*(f32 *)((s8 *)dust + 0xE4)) = 17.0f;
                (*(f32 *)((s8 *)dust + 0xE0)) = 17.0f;
                (*(s8 *)((s8 *)dust + 0x11C)) = (s8) -(0x40 / (s32) (*(u16 *)((s8 *)dust + 0x12A)));
                vehicleHeading = (*(f32 *)((s8 *)vehicle + 0xC));
                (*(s32 *)((s8 *)dust + 0x10C)) = 0x40508050;
                (*(f32 *)((s8 *)dust + 0xE8)) = (f32) vehicleHeading;
                cosH = cosRad((*(f32 *)((s8 *)vehicle + 0xC)));
                sinH = sinRad((*(f32 *)((s8 *)vehicle + 0xC)));
                (*(f32 *)((s8 *)dust + 0xA4)) = (f32) ((*(f32 *)((s8 *)vehicle + 0)) + (cosH * 384.0f));
                (*(f32 *)((s8 *)dust + 0xA8)) = (f32) ((*(f32 *)((s8 *)vehicle + 4)) + 0.0f);
                (*(f32 *)((s8 *)dust + 0xAC)) = (f32) ((*(f32 *)((s8 *)vehicle + 8)) + (sinH * 384.0f));
                (*(f32 *)((s8 *)dust + 0xF4)) = (f32) (cosH * 7.68f);
                (*(f32 *)((s8 *)dust + 0xFC)) = (f32) (sinH * 7.68f);
                (*(f32 *)((s8 *)dust + 0x100)) = (f32) (cosH * 5.12f);
                (*(f32 *)((s8 *)dust + 0x108)) = (f32) (sinH * 5.12f);
                (*(s32 **)((s8 *)dust + 0x90)) = &advanceEffectOffsets;
            }
        }
        waitFrames(1);
        frame += 1;
        }
    }
}

