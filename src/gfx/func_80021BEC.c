#include "decompdecomp_sync_cf5eaef3b795dc00fe9c.h"
#line 1 "func.c"
extern u16 gMenuFlags;

/* Sets the sprite's layer and clears bit 0 of gMenuFlags. */
void func_80021BEC(Sprite *sprite, s16 layer) {
    sprite->layer = layer;
    gMenuFlags &= 0xFFFE;
}

