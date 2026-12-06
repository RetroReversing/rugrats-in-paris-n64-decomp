/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gViActiveContext;

/* Returns the VI manager context that is currently active. */ s32 viGetCurrentContext(void) {
    return gViActiveContext;
}
