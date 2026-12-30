#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s32 f00;
    s32 f04;
    s32 f08;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
} Pad86A0;

void osCreateMesgQueue(void *, void *, s32);
void osSetEventMesg(s32, void *, s32);
void osContInit(void *, u8 *, void *);
void osContSetCh(u8);
extern u8 gContBitPattern[];
extern Pad86A0 gControllers[];
extern s32 gControllerCount;
extern u8 gPadMsgBuf[];
extern u8 gPadMesgQueue[];

/* Sets up the pad message queue and controller probing for controllerCount ports, then resets each controller's state. */ void func_800286A0(s32 controllerCount) {
    u8 bitPattern;
    s32 idx;

    osCreateMesgQueue(gPadMesgQueue, gPadMsgBuf, 1);
    osSetEventMesg(5, gPadMesgQueue, 0);
    osContInit(gPadMesgQueue, &bitPattern, gContBitPattern);
    osContSetCh(controllerCount);
    gControllerCount = controllerCount;
    for (idx = 0; idx < controllerCount; idx++) {
        gControllers[idx].f00 = 0x10000;
        gControllers[idx].f04 = 0;
        gControllers[idx].f08 = 0;
        gControllers[idx].f0C = 0;
        gControllers[idx].f10 = 0;
        gControllers[idx].f14 = 0;
        gControllers[idx].f18 = 0;
    }
}

