/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Comparator: returns the difference between two u16 keys, for sorting and searching. */ s32 compareSoundRecordId(u16 *keyA, u16 *keyB) {
    return *keyA - *keyB;
}
