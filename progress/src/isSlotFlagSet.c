/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern u32 gSlotFlags[];

/* Returns nonzero when the flag bit for slotIndex is set in gSlotFlags (four flags per word). */ s32 isSlotFlagSet(u32 slotIndex) {
  u32 flagWord;
  int bitMask;
  u32 wordIndex;
    wordIndex = slotIndex >> 2;
    bitMask = 1 << (slotIndex & 3);
    flagWord = *(u32 *)((wordIndex << 2) + (u8 *)gSlotFlags);
    return (flagWord & bitMask) != 0;
}
