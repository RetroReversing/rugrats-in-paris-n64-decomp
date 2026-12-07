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
extern SpriteDesc D_800588C4;
extern s32 D_8005A228[];
extern s32 D_8005BAFC[];
extern s32 D_8005C13C[];
extern s32 D_8005C16C[];
extern s32 D_8005C17C;
extern s32 D_8005D10C;
extern SpriteDesc D_80065EE4;
extern SpriteDesc D_80065F00;
extern s16 gShuffledSlots[4];
extern s16 gPlayerIndex;
extern Rec9 D_800C00E8;
extern PadState gButtonsPressed[];
extern s16 gMenuChoices[][4];
extern Rec9 D_800C0C80[];
extern void *gActiveMenu;
extern u16 gMenuTimer;
extern s16 gMenuSlot;
extern s16 D_8011BE90[];
extern u16 gSelectedSfxSlot[];
extern u16 gMenuChoice[];
extern u8 gNumPlayers[];
extern u8 gPickupTimers[];
extern s8 gSfxVariant;
extern s8 D_8011F93A;

void func_80014724(void) {
    s16 totals[4];
    SpriteDesc slotDesc = D_80065EE4;
    SpriteDesc numDesc = D_80065F00;
    u32 rows;
    u32 i;
    u32 j;
    s16 best;
    f32 y;
    f32 x0;
    f32 x;
    void *sprite;
    s16 slot;
    u16 id;
    u32 rowId;
    u32 k;

    if (!(((s32 *) gActiveMenu)[2] & 4)) {
        for (i = 0, y = 50.0f; i < 4; i++) {
            j = gShuffledSlots[i];
            sprite = spawnSpritePos(i - 0x1FE, D_8005C13C[j], 0.0f, 0.0f, 0);
            *(f32 *) ((u8 *) sprite + 0x11C) = y;
            *(f32 *) ((u8 *) sprite + 0x118) = 10.0f;
            setSpriteLayer(sprite, 0x190);
            *((u8 *) sprite + 0x150) = 0;
            slotDesc.a = D_8005BAFC[j];
            if (j == 4) {
                writeDecimalInt(slotDesc.a + 0x10, D_8005C17C - 0x13, 1);
            }
            slotDesc.c = 0x2B;
            slotDesc.d = y + 9.0f;
            spawnSpriteList(&slotDesc, i - 0x1F5);
            y += 32.0f;
        }
        x0 = 0xEE - ((gNumPlayers[0] - 1) * 35) / 2;
        for (i = 0; i < gNumPlayers[0]; i++) {
            sprite = spawnSpritePos(i + 0xFE15, D_8005A228[D_8011BE90[i]], 0.0f, 0.0f, 0);
            if (D_8011BE90[i] == 4 || D_8011BE90[i] == 5) {
                setSpriteLayer(sprite, 0x191);
            } else {
                setSpriteLayer(sprite, 0x190);
            }
            x = x0 + (f32) (i * 35);
            *(f32 *) ((u8 *) sprite + 0x11C) = 38.0f;
            *(f32 *) ((u8 *) sprite + 0x118) = x;
        }
        best = 0;
        for (i = 0; i < 4; i++) {
            totals[i] = 0;
        }
        y = 59.0f;
        rows = 4;
        if (gMenuSlot < 4) {
            rows = gMenuSlot + 1;
        }
        for (i = 0; i < rows; i++) {
            for (j = 0; j < gNumPlayers[0]; j++) {
                if (i == gMenuSlot && j > gPlayerIndex
                    && !(D_8005C16C[gShuffledSlots[i]] >= 0x15 && D_8005C16C[gShuffledSlots[i]] < 0x1D)) {
                    break;
                }
                if (gMenuChoices[i][j] > best) {
                    best = gMenuChoices[i][j];
                }
                writeDecimalInt(numDesc.a, gMenuChoices[i][j], 1);
                numDesc.c = x0 + (f32) (j * 35);
                numDesc.d = y + (f32) (i * 32);
                rowId = i * 4;
                spawnSpriteList(&numDesc, rowId + (u16) (j + 0xFE3D));
                applyToObjectsById(rowId + (u16) (j + 0xFE3D), setSpriteTintBlue);
                totals[j] += gMenuChoices[i][j];
            }
            if (i < gMenuSlot) {
                for (j = 0; j < gNumPlayers[0]; j++) {
                    if (gMenuChoices[i][j] == best) {
                        applyToObjectsById(i * 4 + (u16) (j + 0xFE3D), setSpriteTintDefault);
                    }
                }
            }
        }
        best = 0;
        for (i = 0; i < gNumPlayers[0]; i++) {
            if (best < totals[i]) {
                best = totals[i];
            }
            writeDecimalInt(numDesc.a, totals[i], 1);
            numDesc.c = x0 + (f32) (i * 35);
            numDesc.d = 0xBC;
            spawnSpriteList(&numDesc, i + 0xFE51);
            applyToObjectsById(i + 0xFE51, setSpriteTintBlue);
        }
        for (i = 0; i < gNumPlayers[0]; i++) {
            if (totals[i] == best) {
                applyToObjectsById(i + 0xFE51, setSpriteTintDefault);
            }
        }
        setSpriteLayer(spawnSpriteFull(0xFE29, 165.0f, 53.0f, 4, 0x95, 0x9A, 0, 0, 0), 0x1F4);
        setSpriteLayer(spawnSpriteFull(0xFE29, 115.0f, 177.0f, 4, 0x32, 0x1E, 0, 0, 0), 0x1F4);
        setSpriteLayer(spawnSpriteFull(0xFE29, 170.0f, 177.0f, 4, 0x8B, 2, 0x50, 0xE0, 0x30), 0x1F3);
        spawnSpriteList(&D_800588C4, 0xFE29);
        createEffectTask(pulseMenuSelection, 0, 0, 0xC3, 0x800, 0x80, 0);
        gMenuTimer = 0;
    }
    gMenuTimer++;
    if ((s16) gMenuTimer >= 0x15 && ((s16) gMenuTimer == 600 || (gButtonsPressed[gPlayerIndex].pressed & 0x400))) {
        if (gMenuSlot == 4) {
            menuSetRoot(&D_8005D10C);
            return;
        }
        gMenuChoice[0] = gMenuChoices[gMenuSlot][gPlayerIndex];
        gSelectedSfxSlot[0] = D_8011BE90[gPlayerIndex];
        gSfxVariant = D_8005C16C[gShuffledSlots[gMenuSlot]];
        for (i = 0; i < 0x11E; i++) {
            gPickupTimers[i] = 0;
        }
        if (gSfxVariant >= 0x15 && D_8011F93A < 0x1D) {
            for (k = 0; k < 9; k++) {
                (&D_800C00E8)->w[k] = (&D_800C0C80[gPlayerIndex])->w[k];
            }
        }
        ((s32 *) gActiveMenu)[2] |= 0x10;
    }
}

