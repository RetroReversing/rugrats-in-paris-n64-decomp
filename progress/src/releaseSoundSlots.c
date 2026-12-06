/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 validateSoundHandle();
extern s32 gSoundSlotIds;

/* Walks the 12 sound slots and clears any handle that no longer resolves to -1. */ void releaseSoundSlots(void) {
    char *unusedPtr;
    s32 soundHandle;
    s32 slotIndex;

    slotIndex = 0;
    for (; slotIndex < 12; slotIndex++) {
        soundHandle = *(s32 *)(((u8 *)&gSoundSlotIds) + slotIndex * 4);
        if (soundHandle != -1) {
            *(s32 *)(((u8 *)&gSoundSlotIds) + slotIndex * 4) = validateSoundHandle(soundHandle);
        }
    }
}
