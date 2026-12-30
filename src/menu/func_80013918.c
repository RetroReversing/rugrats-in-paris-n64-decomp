#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u16 v[6]; } Tbl6;
typedef struct { s32 pressed; u8 pad[0x20]; } PadState;
typedef struct { u8 pad[0x24]; u32 *data; } EffectTask;

void menuSetRoot(void *);
void menuGoBack(void);
void placePlayerCursor(s16);
void playSfx(s32);
s32 randomIndex(s32);
EffectTask *createEffectTask(void *, s32, s32, s32, s32, s32, s32);
void *findTaskByMaskedId(s32, s32, void *);
u16 stepPlayerCursor(s16, s32);
void applyToObjectsById(u16, void *);
void setSpriteDimmed(void);
void clearSpriteDimmed(void);
void setSpriteDrawCommand(void);
void setSpriteDrawCommandPlayer2(void);
void setSpriteDrawCommandPlayer3(void);
void setSpriteDrawCommandPlayer4(void);
void pulsePlayerCursors(void);
void pulseSelectedItems(void);
extern Tbl6 gPlayerCursorToChoiceMap;
extern s32 gMenuRoundCounter;
extern char gSlotMenuState[];
extern s16 gShuffledSlots[4];
extern s16 gMenuPlayerIndex;
extern PadState gButtonsPressed[];
extern s16 gPlayerMenuChoices[][4];
extern u8 gPlayerInputLock[];
extern s8 gMenuRunState;
extern u16 gPlayerCursorIds[];
extern s16 gMenuSlot;
extern u16 gPlayerMenuChoice[];
extern s32 gCollectedBitsLo;
extern u16 gSelectedSfxSlot;
extern s16 gMenuChoice[];
extern s16 gResultsBaseCount;
extern u8 gMenuActiveSlots;
extern u8 gNumPlayers[];
extern u8 gPickupTimers[];

/* Moves each player's menu cursor from the pad input, locks in choices, and once every player has locked in, reshuffles the slots and resets the menu. */ void func_80013918(void) {
    Tbl6 choiceTable = gPlayerCursorToChoiceMap;
    u32 i;
    u32 j;
    u32 k;
    s32 sfxId;
    u16 curChoice;
    u16 prevChoice;
    u16 cursorSpriteId;
    u8 allLocked;
    u8 isDuplicate;
    u32 randSlot;
    s32 b;

    for (i = 0; i < gNumPlayers[0]; i++) {
        curChoice = gPlayerCursorIds[i];
        sfxId = 0;
        prevChoice = curChoice;
        if (gPlayerInputLock[i] == 0) {
            if ((gButtonsPressed[i].pressed & 0x10) && (gButtonsPressed[i].pressed & 0x40)) {
                curChoice = stepPlayerCursor(i, 4);
                sfxId = 0x1A;
            } else if ((gButtonsPressed[i].pressed & 0x10) && (gButtonsPressed[i].pressed & 0x80)) {
                curChoice = stepPlayerCursor(i, 5);
                sfxId = 0x19;
            } else if ((gButtonsPressed[i].pressed & 0x20) && (gButtonsPressed[i].pressed & 0x40)) {
                curChoice = stepPlayerCursor(i, 6);
                sfxId = 0x17;
            } else if ((gButtonsPressed[i].pressed & 0x20) && (gButtonsPressed[i].pressed & 0x80)) {
                curChoice = stepPlayerCursor(i, 7);
                sfxId = 0x19;
            } else if (gButtonsPressed[i].pressed & 0x10) {
                curChoice = stepPlayerCursor(i, 0);
                sfxId = 0x1A;
            } else if (gButtonsPressed[i].pressed & 0x20) {
                curChoice = stepPlayerCursor(i, 1);
                sfxId = 0x17;
            } else if (gButtonsPressed[i].pressed & 0x40) {
                curChoice = stepPlayerCursor(i, 2);
                sfxId = 0x18;
            } else if (gButtonsPressed[i].pressed & 0x80) {
                curChoice = stepPlayerCursor(i, 3);
                sfxId = 0x19;
            } else if (gButtonsPressed[i].pressed & 0x400) {
                playSfx(2);
                *createEffectTask(pulsePlayerCursors, 0, 0xF4332211, 0xC3, 0x800, 0x80, 0)->data = i;
                gPlayerInputLock[i] = 1;
                gPlayerMenuChoice[i] = choiceTable.v[(s16)curChoice];
            }
        }
        if (gButtonsPressed[i].pressed & 0x800) {
            playSfx(1);
            if (gPlayerInputLock[i] == 0) {
                menuGoBack();
                gMenuRunState = 1;
                return;
            }
            *createEffectTask(pulseSelectedItems, 0, 0xF4332211, 0xC3, 0x800, 0x80, 0)->data = i;
        }
        if ((s16)curChoice != (s16)prevChoice) {
            playSfx(sfxId);
            gPlayerCursorIds[i] = curChoice;
            placePlayerCursor(i);
            applyToObjectsById(prevChoice - 0x1F5, setSpriteDimmed);
            cursorSpriteId = curChoice - 0x1F5;
            applyToObjectsById(cursorSpriteId, clearSpriteDimmed);
            switch (i) {
            case 0:
                applyToObjectsById(cursorSpriteId, setSpriteDrawCommand);
                break;
            case 1:
                applyToObjectsById(cursorSpriteId, setSpriteDrawCommandPlayer2);
                break;
            case 2:
                applyToObjectsById(cursorSpriteId, setSpriteDrawCommandPlayer3);
                break;
            default:
                applyToObjectsById(curChoice - 0x1F5, setSpriteDrawCommandPlayer4);
                break;
            }
        }
    }

    allLocked = 1;
    for (i = 0; i < gNumPlayers[0]; i++) {
        allLocked &= (gPlayerInputLock[i] != 0) ? 0xFF : 0;
    }
    if (allLocked && findTaskByMaskedId(0xF4332211, -1, 0) == 0) {
        playSfx(0x1F);
        for (i = 0; i < 4; i++) {
            do {
                randSlot = randomIndex(10);
                isDuplicate = 0;
                if (i != 0) {
                    for (k = 0; k < i; k++) {
                        if (gShuffledSlots[k] == randSlot) {
                            isDuplicate = 1;
                        }
                    }
                }
            } while (isDuplicate);
            gShuffledSlots[i] = randSlot;
        }
        gMenuSlot = 0;
        gMenuPlayerIndex = 0;
        for (randSlot = 0; randSlot < gNumPlayers[0]; randSlot++) {
            for (i = 0; i < 4; i++) {
                gPlayerMenuChoices[i][randSlot] = 0;
            }
        }
        gMenuRoundCounter = 0x14;
        gCollectedBitsLo = -1;
        gMenuChoice[0] = 0;
        gSelectedSfxSlot = gPlayerMenuChoice[gMenuPlayerIndex];
        gResultsBaseCount = 0x19 - gMenuActiveSlots;
        for (i = 0; i < 0x11E; i++) {
            gPickupTimers[i] = 0;
        }
        menuSetRoot(gSlotMenuState);
    }
}

