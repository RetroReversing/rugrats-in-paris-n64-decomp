typedef struct { char *text; s32 pad; s32 x; s32 y; } TextSprite;
extern u16 D_80085830;
extern struct { u8 pad[4]; u16 level; } D_8008582C;
extern s8 gTallyActiveFlag;
extern TextSprite gRoundLabelTextSprite;
extern TextSprite gRoundLabelTextSpriteRound3;
extern TextSprite D_800587EC[2];
extern TextSprite gCounterSpriteA;
extern char gResultsSlotSpriteDefs[];
extern char gResultsSpriteGroupDefs[];
extern char gResultsRetrySpriteGroupDefs[];
extern char gResultsSpriteGroupDefsAlt[];
extern char gResultsGreenSpriteGroupDefs[];
extern s32 splashSetBaseId[];
extern u16 D_80123BCE[];
extern u16 D_80123B38[];
extern u16 D_80123B30[];
extern u8 D_80123BCC;
extern u16 gSelectedSfxSlot;
extern char gControllers[];
void setSpriteTintSpecial(void);
void setSpriteTintGreen(void);
void setSpriteTintBlue(void);
void setSpriteTintDefault(void);
void advanceSpriteLayer(void);
void runSpriteFadeTask(void);
char *createEffectTask(void *, s32, s32, s32, s32, s32, s32);
void freeSpritesByGroup(s32);
void playSfx(s32);
void playSfxFromBank(s32, s32);
void setSpriteSlot(void *, s32, s32, s32, u16, u16);
void *spawnSpriteFull(s32, f32, f32, s32, u16, u16, u8, u8, u8);
void spawnSpriteGroup(void *, s32, void *);
void spawnSpritePair(void *, s32, void *);
void *spawnSpritePos(u16, s32, f32, f32, s32);
void waitSpriteFrames(void *, s32, u32, s32);
char *writeDecimalInt(char *, s32, s32);
void applyToObjectsById(u16, void *);
void runCollectBurstEffect(void *, void *, s32, s32);
u16 getLevelTallyTarget(u16);
u16 getTotalTallyTarget(void);
u8 isTallyRowShown(u16);

/* Results tally screen: counts each row's score against its target with sound and sprites, then shows the bonus burst or a retry prompt. Returns 1 when the level is cleared. */ s32 runResultsTally(void *arg0) {
    struct { f32 x; f32 y; s32 z; } pos;
    u16 total;
    u32 i;
    f32 y;
    s32 rowY;
    s32 totalRowY;
    s32 bonusLevel;
    s32 ret;
    s32 *fadeData;
    char *text;
    char *t2;
    char *t3;

    gTallyActiveFlag = 1;
    if (D_80085830 == 3) {
        spawnSpriteGroup(&gRoundLabelTextSpriteRound3, 0x301, setSpriteTintSpecial);
    } else {
        text = gRoundLabelTextSprite.text;
        writeDecimalInt(text + 7, D_80085830 + 1, 0);
        text[8] = ' ';
        spawnSpriteGroup(&gRoundLabelTextSprite, 0x301, setSpriteTintSpecial);
    }
    playSfx(8);
    waitSpriteFrames(arg0, 8, 4, 1);
    setSpriteSlot(gResultsSlotSpriteDefs, 0, 4, 0x302, 0, 1);
    spawnSpriteFull(0x302, 17.0f, 56.0f, 0, 0x11C, 2, 0xFF, 0xFF, 0xFF);
    playSfx(8);
    waitSpriteFrames(arg0, 8, 4, 1);
    total = 0;
    y = 72.0f;
    for (i = 0; i < 5; i++) {
        if (isTallyRowShown(i)) {
            spawnSpritePos((i + 1) * 16 + 0x301, splashSetBaseId[i], 46.0f, y, 0x10);
            applyToObjectsById((i + 1) * 16 + 0x301, advanceSpriteLayer);
            spawnSpritePos((i + 1) * 16 + 0x302, splashSetBaseId[i], 46.0f, y, 0x10);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1, 1);
            writeDecimalInt(gCounterSpriteA.text, D_80123BCE[i], 0);
            gCounterSpriteA.x = 0x68;
            rowY = y;
            gCounterSpriteA.y = rowY - 8;
            spawnSpritePair(&gCounterSpriteA, i * 16 + 0x313, setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1, 1);
            D_800587EC[0].x = 0x87;
            D_800587EC[0].y = rowY - 8;
            spawnSpritePair(&D_800587EC[0], i * 16 + 0x315, setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1, 1);
            writeDecimalInt(gCounterSpriteA.text, D_80123B38[i], 0);
            gCounterSpriteA.x = 0xA6;
            gCounterSpriteA.y = rowY - 8;
            spawnSpritePair(&gCounterSpriteA, i * 16 + 0x317, setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1, 1);
            D_800587EC[1].x = 0xC0;
            D_800587EC[1].y = rowY - 8;
            spawnSpritePair(&D_800587EC[1], i * 16 + 0x319, setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1, 1);
            writeDecimalInt(gCounterSpriteA.text, D_80123B38[i] * D_80123BCE[i], 0);
            gCounterSpriteA.x = 0xDA;
            gCounterSpriteA.y = rowY - 8;
            spawnSpritePair(&gCounterSpriteA, i * 16 + 0x31B, setSpriteTintBlue);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1, 1);
            text = gCounterSpriteA.text;
            writeDecimalInt(text, getLevelTallyTarget(i), 0);
            gCounterSpriteA.x = 0x110;
            gCounterSpriteA.y = rowY - 8;
            spawnSpritePair(&gCounterSpriteA, i * 16 + 0x31D, setSpriteTintDefault);
            playSfx(8);
            waitSpriteFrames(arg0, 5, 1, 1);
            if (D_80123B38[i] * D_80123BCE[i] == getLevelTallyTarget(i)) {
                fadeData = *(s32 **) (createEffectTask(runSpriteFadeTask, 0, 0, 0xFA, 0x800, 0, 0) + 0x24);
                *fadeData++ = 0xCA;
                fadeData[0] = rowY - 9;
                fadeData[1] = (i + 1) * 16 + 0x30C;
            }
            y += 28.0f;
        }
        total += D_80123B38[i] * D_80123BCE[i];
    }
    if (total) {
    spawnSpriteFull(0x302, 20.0f, y - 12.0f, 0, 0x118, 2, 0xFF, 0xFF, 0xFF);
    } else {
    spawnSpriteFull(0x302, 20.0f, y - 12.0f, 0, 0x118, 2, 0xFF, 0xFF, 0xFF);
    }
    y += 3.0f;
    playSfx(8);
    waitSpriteFrames(arg0, 30, 30, 1);
    writeDecimalInt(gCounterSpriteA.text, total, 0);
    gCounterSpriteA.x = 0xDA;
    totalRowY = y;
    gCounterSpriteA.y = totalRowY - 8;
    spawnSpritePair(&gCounterSpriteA, 0x361, setSpriteTintBlue);
    playSfx(8);
    waitSpriteFrames(arg0, 15, 3, 1);
    text = gCounterSpriteA.text;
    writeDecimalInt(text, getTotalTallyTarget(), 0);
    gCounterSpriteA.x = 0x110;
    gCounterSpriteA.y = totalRowY - 8;
    spawnSpritePair(&gCounterSpriteA, 0x363, setSpriteTintDefault);
    bonusLevel = 2;
    if (total == getTotalTallyTarget()) {
        fadeData = *(s32 **) (createEffectTask(runSpriteFadeTask, 0, 0, 0xFA, 0x800, 0, 0) + 0x24);
        *fadeData++ = 0xCA;
        fadeData[0] = totalRowY - 9;
        fadeData[1] = 0x362;
    }
    playSfx(8);
    waitSpriteFrames(arg0, 250, 30, 1);
    freeSpritesByGroup(0x300);
    if (total < getTotalTallyTarget()) {
        D_80123BCC = 0;
    }
    if (total >= D_80123B30[D_80085830]) {
        pos.z = 0;
        pos.x = -307.2f;
        pos.y = 2432.0f;
        if (D_80085830 == bonusLevel) {
            playSfxFromBank(gSelectedSfxSlot, 0x1C);
            runCollectBurstEffect(gControllers, &pos, 6, 3);
        } else if (D_80085830 == 3) {
            playSfxFromBank(gSelectedSfxSlot, 0x1C);
            runCollectBurstEffect(gControllers, &pos, 8, 0x14);
        } else {
            playSfxFromBank(gSelectedSfxSlot, 0x15);
            spawnSpriteGroup(gResultsSpriteGroupDefs, 0x301, setSpriteTintGreen);
            waitSpriteFrames(gControllers, 100, 8, 1);
            freeSpritesByGroup(0x300);
        }
        if (D_80085830 == 2 && D_80123BCC) {
            playSfxFromBank(gSelectedSfxSlot, 0xA);
            playSfx(0x20);
            spawnSpriteGroup(gResultsGreenSpriteGroupDefs, 0x301, setSpriteTintGreen);
            waitSpriteFrames(arg0, 100, 8, 1);
            freeSpritesByGroup(0x300);
        }
        if (D_8008582C.level == 2 && D_80123BCC == 0) {
            return 0;
        }
        return 1;
    } else {
        playSfx(0x43);
        if (D_80085830 < 3) {
            spawnSpriteGroup(gResultsRetrySpriteGroupDefs, 0x301, setSpriteTintDefault);
        } else {
            spawnSpriteGroup(gResultsSpriteGroupDefsAlt, 0x301, setSpriteTintDefault);
        }
        waitSpriteFrames(arg0, 100, 8, 1);
        freeSpritesByGroup(0x300);
        return 0;
    }
}
