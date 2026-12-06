/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/* Packs the low 4 bits of high and low into one byte: high in the upper nibble, low in the lower. */ u32 packNibblePair(s32 high, s32 low) {
    return (u32) (((high << 0x14) & 0xF00000) | ((low << 0x10) & 0xF0000)) >> 0x10;
}
