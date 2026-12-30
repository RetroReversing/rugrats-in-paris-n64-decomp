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

void popMenuToNode(s32); /* matched callee */
s32 isMemCardPlugged(void); /* matched callee */
M2C_UNK spawnTintedMenuSprites(M2C_UNK *);                   /* extern */
M2C_UNK spawnSpriteList(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK showRecordEntryText(s32, void *, M2C_UNK);        /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern M2C_UNK gMenuPanelSpriteDefs;
extern M2C_UNK gMenuThreeEntrySpriteList;
extern M2C_UNK gMenuAltRootNode;
extern s32 gMenuItemIndex;
extern void *gActiveMenu;
extern u8 gMenuItemRecords[];
extern M2C_UNK gMenuItemSlotMap;
extern M2C_UNK setSpriteTintBlue;

/* Per-frame menu selection on gActiveMenu. Flag 4 unset: spawns the item sprite list, loads the selected item's entry and plays the select effect, then returns. Flag 1 set: applies the item-id handler and plays the cancel effect if isMemCardPlugged reports no result. */ void func_80011BB8(void) {
    s32 flags;

    flags = M2C_FIELD(gActiveMenu, s32 *, 8);
    if (!(flags & 4)) {
        spawnSpriteList(&gMenuPanelSpriteDefs, 0x180);
        showRecordEntryText(gMenuItemIndex, &gMenuItemRecords[*(&gMenuItemSlotMap + gMenuItemIndex) << 5], 0x32);
        spawnTintedMenuSprites(&gMenuThreeEntrySpriteList);
        return;
    }
    if (flags & 1) {
        applyToObjectsById((gMenuItemIndex + 0x104) & 0xFFFF, &setSpriteTintBlue);
        if (!(isMemCardPlugged() & 0xFF)) {
            popMenuToNode((s32) &gMenuAltRootNode);
        }
    }
}

