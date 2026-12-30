#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { Gfx *ptr; u32 size; u8 flag; u8 pad[3]; } SlotA;
void flushHeapRegionPendingBlocks(void);
void debugPrintf(const char *, ...);
void waitForPendingFrame(s32);
void waitForVsyncFrames(s32);
void requestGfxPump(s32);
void drainPendingFrees(void);
u64 osGetTime(void);
extern u32 gDlMaxEntries;
extern volatile s32 gDlCurrentSlot;
extern volatile s32 gDlLastSlot;
extern char gDlOverflowWarningMsg[];
extern char gDlBufferSizeFmt[];
extern char gDlGfxSizeFmt[];
extern f32 gFpsBeforeDraw;
extern f32 gFpsAfterDraw;
extern u64 gFrameStartTime;
extern Gfx *gDlWritePtr;
extern SlotA gDlSlots[2];
extern u64 gLastTimestamp;

/* Ends the display list being built, records its size and frame timing, and frees its slot. */ s32 func_8002A060(void) {
    if (gDlCurrentSlot != -1) {
        u32 entryCount;
        s32 slotIndex;
        gDlWritePtr->w0 = 0xE9000000;
        gDlWritePtr->w1 = 0;
        gDlWritePtr++;
        gDlWritePtr->w0 = 0xDF000000;
        gDlWritePtr->w1 = 0;
        gDlWritePtr++;
        entryCount = ((s32)gDlWritePtr - (s32)gDlSlots[gDlCurrentSlot].ptr) >> 3;
        if (entryCount > 0x4B0) {
            debugPrintf(gDlOverflowWarningMsg);
            debugPrintf(gDlBufferSizeFmt, 0x4B0);
            debugPrintf(gDlGfxSizeFmt, entryCount);
        }
        if (entryCount > gDlMaxEntries) {
            gDlMaxEntries = entryCount;
        }
        gDlSlots[gDlCurrentSlot].size = entryCount * 8;
        gLastTimestamp = osGetTime();
        gFpsBeforeDraw = 1000000.0f / (f32)(((gLastTimestamp - gFrameStartTime) * 64ULL) / 3000ULL);
        waitForPendingFrame(0);
        drainPendingFrees();
        flushHeapRegionPendingBlocks();
        waitForVsyncFrames(0);
        gLastTimestamp = osGetTime();
        gFpsAfterDraw = 1000000.0f / (f32)(((gLastTimestamp - gFrameStartTime) * 64ULL) / 3000ULL);
        gFrameStartTime = osGetTime();
        slotIndex = gDlCurrentSlot;
        gDlLastSlot = slotIndex;
        gDlCurrentSlot = -1;
        requestGfxPump(slotIndex);
    }
    return 1;
}

