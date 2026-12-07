#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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
M2C_UNK refreshReadyPanels();                            /* extern */
M2C_UNK spawnPlayerCountTitle(void);                         /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern void *gActiveMenu;
extern u8 gNumPlayers;
extern M2C_UNK resetSpriteState;
extern M2C_UNK setSpriteDimmed;
extern M2C_UNK clearSpriteDimmed;

/* Keeps the menu's sprites in step with the active menu: spawns them the first time, refreshes the ready panels when flagged, and dims every player slot except the last one. */ void func_80012AEC(void) {
    M2C_UNK *dimCallback;
    s32 slotId;
    s32 spriteId;
    u16 slot;
    u16 panelId;
    s32 playerIdx;

    if (!(M2C_FIELD(gActiveMenu, s32 *, 8) & 4)) {
        spawnSpritePos(0xFE02, 0x1D00002E, 31.0f, 29.0f, 0);
        spawnSpritePos(0xFE0B, 0x1D00002F, 127.0f, 41.0f, 0);
        spawnSpritePos(0xFE0C, 0x1D000030, 166.0f, 41.0f, 0);
        spawnSpritePos(0xFE0D, 0x1D000031, 214.0f, 41.0f, 0);
        spawnSpritePos(0xFE0E, 0x1D000032, 256.0f, 42.0f, 0);
        applyToObjectsById(0xFE02, &resetSpriteState);
        for (slot = 0; slot < 4; slot++) {
            applyToObjectsById((u16)(slot + 0xFE0B), &resetSpriteState);
        }
        spawnPlayerCountTitle();
        {
            s32 panelEnd;
            panelId = 0xFE15;
            panelEnd = 0xFE1F;
            while ((s32)panelId < panelEnd) {
                applyToObjectsById(panelId, &resetSpriteState);
                panelId++;
            }
        }
        applyToObjectsById(0xFE1F, &resetSpriteState);
    }
    playerIdx = 0;
    if (M2C_FIELD(gActiveMenu, s32 *, 8) & 1) {
        refreshReadyPanels();
    }
    do {
        slotId = playerIdx + 0xFE0B;
        if ((playerIdx & 0xFFFF) == (gNumPlayers - 1)) {
            dimCallback = &clearSpriteDimmed;
            spriteId = slotId & 0xFFFF;
        } else {
            spriteId = slotId & 0xFFFF;
            dimCallback = &setSpriteDimmed;
        }
        playerIdx += 1;
        applyToObjectsById(spriteId, dimCallback);
    } while ((u32) (playerIdx & 0xFFFF) < 4U);
}

