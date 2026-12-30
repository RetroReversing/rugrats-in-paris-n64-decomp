#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

/* One orbiting effect's spin state, pointed to by OrbitEffect.orbit. */
typedef struct OrbitState {
    f32 radius;          /* 0x00 */
    u8  pad04[4];
    f32 radiusDecay;     /* 0x08 */
    f32 riseSpeed;       /* 0x0C */
    f32 angle;           /* 0x10 */
    f32 angularSpeed;    /* 0x14 */
    f32 centerX;         /* 0x18 */
    u8  pad1C[4];
    f32 centerZ;         /* 0x20 */
    u16 burstKind;       /* 0x24: 0 sparks, otherwise rings */
} OrbitState;

typedef struct OrbitEffect {
    u8  pad00[0x94];
    OrbitState *orbit;   /* 0x94 */
    u8  pad98[0xC];
    f32 pos[3];          /* 0xA4 x, 0xA8 y, 0xAC z */
} OrbitEffect;

M2C_UNK addPlayerCounter(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK spawnRingBurst(M2C_UNK, void *);             /* extern */
M2C_UNK spawnSparkBurst(M2C_UNK, void *);             /* extern */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
M2C_UNK freeEffectObject(void *);                      /* extern */
float sinRad(float);
float cosRad(float);
extern s32 gTransitionSpeed;

/* Advances an orbiting effect: the radius shrinks and the position circles the centre. When the radius reaches zero, plays a spark or ring burst and frees the effect. */
void func_80008188(OrbitEffect *effect) {
    f32 radius;
    OrbitState *orbit;

    orbit = effect->orbit;
    orbit->angle -= orbit->angularSpeed * (f32) gTransitionSpeed;
    radius = orbit->radius - (orbit->radiusDecay * (f32) gTransitionSpeed);
    orbit->radius = radius;
    if (radius <= 0.0f) {
        if (orbit->burstKind == 0) {
            playSfx(0xD);
            spawnSparkBurst(0xE, &effect->pos);
            addPlayerCounter(1, 0);
        } else {
            playSfx(6);
            spawnRingBurst(0xA, &effect->pos);
            addPlayerCounter(1, 1);
        }
        freeEffectObject(effect);
        return;
    }
    effect->pos[0] = (f32) (orbit->centerX - (orbit->radius * cosRad(orbit->angle)));
    effect->pos[1] = (f32) (effect->pos[1] + (orbit->riseSpeed * (f32) gTransitionSpeed));
    effect->pos[2] = (f32) (orbit->centerZ - (orbit->radius * sinRad(orbit->angle)));
}
