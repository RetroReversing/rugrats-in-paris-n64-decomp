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

void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern void *gActiveMenu;
extern s32 gMenuSelected;
extern s16 gMenuSlot;
extern M2C_UNK resetSpriteState;
extern M2C_UNK setSpriteDimmed;
extern M2C_UNK clearSpriteDimmed;

/* On first open, spawns the three menu sprites (ids 0xFE02-0xFE04) and resets them; then dims every item except the selected one, which is un-dimmed. */ void func_800125CC(void) {
    M2C_UNK *callback;
    s32 spriteId;
    s32 id;
    s32 index;

    index = 0;
    if (!(M2C_FIELD(gActiveMenu, s32 *, 8) & 4)) {
        gMenuSlot = -1;
        spawnSpritePos(0xFE02, 0x1D00000A, 30.0f, 29.0f, 0);
        spawnSpritePos(0xFE03, 0x1D00000B, 48.0f, 84.0f, 0);
        spawnSpritePos(0xFE04, 0x1D00000C, 34.0f, 146.0f, 0);
        do {
            applyToObjectsById((index + 0xFE02) & 0xFFFF, &resetSpriteState);
            index += 1;
        } while ((u32) (index & 0xFFFF) < 3U);
        index = 0;
    }
    do {
        spriteId = index + 0xFE02;
        if (gMenuSelected == (index & 0xFFFF)) {
            callback = &clearSpriteDimmed;
            id = spriteId & 0xFFFF;
        } else {
            id = spriteId & 0xFFFF;
            callback = &setSpriteDimmed;
        }
        index += 1;
        applyToObjectsById(id, callback);
    } while ((u32) (index & 0xFFFF) < 3U);
}
