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

void unlinkNextNode(void *); /* matched callee */
void popMenuToNode(s32); /* matched callee */
s32 isMemCardPlugged(void); /* matched callee */
M2C_UNK spawnMenuSprites(M2C_UNK *);                   /* extern */
M2C_UNK spawnSpriteList(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK showRecordEntryText(s32, void *, M2C_UNK);        /* extern */
s32 memCardDeleteResultToMsg(void *);                          /* extern */
M2C_UNK applyToObjectsById(s32, M2C_UNK *);              /* extern */
extern M2C_UNK gMemCardMenu;
extern M2C_UNK gMenuPanelSpriteDefs;
extern M2C_UNK gMenuTwoEntrySpriteList;
extern M2C_UNK gMenuTwoEntrySpriteListB;
extern s32 gTransitionSpeed;
extern s32 gMenuIntroTimer;
extern s32 gMenuItemIndex;
extern void *gActiveMenu;
extern M2C_UNK gMenuItemRecords;
extern s32 gMenuItemSlotMap[];
extern M2C_UNK setSpriteTintBlue;

/* Per-frame menu intro: on first entry it spawns the menu sprites, shows the selected item and starts a countdown; afterwards it counts gMenuIntroTimer down and fires the transition when it reaches zero. */ void func_8000EC08(void) {
    M2C_UNK *unusedPtr;
    s32 timerLeft;

    if (!(M2C_FIELD(gActiveMenu, s32 *, 8) & 4)) {
        spawnSpriteList(&gMenuPanelSpriteDefs, 0x180);
        showRecordEntryText(gMenuItemIndex, (gMenuItemSlotMap[gMenuItemIndex] << 5) + (u8 *)&gMenuItemRecords, 0x32);
        applyToObjectsById((gMenuItemIndex + 0x104) & 0xFFFF, &setSpriteTintBlue);
        if (memCardDeleteResultToMsg((gMenuItemSlotMap[gMenuItemIndex] << 5) + (u8 *)&gMenuItemRecords) == 0)
        {
          spawnMenuSprites(&gMenuTwoEntrySpriteList);
        }
        else
        {
          spawnMenuSprites(&gMenuTwoEntrySpriteListB);
        }
        unlinkNextNode(gActiveMenu);
        gMenuIntroTimer = 0x168;
        return;
    }
    if (!(isMemCardPlugged() & 0xFF)) {
        popMenuToNode((s32) &gMemCardMenu);
    }
    if (gMenuIntroTimer > 0) {
        timerLeft = gMenuIntroTimer - gTransitionSpeed;
        gMenuIntroTimer = timerLeft;
        if (timerLeft <= 0) {
            popMenuToNode((s32) &gMemCardMenu);
        }
    }
}

