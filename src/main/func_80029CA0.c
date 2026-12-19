#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { Gfx *ptr; u32 size; u8 flag; u8 pad[3]; } SlotA;
typedef struct { void *buf; u8 flag; u8 pad[3]; } SlotB;
typedef struct {
    u32 type;
    u32 flags;
    void *ucode_boot;
    u32 ucode_boot_size;
    void *ucode;
    u32 ucode_size;
    void *ucode_data;
    u32 ucode_data_size;
    void *dram_stack;
    u32 dram_stack_size;
    void *output_buff;
    void *output_buff_size;
    void *data_ptr;
    u32 data_size;
    void *yield_data_ptr;
    u32 yield_data_size;
} OSTask;

void initResourceCache(s32);
void osCreateMesgQueue(void *, void *, s32);
void osStartThread(void *);
void osViSetEvent(void *, void *, u16);
void noopBootHook(void *, void *);
void cacheScreenHalfSize(void);
void osCreateThread(void *, s32, void (*)(void *), void *, void *, s32);
void osSetEventMesg(u32, void *, void *);
s32 osSetTimer(void *, u64, u64, void *, void *);

extern s32 osTvType;
extern u8 gRspBootUcode[];
extern u8 data_80056260[];
extern u8 gRspMainUcode[];
extern volatile s32 gDlCurrentSlot;
extern volatile s32 gDlLastSlot;
extern volatile s32 gDlSlotIndex;
extern volatile s32 pendingFrameBuffer;
extern volatile s32 shownFrameBuffer;
extern volatile s32 gDisplayedBufferIdx;
extern u8 gRspUcodeDataBuf[];
extern u8 gVsyncThread[];
extern u8 D_8009E960[];
extern u8 gGfxMsgBuffer[];
extern s32 gScreenWidth;
extern u8 gVsyncMsgQueue[];
extern OSTask gGfxTask;
extern u8 gVsyncMsgBuffer[];
extern u8 D_800BDCC0[];
extern u8 gEffectOrigin[];
extern u8 gVsyncTimer[];
extern u8 D_800C01F0[];
extern s32 gScreenWidthPx;
extern u8 gSeqTickInterval[];
extern Gfx gDisplayLists[2][0x4B0];
extern s32 gScreenHeightPx;
extern u8 gMainThreadStack[];
extern SlotA gDlSlots[2];
extern s32 gScreenHeight;
extern u8 gGfxMsgQueue[];
extern u8 gGfxThread[];
extern SlotB gFrameBufferSlots[2];
extern u16 D_803B5000[];
extern void vsyncThreadMain(void *);
extern void runGfxMessageLoop(void *);
extern void main(void);

/* Sets up the screen-size dependent framebuffers, starts the graphics task, the VI and audio message queues and threads, then hands control to main. */ s32 func_80029CA0(s32 screenWidth, s32 screenHeight) {
    s32 slot;

    gScreenWidth = screenWidth;
    gScreenHeight = screenHeight;
    gScreenWidthPx = screenWidth;
    gScreenHeightPx = screenHeight;
    cacheScreenHalfSize();

    for (slot = 0; slot < 2; slot++) {
        gDlSlots[slot].ptr = gDisplayLists[slot];
        gDlSlots[slot].flag = 1;
    }

    for (slot = 0; slot < 2; slot++) {
        gFrameBufferSlots[slot].buf = &D_803B5000[slot * (screenWidth * screenHeight)];
        gFrameBufferSlots[slot].flag = 1;
    }

    gDlCurrentSlot = -1;
    gDlLastSlot = -1;
    gDlSlotIndex = -1;
    pendingFrameBuffer = -1;
    shownFrameBuffer = -1;
    gDisplayedBufferIdx = -1;

    gGfxTask.type = 1;
    gGfxTask.flags = 0;
    gGfxTask.ucode_boot = gRspBootUcode;
    gGfxTask.ucode_boot_size = (u32)data_80056260 - (u32)gRspBootUcode;
    gGfxTask.ucode = gRspMainUcode;
    gGfxTask.ucode_size = 0x1000;
    gGfxTask.ucode_data = gRspUcodeDataBuf;
    gGfxTask.ucode_data_size = 0x800;
    gGfxTask.dram_stack = (void *)((((u32)D_800C01F0 + 15) >> 4) << 4);
    gGfxTask.dram_stack_size = 0x400;
    gGfxTask.output_buff = (void *)((((u32)D_8009E960 + 15) >> 4) << 4);
    gGfxTask.output_buff_size = (u8 *)gGfxTask.output_buff + 0x1E000;
    gGfxTask.yield_data_ptr = (void *)((((u32)D_800BDCC0 + 15) >> 4) << 4);
    gGfxTask.yield_data_size = 0xC00;

    osCreateMesgQueue(gGfxMsgQueue, gGfxMsgBuffer, 10);
    osSetEventMesg(0xE, gGfxMsgQueue, (void *)5);
    osSetEventMesg(4, gGfxMsgQueue, (void *)1);
    osSetEventMesg(9, gGfxMsgQueue, (void *)2);
    osViSetEvent(gGfxMsgQueue, (void *)3, 1);
    osCreateThread(gGfxThread, 3, runGfxMessageLoop, 0, gEffectOrigin, 0x5A);
    osStartThread(gGfxThread);
    if (osTvType == 0) {
        osCreateMesgQueue(gVsyncMsgQueue, gVsyncMsgBuffer, 2);
        osSetTimer(gVsyncTimer, 0, 0xBEBA2ULL, gVsyncMsgQueue, 0);
        osCreateThread(gVsyncThread, 4, vsyncThreadMain, 0, gSeqTickInterval, 0x55);
        osStartThread(gVsyncThread);
    }
    noopBootHook(main, gMainThreadStack);
    initResourceCache(0);
    return 1;
}

