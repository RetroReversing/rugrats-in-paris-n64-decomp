/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gAudioHaltFlag;

/* Sets the audio halt flag so audio playback stops. */ void setAudioHaltFlag(void) {
    gAudioHaltFlag = 1;
}
