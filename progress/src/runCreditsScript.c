void waitFrames(s32 frames);
void endCurrentTask(void);
f32 getAlignedTextX(void *item, f32 *widthOut);
void setSpriteSlot(s32 gridBase, s32 col, s32 row, s32 slotValue, u16 gridWidth, u16 flags);
void *spawnSpriteFull(s32 layer, f32 x, f32 y, s32 extraFlags, u16 width, u16 height, u8 r, u8 g, u8 b);
s32 updateSpriteFadeLife(void *);
s32 resetSpriteStateAndFlags(void *);
extern u8 gTimingRecordTable[];
extern u16 gMenuFlags;
extern s32 gSpriteDefaultState;
extern s32 *gCreditsScript;
extern u32 gButtonsPressed;
extern s16 gCreditsHoldFrames;
extern u16 gCreditsSpriteIndex;
extern u8 gSfxMasterVolume;
extern u8 gMenuActiveSlots;
extern u8 gCreditsFinished;
extern s16 gCreditsFadeFrames;
extern u8 runLinkedPairTask[];
void runCreditsScript(void) {
    s32 *pc;
    s32 timingKind;
    s32 i;
    f32 width;
    f32 lineX;
    f32 lineHeight;
    u8 finished;
    s32 holdFrames;
    u16 spriteId;

    waitFrames(40);
    finished = 0;
    gCreditsScript = (s32 *)(runLinkedPairTask + 0x18C);
    gCreditsHoldFrames = 10;
    gCreditsSpriteIndex = 0;
    gMenuFlags |= 2;
    gCreditsFadeFrames = gSfxMasterVolume;
    do {
        if (gCreditsFadeFrames > 0) {
            gCreditsFadeFrames--;
        }
        applyToSpritesInGroup(0x100, updateSpriteFadeLife);
        if (--gCreditsHoldFrames == 0) {
            do {
                switch (*gCreditsScript++) {
                case 4:
                    finished = 1;
                    break;
                case 6:
                    gCreditsScript += gCreditsScript[gMenuActiveSlots] + 5;
                    break;
                case 7:
                    gCreditsScript += gCreditsScript[0] + 1;
                    break;
                case 1: {
                    s32 *p = gCreditsScript;
                    s32 *q;
                    p[3] = 0xF0;
                    timingKind = p[1] & 0xF;
                    setSpriteSlot((s32)p, 0, 4, (u16)(gCreditsSpriteIndex + 0x101), 0, 1);
                    q = gCreditsScript + 4;
                    gCreditsScript = q + 1;
                    gSpriteDefaultState = *q;
                    applyToObjectsById((u16)(gCreditsSpriteIndex + 0x101), resetSpriteStateAndFlags);
                    spriteId = gCreditsSpriteIndex;
                    holdFrames = *(s32 *)(gTimingRecordTable + timingKind * 0x18);
                    gCreditsSpriteIndex = spriteId + 1;
                    gCreditsHoldFrames = holdFrames;
                    break;
                }
                case 2: {
                    s32 *p = gCreditsScript;
                    s32 n;
                    s32 *q;
                    p[3] = 0xF0;
                    timingKind = p[1] & 0xF;
                    setSpriteSlot((s32)p, 0, 4, (u16)(gCreditsSpriteIndex + 0x101), 0, 1);
                    q = gCreditsScript + 4;
                    gCreditsScript = q + 1;
                    gSpriteDefaultState = *q;
                    applyToObjectsById((u16)(gCreditsSpriteIndex + 0x101), resetSpriteStateAndFlags);
                    gCreditsSpriteIndex++;
                    q = gCreditsScript++;
                    n = *q;
                    gCreditsHoldFrames = *(s32 *)(gTimingRecordTable + timingKind * 0x18) + n;
                    break;
                }
                case 3: {
                    s32 *p = gCreditsScript++;
                    lineHeight = *p;
                    lineX = getAlignedTextX(p - 6, &width);
                    spawnSpriteFull((u16)(gCreditsSpriteIndex + 0x101), lineX, 240.0f, 0, (s32)width, lineHeight, 0, 0, 0);
                    applyToObjectsById((u16)(gCreditsSpriteIndex + 0x101), resetSpriteStateAndFlags);
                    gCreditsSpriteIndex++;
                    gCreditsHoldFrames = lineHeight + 4.0f;
                    break;
                }
                case 5:
                    gCreditsHoldFrames = *gCreditsScript++ * 2;
                    break;
                }
            } while (gCreditsHoldFrames == 0 && !finished);
        }
        waitFrames(1);
        i = 0;
    } while (!finished);
    gMenuFlags &= ~2;
    do {
        waitFrames(1);
        i++;
    } while (i < 400 && (((gButtonsPressed >> 10) & 1) & (i > 10)) == 0);
    gCreditsFinished = 1;
    endCurrentTask();
}
