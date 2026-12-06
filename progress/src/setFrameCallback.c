/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gFrameCallback;

/* Stores the frame callback and reports success. */ s32 setFrameCallback(s32 callback) {
    gFrameCallback = callback;
    return 1;
}
