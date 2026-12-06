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

void setSpriteLayer();
void freeObjectsById();
void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
void setSceneParams();
extern u32 gSpriteSetTable[];
extern u8 gCurrentSpriteSet;

/* Switches to the sprite set named in the header when it differs from the current one, and spawns each sprite in that set's table. */ s32 func_8000E25C(void *header) {
    char *entry;
    s32 i;
    s32 newSetIdx;
    void *sprite;
    void *spriteData;
    int setIdx;

    setIdx = M2C_FIELD(header, u16 *, 8) & 0xF;
    newSetIdx = setIdx;
    if (gCurrentSpriteSet != newSetIdx) {
        gCurrentSpriteSet = newSetIdx;
        freeObjectsById(0xFE01);
        entry = gSpriteSetTable[setIdx];
        if (entry == NULL) {
            return 0;
        }
        setSceneParams(0, 0, 0);
        i = 0;
        if (*(s32 *)entry != 0) {
            spriteData = entry + 0xC;
            do {
                do
                {
                  sprite = spawnSpritePos(0xFE01, *(s32 *)entry, (f32) M2C_FIELD(spriteData, s32 *, i * 0x14 - 8), (f32) M2C_FIELD(spriteData, s32 *, i * 0x14 - 4), (s32) M2C_FIELD(spriteData, u16 *, i * 0x14 + 6)); setSpriteLayer(sprite, (0x7530 - i) & 0xFFFF); }
                while (0);
                M2C_FIELD(sprite, s32 *, 0x150) = (s32) M2C_FIELD(spriteData, s32 *, i * 0x14);
                M2C_FIELD(sprite, s8 *, 0x150) = 0;
                entry += 0x14;
                i += 1;
            } while (*(s32 *)entry != 0);
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}

