#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void applyToObjectsById(u16, void *);
void waitFrames(s32);
extern u16 gMenuPlayerIndex;
extern s16 gMenuSlot;
extern u8 setSpriteTintGrey;
extern u8 setSpriteTintDefault;
extern u8 setSpriteDimmed;
extern u8 clearSpriteDimmed;

/* Loops forever, alternating the menu's selected row between the default tint and grey (and dimmed/undimmed) every 12 and 8 frames, so the current choice blinks. */ void func_80014664(void) {
    while (1) {
        applyToObjectsById(gMenuSlot - 0x1F5, &setSpriteTintDefault);
        applyToObjectsById(gMenuSlot * 4 - 0x1C3 + gMenuPlayerIndex, &clearSpriteDimmed);
        waitFrames(0xC);
        applyToObjectsById(gMenuSlot - 0x1F5, &setSpriteTintGrey);
        applyToObjectsById(gMenuSlot * 4 - 0x1C3 + gMenuPlayerIndex, &setSpriteDimmed);
        waitFrames(8);
    }
}

