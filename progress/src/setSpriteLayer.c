extern u16 gMenuFlags;

/* Sets the sprite's layer and clears bit 0 of gMenuFlags. */
void setSpriteLayer(Sprite *sprite, s16 layer) {
    sprite->layer = layer;
    gMenuFlags &= 0xFFFE;
}
