/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gLightPoolBase;

/* Returns the address of light node number index in the light pool; nodes are 8 bytes. */ void *lightPoolEntry(s32 index) {
    return gLightPoolBase + (index * 8);
}
