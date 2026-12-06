extern s32 gSpriteSequenceFlags;

/* Clears bit 0x8 of gSpriteSequenceFlags. Always returns 0. */
s32 clearSpriteSequenceFlag8(void) {
    s32 *flags = &gSpriteSequenceFlags;
    (*flags) &= ~8;
    return 0;
}
