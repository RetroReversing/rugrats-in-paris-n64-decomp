/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 setSpriteLayer();

/* Moves the sprite to the middle draw layer (0x12C). */ void setSpriteLayerMid(s32 sprite) {
    setSpriteLayer(sprite, 0x12C);
}
