typedef struct { s8 *buf; s32 pad4; s32 x; s32 y; } TextLabel;
typedef struct { u8 pad[8]; s32 value; } Goal;
typedef struct { s32 pad0; s32 count; } LevelInfo;

s8 *writeDecimalInt(s8 *, s32, s32);
void spawnSpriteList(void *, s32);
void setSpriteLayer(void *, s16);
void *spawnSpritePos(s32, s32, f32, f32, s32);
void applyToObjectsById(s32, void (*)(void *));
void setSpriteTintDefault(void *);
void setSpriteTintGreen(void *);
void setSpriteTintSpecial(void *);
void setSpriteTintBlue(void *);
extern s32 gPlayerPortraitSpriteIds[];
extern s32 gMenuPlayerRecordScratch[];
extern u16 gSelectedSfxSlot;
extern u16 gResultsBaseCount;
extern TextLabel D_80123F98;
extern struct { u8 pad[0x38C]; Goal *v[9]; } runDebrisSpawnTask;
extern s32 D_801254C0;
extern s32 D_801254C4;
extern struct { u8 pad[5]; u8 flag; u8 pad2[0x2E]; LevelInfo *info; } quadHitsEntity;

/* Spawns the results-screen sprites and text labels: writes each entry's value into the label buffer, tints entries that changed, and writes the running total. */ /* Spawns the results screen: the level and stage sprites, the label text with the pending counts per entry, and a tint for each entry that changed, then the total. */ void spawnResultsScreen(void) {
    void *leftSprite;
    void *rightSprite;
    void *iconSprite;
    s8 *buf;
    s32 k;
    s32 value;

    quadHitsEntity.flag = 1;
    D_801254C4 = 0;
    leftSprite = spawnSpritePos(0xCD00, 0x11000014, 25.0f, 40.0f, 0);
    rightSprite = spawnSpritePos(0xCD00, 0x11000015, (f32)((u16)getPendingEntryByte14(0x11000014) + 0x19), 40.0f, 0);
    iconSprite = spawnSpritePos(0xCD00, gPlayerPortraitSpriteIds[gSelectedSfxSlot], 61.0f, 145.0f, 0);
    setSpriteLayer(leftSprite, 0x12C);
    setSpriteLayer(rightSprite, 0x12C);
    setSpriteLayer(iconSprite, 0x12B);
    buf = D_80123F98.buf;
    writeDecimalInt(buf, gResultsBaseCount, 1);
    D_80123F98.x = 0xB6;
    D_80123F98.y = 0x47;
    spawnSpriteList(&D_80123F98, 0xCD03);
    applyToObjectsById(0xCD03, setSpriteTintSpecial);
    buf = D_80123F98.buf;
    D_80123F98.y = 0x6B;
    k = 0;
    for (; k < 9; k++) {
        writeDecimalInt(buf, runDebrisSpawnTask.v[k]->value, 0);
        D_80123F98.x = ((0x60) + k * 18);
        spawnSpriteList(&D_80123F98, 0xCD01);
    }
    writeDecimalInt(buf, D_801254C0, 0);
    D_80123F98.x = (u16)getPendingEntryByte14(0x11000014) + 0x84;
    spawnSpriteList(&D_80123F98, 0xCD01);
    applyToObjectsById(0xCD01, setSpriteTintBlue);
    D_80123F98.y = 0x81;
    D_801254C4 = 0;
    for (k = 0; k < quadHitsEntity.info->count; k++) {
        if (gMenuPlayerRecordScratch[k] == 0 && k < quadHitsEntity.info->count - 1) {
            value = runDebrisSpawnTask.v[k]->value;
        } else {
            value = gMenuPlayerRecordScratch[k];
        }
        D_801254C4 += value;
        writeDecimalInt(buf, value, 0);
        D_80123F98.x = k * 0x12 + 0x60;
        spawnSpriteList(&D_80123F98, (u16)(k - 0x32FE));
        if (value == 1) {
            applyToObjectsById((u16)(k - 0x32FE), setSpriteTintSpecial);
        } else if (value > 0 && value < runDebrisSpawnTask.v[k]->value) {
            applyToObjectsById((u16)(k - 0x32FE), setSpriteTintGreen);
        } else if (runDebrisSpawnTask.v[k]->value < value) {
            applyToObjectsById((u16)(k - 0x32FE), setSpriteTintDefault);
        }
    }
    writeDecimalInt(buf, D_801254C4, 0);
    D_80123F98.x = (u16)getPendingEntryByte14(0x11000014) + 0x84;
    spawnSpriteList(&D_80123F98, (u16)(k - 0x32FE));
}
