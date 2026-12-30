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

s32 entityOverlapsBox(void *, f32, f32, f32, void *, f32, f32, f32); /* extern */
M2C_UNK playSfxAtDistance(M2C_UNK, M2C_UNK, void *, f32, f32); /* extern */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
M2C_UNK playSfxFromBank(u16, M2C_UNK);                /* extern */
extern M2C_UNK gActorLandingAnimSequence;
extern void *gLinkedActors[];
extern u16 gSelectedSfxSlot;
extern s8 gSfxVariant;

/* State handler: when the actor sinks below its path height it snaps to that height and resets; when Link touches its trigger box it plays a sound and launches the actor above Link. */ void func_8000AA88(void *actor) {
    M2C_UNK sfxId;
    M2C_UNK triggerSfxId;
    f32 landY;
    f32 unusedY;
    void *path;

    path = M2C_FIELD(actor, M2C_UNK **, 0x94);
    if (M2C_FIELD(actor, f32 *, 0xA8) < M2C_FIELD(path, f32 *, 4)) {
        void *actorPos;
        sfxId = 0x62;
        if (gSfxVariant == 3) {
            sfxId = 0x27;
        }
        actorPos = actor + 0xA4;
        playSfxAtDistance(sfxId, 0x3C, actorPos, 256.0f, 5120.0f);
        M2C_FIELD(actor, f32 *, 0xE4) = 1.8f;
        M2C_FIELD(actor, f32 *, 0xE0) = 1.8f;
        landY = M2C_FIELD(path, f32 *, 4);
        M2C_FIELD(actor, M2C_UNK **, 0xA0) = &gActorLandingAnimSequence;
        M2C_FIELD(actor, s32 *, 0xF8) = 0;
        { M2C_FIELD(actor, s32 *, 0x104) = 0;
        M2C_FIELD(actor, s16 *, 0x12A) = 0xC;
        M2C_FIELD(actor, s32 *, 0x90) = 0;
        M2C_FIELD(actor, f32 *, 0xA8) = landY; return; }
    }
    if (entityOverlapsBox(gLinkedActors[0], 192.0f, 51.2f, 51.2f, actor + 0xA4, 25.6f, 25.6f, 25.6f) & 0xFF) {
        triggerSfxId = 0x62;
        if (gSfxVariant == 3) {
            triggerSfxId = 0x27;
        }
        playSfx(triggerSfxId);
        playSfxFromBank(gSelectedSfxSlot, 0x28);
        M2C_FIELD(actor, f32 *, 0xE4) = 1.8f;
        M2C_FIELD(actor, f32 *, 0xE0) = 1.8f;
        M2C_FIELD(actor, f32 *, 0xA8) = M2C_FIELD(gLinkedActors[0], f32 *, 0x6C) + 179.2f;
        M2C_FIELD(actor, M2C_UNK **, 0xA0) = &gActorLandingAnimSequence;
        M2C_FIELD(actor, s32 *, 0xF8) = 0;
        M2C_FIELD(actor, s32 *, 0x104) = 0;
        M2C_FIELD(actor, s16 *, 0x12A) = 0xC;
        M2C_FIELD(actor, s32 *, 0x90) = 0;
    }
}

