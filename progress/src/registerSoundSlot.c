extern void releaseSoundSlots(s32);
extern s32 gSoundSlotIds[12];
extern s16 gSoundSlotVolumes[12];
/* Releases any slot already holding soundId, then stores it with its volume in the first free slot (id -1). */ void registerSoundSlot(s32 soundId, s16 volume) {
    s32 slot;
    releaseSoundSlots(soundId);
    for (slot = 0; slot < 12; slot++) {
        if (gSoundSlotIds[slot] == -1) {
            gSoundSlotIds[slot] = soundId;
            gSoundSlotVolumes[slot] = volume;
            break;
        }
    }
}
