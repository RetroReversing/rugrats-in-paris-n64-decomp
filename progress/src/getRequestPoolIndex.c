/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gChainPoolHead;

/* Returns the slot index of a node within the chain pool, measured from gChainPoolHead. */ s32 getRequestPoolIndex(s32 node) {
    return (s32) -((node - gChainPoolHead) * 0x55555555) >> 2;
}
