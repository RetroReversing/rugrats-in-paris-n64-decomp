#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern volatile s32 gTimeStepFrames;
extern volatile s32 shownFrameBuffer;
extern volatile s32 gVsyncFrames;
extern s32 gTransitionSpeed;
extern f32 gCustomTimeStepFrames;

/* Waits until enough vsync frames have passed and the shown frame buffer is free, then takes and clears the frame count and stores it as the transition speed. */ s32 func_8002A3E4(s32 arg0) {
    s32 elapsed;
    while (gVsyncFrames < gTimeStepFrames || shownFrameBuffer != -1) {
    }
    elapsed = gVsyncFrames;
    gVsyncFrames = 0;
    gTransitionSpeed = elapsed;
    gCustomTimeStepFrames = elapsed;
    return 0;
}

