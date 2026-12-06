/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void waitFrames(s32); /* matched callee */
/* Waits for the given number of frames, one waitFrames(1) call at a time. */ void delayFrames(u32 frames) {
    volatile u64 scratch;
    u32 elapsed;

    elapsed = 0;
    if (frames != 0) {
        do {
            waitFrames(1);
            elapsed += 1;
        } while (elapsed < frames);
    }
}
