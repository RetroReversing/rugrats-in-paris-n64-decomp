#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void loadSpriteSet(void *);
void spawnMenuLabel(void *);
void initSpriteSlots(void *, s32);
void refreshMenuItem(void *, u16);
void func_800167B8(void *, s32);
void freeObjectsById(s32);
s32 applyToObjectsById(s32, void *);
void applyToSpritesInGroup(s32, void *);
void *createEffectTask(void *, s32, s32, s32, s32, s32, s32);
void waitFrames(s32);
s32 moveMenuCursorToItem(void *, u16);
extern s32 gMenuSelected;
extern void *gMenuCursor;
extern u16 D_8011781E;
extern s32 resetSpriteState, orSpriteFlags5, setSpriteTintRgb, setSpriteTintDefault, setSpriteTintBlue,
    setSpriteTintMauve, setObjectPulseHigh, fadeSpriteStep, setObjectPulseFull, clearSpriteLowFlags,
    resetSpriteLayer, updateSpriteFall, updateSpriteBackdrop, advanceSpriteBackdropFade, fadeSpriteInStep,
    runBannerSlideTask, runSpriteGroupStepTask;

typedef struct { s32 pad0; s32 pad4; s32 flags; } Owner;
typedef struct { void *owner; s32 sel; s32 count; s32 index; } Banner;

void func_8001695C(Owner *arg0, s32 arg1, s32 *arg2) {
    s32 flags;
    s32 f;
    s32 kind;
    s32 k;
    s32 id;
    s32 i;
    s32 n;
    void *task;
    Banner *b;

    f = arg0->flags;
    if (!(f & 4)) {
        *arg2 = (f & 0x100000) ? 0x168 : 0x578;
        loadSpriteSet(arg0);
        if ((u16)arg1 != 0) {
            spawnMenuLabel(arg0);
            initSpriteSlots(arg0, (u16)arg1);
            freeObjectsById(0x1FE);
            freeObjectsById(0x1FD);
            refreshMenuItem(arg0, D_8011781E);
            applyToObjectsById(0x1FE, &setSpriteTintDefault);
        } else {
            *(u16 *)((u8 *)gMenuCursor + 0x158) |= 0x320;
        }
        for (i = 0; i < (u16)arg1; i++) {
            applyToObjectsById((u16)(i + 0x101), &setSpriteTintMauve);
        }
        kind = arg0->flags & 0xF00;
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
        arg0->flags |= 4;
    }
    if (!(arg0->flags & 1)) {
        *(u16 *)((u8 *)gMenuCursor + 0x158) |= 0x20;
        flags = arg0->flags;
        switch (flags & 0xF00) {
        case 0:
            for (i = 0; i < 0x20; i++) {
                applyToSpritesInGroup(0x100, &updateSpriteFall);
                if (arg0->flags & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
            }
            break;
        case 0x100:
            for (i = 0; i < 0x20; i++) {
                applyToSpritesInGroup(0x100, &updateSpriteBackdrop);
                if (arg0->flags & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
            }
            break;
        case 0x200:
            if (flags & 0xF0000) {
                createEffectTask(&runSpriteGroupStepTask, 0, 0, 0xC3, 0x800, 0x80, 0);
            }
            func_800167B8(arg0, (u16)arg1);
            break;
        case 0x500:
            applyToSpritesInGroup(0xFE00, &setObjectPulseHigh);
            break;
        case 0x600:
            for (i = 0; i < 0x20; i++) {
                applyToSpritesInGroup(0x100, &fadeSpriteInStep);
                if (arg0->flags & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
            }
            break;
        default:
            for (i = 0; i < 0x20; i++) {
                applyToSpritesInGroup(0x100, &advanceSpriteBackdropFade);
                if (arg0->flags & 0xF0000) {
                    applyToSpritesInGroup(0xFE00, &fadeSpriteInStep);
                }
                waitFrames(1);
            }
            break;
        }
        n = (u16)arg1;
        arg0->flags |= 1;
        if (n != 0) {
            moveMenuCursorToItem(arg0, n);
            *((u8 *)gMenuCursor + 0x150) = 0xF8;
            id = (u16)(gMenuSelected + 0x101);
            *(u16 *)((u8 *)gMenuCursor + 0x158) |= 0x300;
            applyToObjectsById(id, &setSpriteTintRgb);
            applyToObjectsById((u16)(gMenuSelected + 0x101), &setObjectPulseFull);
            k = arg0->flags & 0xF00;
            if ((k != 0x500) & (k != 0x600)) {
                for (i = 0; i < 6; i++) {
                    task = createEffectTask(&runBannerSlideTask, 0, 0, 0xC3, 0x800, 0x80, 0);
                    if (task != NULL) {
                        b = *(Banner **)((u8 *)task + 0x24);
                        *(void **)b = arg0;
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

