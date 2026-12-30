#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern s32 gSpriteSequenceFlags;

/* Clears bit 0x8 of gSpriteSequenceFlags. Always returns 0. */
s32 func_80001C08(void) {
    s32 *flags = &gSpriteSequenceFlags;
    (*flags) &= ~8;
    return 0;
}
