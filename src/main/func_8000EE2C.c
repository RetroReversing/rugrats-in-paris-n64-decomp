#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void popMenuToNode(s32);
s32 isMemCardPlugged(void);
void writeDecimalInt(s32, s32, s32);
void spawnSpriteList(void *, s32);
void refreshMenuItem(void *, u16);
void showRecordEntryText(s32, void *, s32);
void queryMemCardFileStates(void *, void *, s32 *);
void freeObjectsById(s32);
void applyToObjectsById(s32, void *);
void setSpriteTintDefault(void);
void setSpriteTintBlue(void);
void setObjectPulseHigh(void);
void updateMenuCursor(void);

typedef struct {
    u8 pad0[0x8];
    s32 m8;
    u8 padC[0x10];
    s32 m1C;
} Menu;
typedef struct { u8 data[0x20]; } Entry;
typedef struct { s32 e; } Label;

extern s32 gMemCardMenu;
extern s32 gMenuHeaderSpriteList;
extern s32 gMenuPanelSpriteDefs;
extern Label gMenuPageCounterSprite;
extern void (*gMenuNextHandler)(void);
extern s32 gMenuItemCount;
extern s32 gMenuUnlockedEntryCount;
extern s32 gMenuItemIndex;
extern Menu *gActiveMenu;
extern s32 gMenuSelected;
extern u16 gMenuFirstItem;
extern s32 gMenuItemMemCardStates[16];
extern Entry gMenuItemRecords[16];
extern s32 gMenuItemSlotMap[16];
extern s32 gMenuToggleFlag;
extern s32 gMenuMemCardQueryResult;

/* Per-frame update for a 16-entry paged menu: shows up to 8 unlocked rows (flag 0) starting at the saved page, and handles init, refresh and idle polling. */
void func_8000EE2C(void) {
    s32 i;
    s32 count;

    if (!(gActiveMenu->m8 & 4)) {
        gMenuItemIndex = -1;
        gMenuSelected = 1;
        gMenuNextHandler = updateMenuCursor;
        queryMemCardFileStates(gMenuItemRecords, gMenuItemMemCardStates, &gMenuMemCardQueryResult);
        spawnSpriteList(&gMenuHeaderSpriteList, 0x1FF);
        applyToObjectsById(0x1FF, setSpriteTintBlue);
        spawnSpriteList(&gMenuPanelSpriteDefs, 0x180);
        gMenuUnlockedEntryCount = 0;
        for (i = 0; i < 16; i++) {
            if (gMenuItemMemCardStates[i] == 0) {
                gMenuUnlockedEntryCount++;
            }
        }
        if (gMenuUnlockedEntryCount >= 9) {
            gActiveMenu->m1C = (gActiveMenu->m1C & 0x0FFFFFFF) | 0x40000000;
        } else {
            gMenuToggleFlag = 0;
            gActiveMenu->m1C = (gActiveMenu->m1C & 0x0FFFFFFF) | 0x50000000;
        }
        for (i = gMenuToggleFlag, count = 0; (i < 16) & (count < 8); i++) {
            if (gMenuItemMemCardStates[i] == 0) {
                showRecordEntryText(count, &gMenuItemRecords[i], count * 0xD + 0x32);
                gMenuItemSlotMap[count] = i;
                count++;
            }
        }
        writeDecimalInt(gMenuPageCounterSprite.e, gMenuMemCardQueryResult / 256, 0);
        spawnSpriteList((u8 *)&gMenuPageCounterSprite - 0x10, 0x114);
        gMenuItemCount = count;
        return;
    }
    if (gActiveMenu->m8 & 8) {
        queryMemCardFileStates(gMenuItemRecords, gMenuItemMemCardStates, &gMenuMemCardQueryResult);
        for (i = 0, gMenuUnlockedEntryCount = 0; i < 16; i++) {
            freeObjectsById((u16)(i + 0x104));
            if (gMenuItemMemCardStates[i] == 0) {
                gMenuUnlockedEntryCount++;
            }
        }
        freeObjectsById(0x114);
        if (gMenuUnlockedEntryCount >= 9) {
            gActiveMenu->m1C = (gActiveMenu->m1C & 0x0FFFFFFF) | 0x40000000;
        } else {
            gMenuToggleFlag = 0;
            gActiveMenu->m1C = (gActiveMenu->m1C & 0x0FFFFFFF) | 0x50000000;
        }
        for (i = gMenuToggleFlag, count = 0; (i < 16) & (count < 8); i++) {
            if (gMenuItemMemCardStates[i] == 0) {
                showRecordEntryText(count, &gMenuItemRecords[i], count * 0xD + 0x32);
                gMenuItemSlotMap[count] = i;
                count++;
            }
        }
        writeDecimalInt(gMenuPageCounterSprite.e, gMenuMemCardQueryResult / 256, 0);
        spawnSpriteList((u8 *)&gMenuPageCounterSprite - 0x10, 0x114);
        gMenuItemIndex = -1;
        gMenuItemCount = count;
        gMenuSelected = 1;
        freeObjectsById(0x1FE);
        freeObjectsById(0x1FD);
        refreshMenuItem(gActiveMenu, gMenuFirstItem);
        applyToObjectsById(0x1FE, setObjectPulseHigh);
        applyToObjectsById(0x1FE, setSpriteTintDefault);
        applyToObjectsById(0x1FD, setObjectPulseHigh);
        gActiveMenu->m8 &= ~8;
        return;
    }
    if (!(isMemCardPlugged() & 0xFF)) {
        popMenuToNode((s32)&gMemCardMenu);
    }
}
