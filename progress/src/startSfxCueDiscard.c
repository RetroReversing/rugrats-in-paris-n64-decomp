/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 startSfxCueAlt();

/* Starts a sound cue when the caller does not need the voice or status outputs. */ void startSfxCueDiscard(s32 cueId) {
    s32 unusedVoice;
    s32 unusedStatus;

    startSfxCueAlt(cueId, &unusedVoice, &unusedStatus);
}
