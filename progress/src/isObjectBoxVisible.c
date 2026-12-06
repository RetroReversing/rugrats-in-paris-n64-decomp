/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 boxVisibleWithDepth();

/* Sound cue callback: returns whether the owner's bounding box at +0x14 is visible. */ s32 isObjectBoxVisible(s32 cueArg, s32 owner) {
    s32 sp10;

    return boxVisibleWithDepth(owner + 0x14, &sp10, 0, 0) & 0xFF;
}
