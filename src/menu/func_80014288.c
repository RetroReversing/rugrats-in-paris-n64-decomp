#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u8 pad[8]; s32 flags; } Menu;
typedef struct { u8 pad[0x118]; f32 x; f32 y; } Sprite;
typedef struct { s32 f0; u8 pad[32]; } Slot_800C014C;

void menuSetRoot(void *);
void setSpriteLayer(Sprite *, s16);
Sprite *spawnSpritePos(u16, s32, f32, f32, s32);
extern s32 gPlayerPortraitSpriteIds[];
extern s32 gRootMenu;
extern Slot_800C014C gButtonsPressed[];
extern u16 gPlayerMenuChoices[4][4];
extern Menu *gActiveMenu;
extern s16 gMenuTimer;
extern s16 gPlayerMenuChoice[];
extern struct { u8 value; } gNumPlayers;

/* Round-results screen: totals each player's scores, spawns a sprite for every player tied for the top score, and after 120 frames triggers the exit once the timer hits 600 or a player's flag 0x400 is set. */
void func_80014288(void) {
    s16 winnerIds[4];
    s16 playerScores[4];
    s16 i, j;
    s16 topScore = 0;
    s16 winnerCount;

    if (!(gActiveMenu->flags & 4)) {
        for (i = 0; i < 4; i++) {
            playerScores[i] = 0;
        }
        for (i = 0; i < 4; i++) {
            for (j = 0; j < gNumPlayers.value; j++) {
                playerScores[j] += gPlayerMenuChoices[i][j];
            }
        }
        for (i = 0; i < gNumPlayers.value; i++) {
            if (playerScores[i] > topScore) {
                topScore = playerScores[i];
            }
        }
        winnerCount = 0;
        for (i = 0; i < gNumPlayers.value; i++) {
            if (playerScores[i] == topScore) {
                winnerIds[winnerCount] = gPlayerMenuChoice[i];
                winnerCount++;
            }
        }
        {
            f32 startX = 160 - ((winnerCount - 1) * 45) / 2;
            for (i = 0; i < winnerCount; i++) {
                Sprite *winnerSprite = spawnSpritePos(0xFE02 + i, gPlayerPortraitSpriteIds[winnerIds[i]], 0.0f, 0.0f, 0);
                setSpriteLayer(winnerSprite, 0x190);
                winnerSprite->y = 140.0f;
                winnerSprite->x = startX + (f32)(i * 45);
            }
        }
        gMenuTimer = 0;
    }
    gMenuTimer++;
    if (gMenuTimer > 120) {
        if (gMenuTimer == 600) {
            menuSetRoot(&gRootMenu);
        } else {
            for (i = 0; i < gNumPlayers.value; i++) {
                if (gButtonsPressed[i].f0 & 0x400) {
                    menuSetRoot(&gRootMenu);
                }
            }
        }
    }
}
