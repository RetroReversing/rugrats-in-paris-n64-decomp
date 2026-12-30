#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
void spawnSpriteGroup(void *, u16, void (*)(void));
void recordMenuChoice(void);
void freeObjectsById(u16);
void applyToObjectsById(u16, void (*)(void));
void waitFrames(s32);
void endCurrentTask(void);

extern u8 gPressStartSpriteGroupDefs[];
extern s32 gButtonsPressed;
extern s16 gMenuSlot;
extern u8 gStartPressed;
extern struct { s32 value; } gSpriteSequenceFlags;
extern s8 gSfxVariant;
extern s8 gPendingMenuAction;
extern void initCursorSprite(void);
extern void setSpriteDimmed(void);
extern void clearSpriteDimmed(void);

/* Title screen idle loop: blinks the two press-start objects (ids 0x7717 and 0x7718) for
 * about 12 then 5 frames each, until START is pressed (gStartPressed) or the SFX variant
 * changes. Then it clears the menu selection and ends the task. */
void func_8000AEB4(void) {
    gStartPressed = 0;
    do {
        u16 prev = gSfxVariant;
        do {
            waitFrames(1);
        } while (gSpriteSequenceFlags.value & 0x100);
        freeObjectsById(0x7717);
        freeObjectsById(0x7718);
        spawnSpriteGroup(gPressStartSpriteGroupDefs, 0x7717, initCursorSprite);
        do {
            u16 i;
            applyToObjectsById(0x7717, clearSpriteDimmed);
            applyToObjectsById(0x7718, clearSpriteDimmed);
            i = 0;
            do {
                waitFrames(1);
                if ((gButtonsPressed & 1) && !(gSpriteSequenceFlags.value & 0x100)) {
                    gStartPressed = 1;
                }
                i++;
            } while ((gStartPressed == 0) & (i < 12));
            if (gStartPressed != 0) break;
            applyToObjectsById(0x7717, setSpriteDimmed);
            applyToObjectsById(0x7718, setSpriteDimmed);
            i = 0;
            do {
                waitFrames(1);
                if ((gButtonsPressed & 1) && !(gSpriteSequenceFlags.value & 0x100)) {
                    gStartPressed = 1;
                }
                i++;
            } while ((gStartPressed == 0) & (i < 5));
            if (gStartPressed != 0) break;
        } while (!(prev != gSfxVariant && gSfxVariant != 0x25));
    } while (gStartPressed == 0);
    gMenuSlot = -1;
    gPendingMenuAction = -1;
    gSpriteSequenceFlags.value &= ~0x800;
    recordMenuChoice();
    endCurrentTask();
}
