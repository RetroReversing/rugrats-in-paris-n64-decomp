/* Partial candidate from function #365072220527 in project #85; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSpriteLayer();

/* Moves the sprite to the high draw layer (0x400). */ void setSpriteLayerHigh(s32 sprite) {
    setSpriteLayer(sprite, 0x400);
}
