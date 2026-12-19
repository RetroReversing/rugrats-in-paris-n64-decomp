#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    void *buf;
    u8 flag;
    u8 pad[3];
} SlotB;

void resetRspPc(void);
void osDpGetCounters(void *);
u64 osGetTime(void);
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
void osViBlack(u8);
void osViSwapBuffer(void *);
void requestGfxPump(void);

extern s32 frameSkipFlag;
extern s32 gRdpCounters;
extern u64 D_80112390;
extern u64 gLastFrameTimestamp;
extern f32 frameRate;
extern u8 viResetPending;
extern s32 gViMode;
extern SlotB gFrameBufferSlots[2];
extern volatile s32 pendingFrameBuffer;
extern volatile s32 shownFrameBuffer;

/* Ends the frame: updates the frame rate, applies a pending VI reset, swaps the pending frame buffer onto the screen, then runs the post-frame hook. */ void func_8002ABF0(void) {
    if (frameSkipFlag != 0) {
        resetRspPc();
        return;
    }
    osDpGetCounters(&gRdpCounters);
    D_80112390 = osGetTime();
    frameRate = 1000000.0f / (f32)(((D_80112390 - gLastFrameTimestamp) * 64ULL) / 3000ULL);
    if (viResetPending != 0) {
        viResetPending = 0;
        osViSetMode(&gViMode);
        osViSetSpecialFeatures(0xAA);
        osViBlack(0);
    }
    osViSwapBuffer(gFrameBufferSlots[pendingFrameBuffer].buf);
    shownFrameBuffer = pendingFrameBuffer;
    pendingFrameBuffer = -1;
    requestGfxPump();
}

