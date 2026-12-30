#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void markActiveMenuDirty(void);
void pushMenuState(void *);
void spawnPlayerCountTitle(void);
void adjustMenuItemValue(void);
extern s32 gAllPlayersReadyMenuState;
extern s32 gControllers;
extern s32 gButtonsHeld;
extern s32 gPlayer2ReadyInput;
extern s32 gPlayer3ReadyInput;
extern s32 gPlayer4ReadyInput;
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
                if ((gControllers & 0x100000) && (gPlayer2ReadyInput & 0x100000)) {
                    pushMenuState(&gAllPlayersReadyMenuState);
                }
                break;
            case 3:
                if ((gControllers & 0x100000) && (gPlayer2ReadyInput & 0x100000) && (gPlayer3ReadyInput & 0x100000)) {
                    pushMenuState(&gAllPlayersReadyMenuState);
                }
                break;
            case 4:
                if ((gControllers & 0x100000) && (gPlayer2ReadyInput & 0x100000) && (gPlayer3ReadyInput & 0x100000) && (gPlayer4ReadyInput & 0x100000)) {
                    pushMenuState(&gAllPlayersReadyMenuState);
                }
                break;
        }
    } else {
        adjustMenuItemValue();
        spawnPlayerCountTitle();
    }
}

