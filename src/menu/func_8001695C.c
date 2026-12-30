#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void loadSpriteSet(void *);
void spawnMenuLabel(void *);
void initSpriteSlots(void *, s32);
void refreshMenuItem(void *, u16);
void runSpriteSettleTasks(void *, s32);
void freeObjectsById(s32);
s32 applyToObjectsById(s32, void *);
void applyToSpritesInGroup(s32, void *);
void *createEffectTask(void *, s32, s32, s32, s32, s32, s32);
void waitFrames(s32);
s32 moveMenuCursorToItem(void *, u16);
extern s32 gMenuSelected;
extern void *gMenuCursor;
extern u16 gMenuFirstItem;
extern s32 resetSpriteState, orSpriteFlags5, setSpriteTintRgb, setSpriteTintDefault, setSpriteTintBlue,
    setSpriteTintMauve, setObjectPulseHigh, fadeSpriteStep, setObjectPulseFull, clearSpriteLowFlags,
    resetSpriteLayer, updateSpriteFall, updateSpriteBackdrop, advanceSpriteBackdropFade, fadeSpriteInStep,
    runBannerSlideTask, runSpriteGroupStepTask;

typedef struct { s32 pad0; s32 pad4; s32 flags; } Owner;
typedef struct { void *owner; s32 sel; s32 count; s32 index; } Banner;

/* Opens or closes a menu panel: sets up its sprites on first open, then plays the slide-in or slide-out sprite animation and selects the current item. */ void func_8001695C(Owner *menu, s32 itemCount, s32 *outHeight) {
    s32 flags;
    s32 f;
    s32 kind;
    s32 k;
    s32 id;
    s32 i;
    s32 n;
    void *task;
    Banner *b;

    f = menu->flags;
    if (!(f & 4)) {
        *outHeight = (f & 0x100000) ? 0x168 : 0x578;
        loadSpriteSet(menu);
        if ((u16)itemCount != 0) {
            spawnMenuLabel(menu);
            initSpriteSlots(menu, (u16)itemCount);
            freeObjectsById(0x1FE);
            freeObjectsById(0x1FD);
            refreshMenuItem(menu, gMenuFirstItem);
            applyToObjectsById(0x1FE, &setSpriteTintDefault);
        } else {
            *(u16 *)((u8 *)gMenuCursor + 0x158) |= 0x320;
        }
        for (i = 0; i < (u16)itemCount; i++) {
            applyToObjectsById((u16)(i + 0x101), &setSpriteTintMauve);
        }
        kind = menu->flags & 0xF00;
        if (kind != 0x500) {
            if (kind == 0x600) {
                applyToSpritesInGroup(0x100, &resetSpriteState);
            } else if (kind != 0x400) {
                applyToSpritesInGroup(0x100, &resetSpriteLayer);
            } else {
                applyToSpritesInGroup(0x100, &resetSpriteState);
                applyToSpritesInGroup(0x100, &orSpriteFlags5);
            }
        }
        applyToObjectsById(0x1FF, &setSpriteTintBlue);
        menu->flags |= 4;
    }
    if (!(menu->flags & 1)) {
        *(u16 *)((u8 *)gMenuCursor + 0x158) |= 0x20;
        flags = menu->flags;
        switch (flags & 0xF00) {
        case 0:
            for (i = 0; i < 0x20; i++) {
                applyToSpritesInGroup(0x100, &updateSpriteFall);
                if (menu->flags & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
            }
            break;
        case 0x100:
            for (i = 0; i < 0x20; i++) {
                applyToSpritesInGroup(0x100, &updateSpriteBackdrop);
                if (menu->flags & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
            }
            break;
        case 0x200:
            if (flags & 0xF0000) {
                createEffectTask(&runSpriteGroupStepTask, 0, 0, 0xC3, 0x800, 0x80, 0);
            }
            runSpriteSettleTasks(menu, (u16)itemCount);
            break;
        case 0x500:
            applyToSpritesInGroup(0xFE00, &setObjectPulseHigh);
            break;
        case 0x600:
            for (i = 0; i < 0x20; i++) {
                applyToSpritesInGroup(0x100, &fadeSpriteInStep);
                if (menu->flags & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
            }
            break;
        default:
            for (i = 0; i < 0x20; i++) {
                applyToSpritesInGroup(0x100, &advanceSpriteBackdropFade);
                if (menu->flags & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
            }
            break;
        }
        n = (u16)itemCount;
        menu->flags |= 1;
        if (n != 0) {
            moveMenuCursorToItem(menu, n);
            *((u8 *)gMenuCursor + 0x150) = 0xF8;
            id = (u16)(gMenuSelected + 0x101);
            *(u16 *)((u8 *)gMenuCursor + 0x158) |= 0x300;
            applyToObjectsById(id, &setSpriteTintRgb);
            applyToObjectsById((u16)(gMenuSelected + 0x101), &setObjectPulseFull);
            k = menu->flags & 0xF00;
            if ((k != 0x500) & (k != 0x600)) {
                for (i = 0; i < 6; i++) {
                    task = createEffectTask(&runBannerSlideTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                    if (task != NULL) {
                        b = *(Banner **)((u8 *)task + 0x24);
                        *(void **)b = menu;
                        b->count = n;
                        b->index = i;
                        b->sel = gMenuSelected;
                    }
                }
            }
            for (i = 0; i < 8; i++) {
                *((u8 *)gMenuCursor + 0x150) -= 0xF;
                id = (u16)(gMenuSelected + 0x101);
                *(u16 *)((u8 *)gMenuCursor + 0x158) |= 0x300;
                applyToObjectsById(id, &fadeSpriteStep);
                waitFrames(1);
            }
            applyToObjectsById((u16)(gMenuSelected + 0x101), &clearSpriteLowFlags);
        }
    }
}

