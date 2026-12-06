#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void spawnSpriteList(void *, u16);
void func_8000E370(void *, u16);
void freeObjectsById(u16);
void applyToObjectsById(u16, void (*)(void));

extern u8 D_8005C1D4[];
extern u8 D_8005C218[];
extern u8 D_8005C25C[];
extern u8 D_8005C2A0[];
extern u8 D_8005C2E4[];
extern u8 D_8005C328[];
extern s32 gControllers;
extern s32 D_800C0164;
extern s32 D_800C0188;
extern s32 D_800C01AC;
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
                spawnSpriteList(D_8005C1D4, panelId);
                applyToObjectsById(panelId, setSpriteTintGreen);
            } else {
                spawnSpriteList(D_8005C25C, panelId);
                applyToObjectsById(panelId, setSpriteTintDefault);
            }
            break;
        case 2:
            if ((gControllers & 0x100000) && (D_800C0164 & 0x100000)) {
                spawnSpriteList(D_8005C218, panelId);
                applyToObjectsById(panelId, setSpriteTintGreen);
            } else {
                spawnSpriteList(D_8005C2A0, panelId);
                applyToObjectsById(panelId, setSpriteTintDefault);
            }
            break;
        case 3:
            if ((gControllers & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000)) {
                spawnSpriteList(D_8005C218, panelId);
                applyToObjectsById(panelId, setSpriteTintGreen);
            } else {
                spawnSpriteList(D_8005C2E4, panelId);
                applyToObjectsById(panelId, setSpriteTintDefault);
            }
            break;
        case 4:
            if ((gControllers & 0x100000) && (D_800C0164 & 0x100000) && (D_800C0188 & 0x100000) && (D_800C01AC & 0x100000)) {
                spawnSpriteList(D_8005C218, panelId);
                applyToObjectsById(panelId, setSpriteTintGreen);
            } else {
                spawnSpriteList(D_8005C328, panelId);
                applyToObjectsById(panelId, setSpriteTintDefault);
            }
            break;
    }
}
