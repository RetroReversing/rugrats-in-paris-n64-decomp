/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gEntryPoolBase;

/* Returns the index of entry within gEntryPoolBase, derived from its byte offset. */ s32 entryIndexFromPtr(s32 entry) {
    return (s32) -((entry - gEntryPoolBase) * 0x49249249) >> 2;
}
