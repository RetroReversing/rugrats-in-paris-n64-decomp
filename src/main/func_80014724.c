#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 a, b, c, d, e; } SpriteDesc;
typedef struct { s32 pressed; u8 pad[0x20]; } PadState;
typedef struct { s32 w[9]; } Rec9;

void menuSetRoot(void *);
void spawnSpriteList(SpriteDesc *, u16);
void setSpriteLayer(void *, s16);
void *spawnSpriteFull(s32, f32, f32, s32, u16, u16, u8, u8, u8);
void *spawnSpritePos(u16, s32, f32, f32, s32);
void writeDecimalInt(s32, s32, s32);
void applyToObjectsById(u16, void *);
void createEffectTask(void *, s32, s32, s32, s32, s32, s32);
void setSpriteTintDefault(void);
void setSpriteTintBlue(void);
void pulseMenuSelection(void);
extern SpriteDesc gScoreTableSpriteDescs;
extern s32 gPlayerPortraitSpriteIds[];
extern s32 gScoreTableGameNames[];
extern s32 gScoreTableSpriteIds[];
extern s32 gSlotStageCounters[];
extern s32 gMenuRoundCounter;
extern s32 gResultsMenuRoot;
extern SpriteDesc gScoreSlotSpriteTemplate;
extern SpriteDesc gScoreNumberSpriteTemplate;
extern s16 gShuffledSlots[4];
extern s16 gMenuPlayerIndex;
extern Rec9 gMenuPlayerRecordScratch;
extern PadState gButtonsPressed[];
extern s16 gPlayerMenuChoices[][4];
extern Rec9 gPlayerMenuRecords[];
extern void *gActiveMenu;
extern u16 gMenuTimer;
extern s16 gMenuSlot;
extern s16 gPlayerMenuChoice[];
extern u16 gSelectedSfxSlot[];
extern u16 gMenuChoice[];
extern u8 gNumPlayers[];
extern u8 gPickupTimers[];
extern s8 gSfxVariant;
extern s8 gPendingMenuAction;

/* Per-frame score table menu: lays out slot, player and total sprites, highlights the best scores, and on select stores the choice and returns to the root menu. */ void func_80014724(void) {
    s16 playerTotals[4];
    SpriteDesc slotSpriteDesc = gScoreSlotSpriteTemplate;
    SpriteDesc numberSpriteDesc = gScoreNumberSpriteTemplate;
    u32 rowCount;
    u32 i;
    u32 j;
    s16 bestScore;
    f32 y;
    f32 columnStartX;
    f32 x;
    void *sprite;
    s16 slot;
    u16 id;
    u32 spriteId;
    u32 k;

    if (!(((s32 *) gActiveMenu)[2] & 4)) {
        for (i = 0, y = 50.0f; i < 4; i++) {
            j = gShuffledSlots[i];
            sprite = spawnSpritePos(i - 0x1FE, gScoreTableSpriteIds[j], 0.0f, 0.0f, 0);
            *(f32 *) ((u8 *) sprite + 0x11C) = y;
            *(f32 *) ((u8 *) sprite + 0x118) = 10.0f;
            setSpriteLayer(sprite, 0x190);
            *((u8 *) sprite + 0x150) = 0;
            slotSpriteDesc.a = gScoreTableGameNames[j];
            if (j == 4) {
                writeDecimalInt(slotSpriteDesc.a + 0x10, gMenuRoundCounter - 0x13, 1);
            }
            slotSpriteDesc.c = 0x2B;
            slotSpriteDesc.d = y + 9.0f;
            spawnSpriteList(&slotSpriteDesc, i - 0x1F5);
            y += 32.0f;
        }
        columnStartX = 0xEE - ((gNumPlayers[0] - 1) * 35) / 2;
        for (i = 0; i < gNumPlayers[0]; i++) {
            sprite = spawnSpritePos(i + 0xFE15, gPlayerPortraitSpriteIds[gPlayerMenuChoice[i]], 0.0f, 0.0f, 0);
            if (gPlayerMenuChoice[i] == 4 || gPlayerMenuChoice[i] == 5) {
                setSpriteLayer(sprite, 0x191);
            } else {
                setSpriteLayer(sprite, 0x190);
            }
            x = columnStartX + (f32) (i * 35);
            *(f32 *) ((u8 *) sprite + 0x11C) = 38.0f;
            *(f32 *) ((u8 *) sprite + 0x118) = x;
        }
        bestScore = 0;
        for (i = 0; i < 4; i++) {
            playerTotals[i] = 0;
        }
        y = 59.0f;
        rowCount = 4;
        if (gMenuSlot < 4) {
            rowCount = gMenuSlot + 1;
        }
        for (i = 0; i < rowCount; i++) {
            for (j = 0; j < gNumPlayers[0]; j++) {
                if (i == gMenuSlot && j > gMenuPlayerIndex
                    && !(gSlotStageCounters[gShuffledSlots[i]] >= 0x15 && gSlotStageCounters[gShuffledSlots[i]] < 0x1D)) {
                    break;
                }
                if (gPlayerMenuChoices[i][j] > bestScore) {
                    bestScore = gPlayerMenuChoices[i][j];
                }
                writeDecimalInt(numberSpriteDesc.a, gPlayerMenuChoices[i][j], 1);
                numberSpriteDesc.c = columnStartX + (f32) (j * 35);
                numberSpriteDesc.d = y + (f32) (i * 32);
                spriteId = i * 4;
                spawnSpriteList(&numberSpriteDesc, spriteId + (u16) (j + 0xFE3D));
                applyToObjectsById(spriteId + (u16) (j + 0xFE3D), setSpriteTintBlue);
                playerTotals[j] += gPlayerMenuChoices[i][j];
            }
            if (i < gMenuSlot) {
                for (j = 0; j < gNumPlayers[0]; j++) {
                    if (gPlayerMenuChoices[i][j] == bestScore) {
                        applyToObjectsById(i * 4 + (u16) (j + 0xFE3D), setSpriteTintDefault);
                    }
                }
            }
        }
        bestScore = 0;
        for (i = 0; i < gNumPlayers[0]; i++) {
            if (bestScore < playerTotals[i]) {
                bestScore = playerTotals[i];
            }
            writeDecimalInt(numberSpriteDesc.a, playerTotals[i], 1);
            numberSpriteDesc.c = columnStartX + (f32) (i * 35);
            numberSpriteDesc.d = 0xBC;
            spawnSpriteList(&numberSpriteDesc, i + 0xFE51);
            applyToObjectsById(i + 0xFE51, setSpriteTintBlue);
        }
        for (i = 0; i < gNumPlayers[0]; i++) {
            if (playerTotals[i] == bestScore) {
                applyToObjectsById(i + 0xFE51, setSpriteTintDefault);
            }
        }
        setSpriteLayer(spawnSpriteFull(0xFE29, 165.0f, 53.0f, 4, 0x95, 0x9A, 0, 0, 0), 0x1F4);
        setSpriteLayer(spawnSpriteFull(0xFE29, 115.0f, 177.0f, 4, 0x32, 0x1E, 0, 0, 0), 0x1F4);
        setSpriteLayer(spawnSpriteFull(0xFE29, 170.0f, 177.0f, 4, 0x8B, 2, 0x50, 0xE0, 0x30), 0x1F3);
        spawnSpriteList(&gScoreTableSpriteDescs, 0xFE29);
        createEffectTask(pulseMenuSelection, 0, 0, 0xC3, 0x800, 0x80, 0);
        gMenuTimer = 0;
    }
    gMenuTimer++;
    if ((s16) gMenuTimer >= 0x15 && ((s16) gMenuTimer == 600 || (gButtonsPressed[gMenuPlayerIndex].pressed & 0x400))) {
        if (gMenuSlot == 4) {
            menuSetRoot(&gResultsMenuRoot);
            return;
        }
        gMenuChoice[0] = gPlayerMenuChoices[gMenuSlot][gMenuPlayerIndex];
        gSelectedSfxSlot[0] = gPlayerMenuChoice[gMenuPlayerIndex];
        gSfxVariant = gSlotStageCounters[gShuffledSlots[gMenuSlot]];
        for (i = 0; i < 0x11E; i++) {
            gPickupTimers[i] = 0;
        }
        if (gSfxVariant >= 0x15 && gPendingMenuAction < 0x1D) {
            for (k = 0; k < 9; k++) {
                (&gMenuPlayerRecordScratch)->w[k] = (&gPlayerMenuRecords[gMenuPlayerIndex])->w[k];
            }
        }
        ((s32 *) gActiveMenu)[2] |= 0x10;
    }
}

