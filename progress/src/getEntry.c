/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEntryPoolBase;

/* Returns the address of entry index in gEntryPoolBase; each entry is 0x1C bytes. */ void *getEntry(s32 index) {
    return gEntryPoolBase + (index * 0x1C);
}
