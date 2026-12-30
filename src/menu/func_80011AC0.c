#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

void unlinkNextNode(void *); /* matched callee */
M2C_UNK spawnMenuSprites(M2C_UNK *);                   /* extern */
M2C_UNK spawnSpriteList(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK showRecordEntryText(s32, void *, M2C_UNK);        /* extern */
s32 memCardDeleteResultToMsg(void *);                          /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern M2C_UNK gMenuPanelSpriteDefs;
extern M2C_UNK gMenuTwoEntrySpriteList;
extern M2C_UNK gMenuTwoEntrySpriteListB;
extern s32 gMenuItemIndex;
extern void *gActiveMenu;
extern u8 gMenuItemRecords[];
extern M2C_UNK gMenuItemSlotMap;
extern M2C_UNK setSpriteTintBlue;

/* Refreshes the sprites for the selected menu item when the menu is not in mode 4, otherwise applies the item's object effect for flag 1. */ void func_80011AC0(void) {
    M2C_UNK *unusedPtr;
    s32 menuFlags;

    menuFlags = M2C_FIELD(gActiveMenu, s32 *, 8);
    if (!(menuFlags & 4)) {
        spawnSpriteList(&gMenuPanelSpriteDefs, 0x180);
        showRecordEntryText(gMenuItemIndex, &gMenuItemRecords[*(&gMenuItemSlotMap + gMenuItemIndex) << 5], 0x32);
        if (memCardDeleteResultToMsg(&gMenuItemRecords[*(&gMenuItemSlotMap + gMenuItemIndex) << 5]) == 0)
        {
          spawnMenuSprites(&gMenuTwoEntrySpriteList);
        }
        else
        {
          spawnMenuSprites(&gMenuTwoEntrySpriteListB);
        }
        unlinkNextNode(gActiveMenu);
        return;
    }
    if (menuFlags & 1) {
        applyToObjectsById((gMenuItemIndex + 0x104) & 0xFFFF, &setSpriteTintBlue);
    }
}

