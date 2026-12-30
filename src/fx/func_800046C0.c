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

M2C_UNK spawnGroundPuffs(void *, f32, s32, u16);       /* extern */
s32 boxesOverlap(void *, void *, f32, f32, f32); /* extern */
M2C_UNK playSfx(M2C_UNK);                     /* extern */
M2C_UNK freeEffectObject(void *);                      /* extern */
s32 randomRange(M2C_UNK, M2C_UNK);                /* extern */
extern void *gLinkedActors;

/* Bounces a spark off the landing surface, and when it touches the linked partner it adds a hit, plays the sound, spawns ground puffs and frees itself. */ void func_800046C0(void *spark) {
    f32 groundY;
    f32 sparkY;
    void *partner;
    void *landingData;
    void *sparkBox;
    M2C_UNK *landing;

    landing = M2C_FIELD(spark, M2C_UNK **, 0x94);
    { M2C_UNK *__fence_temp; __repair_rows: { __fence_temp = landing; }
if (0) goto __repair_rows; landingData = __fence_temp; }
    groundY = M2C_FIELD(landingData, f32 *, 4);
    sparkY = M2C_FIELD(spark, f32 *, 0xA8);
    if (((groundY + 51.2f) < sparkY) || (sparkY < (groundY - 51.2f))) {
        M2C_FIELD(spark, f32 *, 0xF8) = (f32) -M2C_FIELD(spark, f32 *, 0xF8);
    }
    partner = gLinkedActors;
    if (partner != NULL) {
        sparkBox = spark + 0xA4;
        if (boxesOverlap(partner, sparkBox, 204.8f, 76.8f, 76.8f) & 0xFF) {
            M2C_FIELD(partner, s32 *, 0x1E8) = (s32) (M2C_FIELD(partner, s32 *, 0x1E8) + 1);
            playSfx(0x5E);
            spawnGroundPuffs(sparkBox, M2C_FIELD(landingData, f32 *, 4), randomRange(0xA, 0xF) & 0xFFFF, M2C_FIELD(landingData, u16 *, 8));
            freeEffectObject(spark);
        }
    }
}

