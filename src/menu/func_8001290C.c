#include "decompdecomp_sync_a8e168414834e4f88c54.h"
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

void spawnSpriteGroup(s32, s32, s32 *); /* matched callee */
u8 * strcpyToEnd(u8 *, u8 *); /* matched callee */
f32 getAlignedTextX(void *, f32 *); /* matched callee */
void setSpriteLayer(void *, s16); /* matched callee */
void freeObjectsById(s32); /* matched callee */
void * spawnSpriteFull(s32, f32, f32, s32, u16, u16, u8, u8, u8); /* matched callee */
M2C_UNK refreshReadyPanels();                            /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern TextItem gPlayerCountTitle;
extern s32 gPlayerCountTitleX;
extern s32 gPlayerCountTitleY;
extern u8 *gPlayerCountLabels[];
extern u8 gNumPlayers;
extern s32 setSpriteTintBlue;
extern M2C_UNK advanceSpriteLayer;

/* Rebuilds the player-count title in sprite ids 0xFE15-0xFE1E: the label for gNumPlayers is copied into the title
 * text, centered at the top of the screen, with a backing box, and then the ready panels are refreshed. */
void func_8001290C(void) {
    TextItem *title;
    f32 titleWidth;
    f32 titleX;
    u16 firstId = 0xFE15;
    u16 i;

    for (i = 0xFE15; i < firstId + 10; i++) {
        freeObjectsById(i);
    }
    title = &gPlayerCountTitle;
    strcpyToEnd(title->text, gPlayerCountLabels[gNumPlayers]);
    gPlayerCountTitleX = 0xA0;
    gPlayerCountTitleY = 0x6E;
    spawnSpriteGroup((s32) title, firstId, &setSpriteTintBlue);
    firstId += 2;
    titleX = getAlignedTextX(title, &titleWidth);
    spawnSpriteFull(firstId, titleX, 122.0f, 0, (u16) ((s32) titleWidth & 0xFFFF), 2U, 0U, 0U, 0U);
    applyToObjectsById(firstId, &advanceSpriteLayer);
    spawnSpriteFull((u16)(firstId + 1), titleX, 122.0f, 0, (u16) ((s32) titleWidth & 0xFFFF), 2U, 0xA0U, 0xA0U, 0xFFU);
    firstId += 2;
    setSpriteLayer(spawnSpriteFull(firstId, 20.0f, 105.0f, 4, 0x118U, 0x5AU, 0U, 0U, 0U), 0x190);
    refreshReadyPanels();
}

