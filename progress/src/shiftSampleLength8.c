/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Multiplies the sample length by 256 (shifts it left by 8 bits). */ void shiftSampleLength8(s32 *sampleLength) {
    *sampleLength <<= 8;
}
