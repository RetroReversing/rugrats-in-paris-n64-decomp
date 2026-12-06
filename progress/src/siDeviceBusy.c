/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns nonzero if the SI (PIF) is busy: DMA busy or IO read busy in SI_STATUS. */ s32 siDeviceBusy(void) {
    return (*(volatile s32 *)0xA4800018 & 3) != 0;
}
