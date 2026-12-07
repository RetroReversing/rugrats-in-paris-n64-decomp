#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void markActiveMenuDirty(void);
void pushMenuState(void *);
void spawnPlayerCountTitle(void);
void adjustMenuItemValue(void);
extern s32 D_8005D144;
extern s32 gControllers;
extern s32 gButtonsHeld;
extern s32 D_800C0164;
extern s32 D_800C0188;
extern s32 D_800C01AC;
extern u8 gNumPlayers;
extern s8 gSfxVariant;

/* If button 0x400 is held, checks that every player has pressed 0x100000 and advances the menu; otherwise runs the idle menu update. */ /* When Start (0x400) is held, checks that every player has pressed 0x100000 and advances the menu; otherwise runs the idle menu update. */ void func_800151E0(void) {
    if (gButtonsHeld & 0x400) {
        switch (gNumPlayers) {
            case 1:
                if (gControllers & 0x100000) {
                    gSfxVariant = 0x39;
                }
                markActiveMenuDirty();
                break;
            case 2:
                if ((gControllers & 0x100000) && (D_800C0164 & 0x100000)) {
                    pushMenuState(&D_8005D144);
                }
                break;
            case 3:
                if ((gControllers & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000)) {
                    pushMenuState(&D_8005D144);
                }
                break;
            case 4:
                if ((gControllers & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000) && (D_800C01AC & 0x100000)) {
                    pushMenuState(&D_8005D144);
                }
                break;
        }
    } else {
        adjustMenuItemValue();
        spawnPlayerCountTitle();
    }
}

