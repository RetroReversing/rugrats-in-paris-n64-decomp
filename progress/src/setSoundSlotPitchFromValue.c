s32 setSoundSlotPitch(s32 slot, u16 pitch);

/* Sets a sound slot's pitch from the low 8 bits of value, scaled by 128. Slot -1 means no slot and is skipped. */
void setSoundSlotPitchFromValue(s32 slot, s32 value) {
    s32 pitch;

    value &= 0xFF;
    pitch = value << 7;
    if (slot != -1) {
        setSoundSlotPitch(slot, pitch);
    }
}
