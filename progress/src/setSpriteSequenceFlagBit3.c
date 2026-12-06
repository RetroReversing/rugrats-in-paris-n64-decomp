/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gSpriteSequenceFlags;

/* Sets bit 3 (value 8) in gSpriteSequenceFlags. Returns 0. */ s32 setSpriteSequenceFlagBit3(void) {
{
s32 *flagsPtr = &gSpriteSequenceFlags;
(*flagsPtr) |= 8;
}
    return 0;
}
