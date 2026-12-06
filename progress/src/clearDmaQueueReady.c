/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gDmaQueueReady;

/* Marks the DMA queue as not ready. */ void clearDmaQueueReady(void) {
    gDmaQueueReady = 0;
}
