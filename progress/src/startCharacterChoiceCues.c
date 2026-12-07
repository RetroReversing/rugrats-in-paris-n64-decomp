u32 randomIndex(s32);
void loadCharacterCueAssets(s32);
extern u32 gChoiceCharIndices[3];
extern u16 gSelectedSfxSlot;

/* Starts the selected character's cues, then picks three other distinct character indices (0..5) into gChoiceCharIndices and starts their cues. */
void startCharacterChoiceCues(void) {
    loadCharacterCueAssets(gSelectedSfxSlot);
    do {
        gChoiceCharIndices[0] = randomIndex(5);
    } while (gChoiceCharIndices[0] == gSelectedSfxSlot);
    do {
        gChoiceCharIndices[1] = randomIndex(5);
    } while (gChoiceCharIndices[1] == gSelectedSfxSlot || gChoiceCharIndices[1] == gChoiceCharIndices[0]);
    do {
        gChoiceCharIndices[2] = randomIndex(5);
    } while (gChoiceCharIndices[2] == gSelectedSfxSlot || gChoiceCharIndices[2] == gChoiceCharIndices[1] || gChoiceCharIndices[2] == gChoiceCharIndices[0]);
    loadCharacterCueAssets(gChoiceCharIndices[0]);
    loadCharacterCueAssets(gChoiceCharIndices[1]);
    loadCharacterCueAssets(gChoiceCharIndices[2]);
}
