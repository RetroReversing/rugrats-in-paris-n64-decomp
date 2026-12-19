#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

void freeObjectsById();
void freeSpritesByGroup();
void * spawnSpritePos(s32, s32, f32, f32, s32); /* matched callee */
s32 spawnTitleMeter(s32, u16, f32, f32); /* extern */
s32 stepTitleMeters(void *, void *, s32, f32);
s32 applyToObjectsById();
s32 applyToSpritesInGroup();
s32 waitFrames();
s32 endCurrentTask();
extern char gSparkFrameList[];
extern void *gCurrentTask;
extern u8 gTallyActiveFlag;
extern u16 gMenuChoice;
extern u16 gSecondaryCounter[];
extern u8 gTitleRestartRequest;
extern s32 advanceTransitionProgress;
extern s32 advanceTitleTransition;
extern s32 retreatTransitionProgress;
extern s32 retreatTitleTransition;

/* Runs the title screen for up to 260 frames: two sprites are set up, the first 200 frames run one callback pair and the rest another, and a restart request resets the frame count. */ /* Runs the title screen for up to 260 frames: two sprites are set up, the first 200 frames run one callback pair and the rest run another, and a restart request or a finished wait ends the screen. */ void func_8000949C(void) {
    u16 sp18;
    u16 sp1A;
    s32 *var_a1;
    s32 mode;
    s32 var_v0;
    u32 frame;
    void *leftSprite;
    void *rightSprite;
    s32 temp;

    temp = *M2C_FIELD(gCurrentTask, s32 **, 0x24);
    mode = temp;
    leftSprite = spawnSpritePos(0x8800, 0x1F000028, 0.0f, 0.0f, 0);
    frame = 0;
    M2C_FIELD(leftSprite, s32 *, 0x154) = 0x1F000037;
    M2C_FIELD(leftSprite, s32 **, 0x114) = gSparkFrameList;
    M2C_FIELD(leftSprite, f32 *, 0x118) = 50.0f;
    M2C_FIELD(leftSprite, f32 *, 0x11C) = -70.0f;
    M2C_FIELD(leftSprite, f32 *, 0x128) = 0.5f;
    M2C_FIELD(leftSprite, f32 *, 0x124) = 0.5f;
    spawnTitleMeter(0x8900, gSecondaryCounter[0], 64.0f, -78.0f);
    rightSprite = spawnSpritePos(0x8801, 0x1F000028, 0.0f, 0.0f, 0);
    M2C_FIELD(rightSprite, s32 *, 0x154) = 0x1F000036;
    M2C_FIELD(rightSprite, s32 **, 0x114) = gSparkFrameList;
    M2C_FIELD(rightSprite, f32 *, 0x11C) = -70.0f;
    M2C_FIELD(rightSprite, f32 *, 0x128) = 0.5f;
    M2C_FIELD(rightSprite, f32 *, 0x124) = 0.5f;
    M2C_FIELD(rightSprite, f32 *, 0x118) = 230.0f;
    spawnTitleMeter(0x8A00, gMenuChoice, 244.0f, -78.0f);
    gTallyActiveFlag = 0;
    sp18 = gMenuChoice;
    sp1A = gSecondaryCounter[0];
    do {
        if ((frame < 0xC8U) != 0) {
            applyToObjectsById(0x8800, &advanceTransitionProgress);
            applyToObjectsById(0x8801, &advanceTransitionProgress);
            applyToSpritesInGroup(0x8900, &advanceTitleTransition);
            applyToSpritesInGroup(0x8A00, (&advanceTitleTransition));
    } else {
            applyToObjectsById(0x8800, &retreatTransitionProgress);
            applyToObjectsById(0x8801, &retreatTransitionProgress);
            applyToSpritesInGroup(0x8900, &retreatTitleTransition);
            applyToSpritesInGroup(0x8A00, (&retreatTitleTransition));
    }
        if (gTallyActiveFlag != 0) {
            if (frame < 0xC8U) {
                frame = 0xC8;
            }
        } else {
            frame = frame & -((stepTitleMeters(&sp18, &sp1A, M2C_FIELD(leftSprite, s32 *, 0x11C), M2C_FIELD(rightSprite, f32 *, 0x11C)) & 0xFF) == 0) & -(mode != 1);
            if (gTitleRestartRequest != 0) {
                frame = 0;
                gTitleRestartRequest = 0;
            }
        }
        waitFrames(1);
        frame += 1;
        
    } while (frame < 0x104U);
    gTallyActiveFlag = 0;
    freeObjectsById(0x8800);
    freeObjectsById(0x8801);
    freeSpritesByGroup(0x8900);
    freeSpritesByGroup(0x8A00);
    endCurrentTask();
}

