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

void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
M2C_UNK applyToSpritesInGroup(M2C_UNK, M2C_UNK *);          /* extern */
typedef struct { f32 x, y; } Pos2; typedef struct { Pos2 p[5]; } S5D58; extern S5D58 gMenuSlotPositions;
extern void *gActiveMenu;
extern u8 gMenuActiveSlots;
extern M2C_UNK resetSpriteState;
extern M2C_UNK setSpriteDimmed;
extern M2C_UNK clearSpriteDimmed;

/* Refreshes the five menu slots: on first open, spawns the slot sprites and their list; then sets each slot's callback to active or inactive based on gMenuActiveSlots. */ void func_80012F68(void) {
    S5D58 slotPositions = gMenuSlotPositions;
    M2C_UNK *slotCallback;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    f32 temp_a3;
    s32 slotIdRaw;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 var_a0;
    s32 slotId;
    s32 slot;
    void *temp_v0;

    slot = 0;
    if (!(M2C_FIELD(gActiveMenu, const s32 *, 8) & 4)) {
        spawnSpritePos(0xFE02, 0x1D000026, 51.0f, 85.0f, 0);
        for (slot = 0; (u16)slot < 5; slot++) {
            spawnSpritePos((slot + 0xFE0B) & 0xFFFF, (u16)slot + 0x1D000028, ((u16)slot)[slotPositions.p].x, ((u16)slot)[slotPositions.p].y, 0);
        }
        applyToSpritesInGroup(0xFE00, &resetSpriteState);
        slot = 0;
    }
    do {
        slotIdRaw = slot + 0xFE0B;
        do { if ((u8) gMenuActiveSlots >= (u32) (slot & 0xFFFF)) {
            slotCallback = &clearSpriteDimmed;
            slotId = slotIdRaw & 0xFFFF;
        } else {
            slotId = slotIdRaw & 0xFFFF;
            slotCallback = &setSpriteDimmed;
        } } while (0);
        slot += 1;
        applyToObjectsById(slotId, slotCallback);
    } while ((u32) (slot & 0xFFFF) < 5U);
}

