/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 gVoiceModulationBypass;

/* Stores a byte in gVoiceModulationBypass; the global's meaning is not yet known. */ void setStoredByte(s8 value) {
    gVoiceModulationBypass = value;
}
