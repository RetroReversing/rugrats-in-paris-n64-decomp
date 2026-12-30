#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void spawnSpriteList(void *, u16);
void func_8000E370(void *, u16);
void freeObjectsById(u16);
void applyToObjectsById(u16, void (*)(void));

extern u8 gReadyPanelTextDescs[];
extern u8 gReadyPanelSpriteListAllReady[];
extern u8 gReadyPanelHintTextDescs[];
extern u8 gReadyPanelHintAltTextDescs[];
extern u8 gReadyPanelSpriteList3PNotReady[];
extern u8 gReadyPanelSpriteList4PNotReady[];
extern s32 gControllers;
extern s32 gPlayer2ReadyInput;
extern s32 gPlayer3ReadyInput;
extern s32 gPlayer4ReadyInput;
extern u8 gNumPlayers;
extern void setSpriteTintDefault(void);
extern void setSpriteTintGreen(void);

/* Rebuilds the player ready panels for the current player count. Each player gets a
 * panel sprite list (ready or not), and ready players get the ready callback. */
void func_800126E8(void)
{
    u16 panelId = 0xFE1F;
    freeObjectsById(panelId);
    switch (gNumPlayers) {
        case 1:
            if (gControllers & 0x100000) {
                spawnSpriteList(gReadyPanelTextDescs, panelId);
                applyToObjectsById(panelId, setSpriteTintGreen);
            } else {
                spawnSpriteList(gReadyPanelHintTextDescs, panelId);
                applyToObjectsById(panelId, setSpriteTintDefault);
            }
            break;
        case 2:
            if ((gControllers & 0x100000) && (gPlayer2ReadyInput & 0x100000)) {
                spawnSpriteList(gReadyPanelSpriteListAllReady, panelId);
                applyToObjectsById(panelId, setSpriteTintGreen);
            } else {
                spawnSpriteList(gReadyPanelHintAltTextDescs, panelId);
                applyToObjectsById(panelId, setSpriteTintDefault);
            }
            break;
        case 3:
            if ((gControllers & 0x100000) && (gPlayer2ReadyInput & 0x100000) && (gPlayer3ReadyInput & 0x100000)) {
                spawnSpriteList(gReadyPanelSpriteListAllReady, panelId);
                applyToObjectsById(panelId, setSpriteTintGreen);
            } else {
                spawnSpriteList(gReadyPanelSpriteList3PNotReady, panelId);
                applyToObjectsById(panelId, setSpriteTintDefault);
            }
            break;
        case 4:
            if ((gControllers & 0x100000) && (gPlayer2ReadyInput & 0x100000) && (gPlayer3ReadyInput & 0x100000) && (gPlayer4ReadyInput & 0x100000)) {
                spawnSpriteList(gReadyPanelSpriteListAllReady, panelId);
                applyToObjectsById(panelId, setSpriteTintGreen);
            } else {
                spawnSpriteList(gReadyPanelSpriteList4PNotReady, panelId);
                applyToObjectsById(panelId, setSpriteTintDefault);
            }
            break;
    }
}
