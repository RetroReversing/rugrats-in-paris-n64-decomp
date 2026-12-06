#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 err;
    u8 pad;
} OSContPad6;

typedef struct {
    s32 f[9];
} Pad87B8;

void osContGetReadData(void *);
s32 osRecvMesg(void *, void *, s32);
void updatePadButtonEdges(OSContPad6 *, Pad87B8 *);
extern Pad87B8 gControllers[];
extern s32 gControllerCount;
extern OSContPad6 gPadReadData[];
extern u8 gPadMesgQueue[];

/* Waits for the pad read, then updates each controller's button state. When clearAll is set, the pad data is zeroed first. */ void func_800287B8(u8 clearAll) {
    s32 padIndex;

    osRecvMesg(gPadMesgQueue, NULL, 1);
    osContGetReadData(gPadReadData);
    if (clearAll) {
        for (padIndex = 0; padIndex < gControllerCount; padIndex++) {
            gPadReadData[padIndex].button = 0;
            gPadReadData[padIndex].stick_x = 0;
            gPadReadData[padIndex].stick_y = 0;
        }
    }
    for (padIndex = 0; padIndex < gControllerCount; padIndex++) {
        updatePadButtonEdges(&gPadReadData[padIndex], &gControllers[padIndex]);
    }
}

