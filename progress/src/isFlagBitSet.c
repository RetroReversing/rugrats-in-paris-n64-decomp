/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Returns 1 if the given bit number is set in the flags word, else 0. */ s32 isFlagBitSet(s32 *flags, s32 bit) {
  s32 masked;
    masked = *flags & (1 << bit);
    return masked != 0;
}
