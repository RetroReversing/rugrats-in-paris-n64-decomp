extern volatile s32 pendingFrameBuffer;
extern u8 gFrameBufferFlags[];
/* Waits until the pending frame buffer is released and checks the frame buffer flags; returns 0 once the flags have been seen as busy. */ s32 waitForPendingFrame(s32 arg0) {
    s32 sawBusy = 0;
    do {
        do {
            s32 slot;
            for (slot = 0; slot < 0x10; slot += 8) {
                if (gFrameBufferFlags[slot] != 0) {
                    sawBusy = 1;
                }
            }
        } while (pendingFrameBuffer >= 0);
    } while (sawBusy != 1);
    return 0;
}
