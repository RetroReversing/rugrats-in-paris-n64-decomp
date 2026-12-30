#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 gTimeStepFrames;
extern s32 gTimeStepMode;
extern s32 gTransitionSpeed;
extern f32 gTimeStep;
extern s32 gTransitionTimer;
extern f32 gCustomTimeStepFrames;
extern s32 gSpriteSequenceFlags;

/* Sets the per-frame time step from the current timing mode and counts down the transition timer while not paused. */ void func_8000BE0C(void) {
    f32 frameSeconds;

    switch (gTimeStepMode) {
    case 1:
        {
            gTimeStep = (0.016666668f);
        }
        break;
    case 2:
        {
            frameSeconds = (f32) gTimeStepFrames / 60.0f;
            gTimeStep = frameSeconds;
        }
        break;
    case 0:
    default:
        {
            gTimeStep = (gCustomTimeStepFrames / 60.0f);
        }
        break;
    }
    if (!(gSpriteSequenceFlags & 1) && (gTransitionTimer > 0)) {
        gTransitionTimer -= gTransitionSpeed;
    }
}

