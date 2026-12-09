#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 updateSlotList();
s32 __osDisableInt();
s32 __osRestoreInt(s32);
s32 mixAudioBuffer(s32, s32);
s32 latchAudioVoiceTimes(u16 *);
s32 waitForAudioSync();
s32 signalAudioSync();
s32 updateSeqTempo();
s32 updateSequencePlayers();
s32 flushActiveAudioVoices();
s32 osWritebackDCache(s16 *, s32, u16);
s32 osRecvMesg(s32 *, s32, s32);
s32 osYieldThread();
s32 updateVoiceRingBuffers();
extern s32 gRspMainUcode;
extern s32 gRspUcodeDataSection;
extern s32 gAudioRspDataTable;
extern s32 D_80069370;
extern s32 D_80069374;
extern s32 *D_80069378;
extern s32 D_8006937C;
extern s32 *D_80069380;
extern s32 D_80069384;
extern s32 *D_80069388;
extern s32 D_8006938C;
extern s16 *D_800693A0;
extern s32 D_800693A4;
extern s32 gAudioSeqTickCountdown;
extern s32 gAudioSeqTickPeriod;
extern s32 gAudioMesgQueue;
extern s16 *gAudioFrameBase;
extern u16 *gAudioFrameIndex;
extern s32 gAudioCmdCounts;
extern u16 gAudioRingMixIndex;
extern s32 (*gAudioConfigCopy)(s32 *);
extern s32 (*gAudioFlushCallback)(s16 *, u8);
extern s32 (*D_800855F8)(s32, u16, s32 *);
extern s32 gAudioLogCursor;
extern s32 gAudioLogBytes;
extern s32 gAudioCmdBufAligned;
extern s32 (*gDataBankUpdateHook)();
extern s32 gAudioCmdWritePtr;
extern s32 (*gDmaQueueReady)(s32);
extern s32 gRspBootUcode;
extern u16 gAudioRingBufferCount;
extern volatile u8 gAudioRingIndex;
extern s32 gAudioBufferRing;
extern u8 gAudioReady;
extern s32 gMixBufferA;
extern u16 gAudioFrameCount;
extern void *gSlotActiveList;
extern s32 gAudioBuffer;
extern u16 gAudioLogCount;
extern u8 gAudioCmdBufCursor;
extern u16 gAudioRingBufferPending;
extern u8 gAudioLogTransferPending;
extern u8 gAudioFlushPending;
typedef struct { s16 first; } MixHead;
inline static s32 inline_fn2()
{
  return (s32) (&gRspBootUcode);
}

inline static u16 inline_fn23(u32 arg0)
{
  return (u16) arg0;
}

/* Per-frame audio update: mixes pending audio buffers into the current command buffer, then builds and submits the RSP audio task. */
void func_8003814C(void)
{
  s16 *nextCmdBuf;
  s16 *cmdBufBase;
  s16 *mixBufStart;
  s32 savedIrqMask;
  s32 mixOffsetBytes;
  s32 unitsMixedCount;
  s32 nextBufCursor;
  s32 prevMixOffset;
  u16 *countSlot;
  u16 taskBufCount;
  u16 targetBufIndex;
  u16 oldTimeout;
  u32 bufIndex;
  u32 targetBufIndexWide;
  u32 pendingCallbackArg;
  u32 startBufIndex;
  void *callbackNode;
  if (gDataBankUpdateHook != NULL)
  {
    gDataBankUpdateHook();
  }
  waitForAudioSync();
  savedIrqMask = __osDisableInt();
  targetBufIndex = ((gAudioRingIndex == 0) ? (gAudioRingBufferCount) : (gAudioRingIndex)) - 1;
  __osRestoreInt(savedIrqMask);
  if (gAudioReady != 0)
  {
    updateSlotList();
  }
  if (gAudioRingMixIndex != 0xFFFF)
  {
    if (gAudioLogTransferPending != 0)
    {
      osRecvMesg(&gAudioMesgQueue, 0, 1);
      gAudioLogTransferPending = 0;
      osYieldThread();
    }
    {
      gAudioLogCount = 0; gAudioLogCursor = gAudioBuffer & (~0xF); gAudioLogBytes = gAudioBuffer;
      if (gDmaQueueReady != NULL)
      {
        ((void (*)(void)) gDmaQueueReady)();
      }
      callbackNode = gSlotActiveList;
      if (callbackNode != NULL)
      {
        do
        {
          oldTimeout = *((u16 *) (((char *) callbackNode) + 0x10));
          if (oldTimeout != 0)
          {
            *((u16 *) (((char *) callbackNode) + 0x10)) = inline_fn23(oldTimeout - 1);
          }
          callbackNode = *((void **) (((char *) callbackNode) + 0));
        }
        while (callbackNode != NULL);
      }
      {
        u32 cursor = gAudioCmdBufCursor;
        countSlot = &((u16 *) (&gAudioCmdCounts))[cursor]; cmdBufBase = ((s16 **) (&gMixBufferA))[cursor];
      }
      gAudioFrameIndex = countSlot; gAudioFrameBase = cmdBufBase; mixBufStart = cmdBufBase + 8; gAudioCmdBufAligned = ((s32) mixBufStart) & (~0xF); gAudioCmdWritePtr = (s32) mixBufStart;
      *countSlot = 0; targetBufIndexWide = targetBufIndex & 0xFFFF;
      ((MixHead *) gAudioFrameBase)->first = 0;
      if (gAudioRingMixIndex != targetBufIndexWide)
      {
        if (gAudioReady)
        {
          latchAudioVoiceTimes(countSlot);
          mixOffsetBytes = 0;
          unitsMixedCount = 0;
          startBufIndex = gAudioRingMixIndex;
        }
        else
        {
          latchAudioVoiceTimes(countSlot);
          mixOffsetBytes = 0;
          unitsMixedCount = 0;
          startBufIndex = gAudioRingMixIndex;
        }
        if (startBufIndex < targetBufIndexWide)
        {
          unsigned short bufLimit = targetBufIndexWide;
          bufIndex = startBufIndex;
          {
            do
            {
              s32 *buffers = &gAudioBufferRing;
              u32 index; u32 tmpIndex;
              if (inline_fn23(unitsMixedCount) >= gAudioFrameCount)
              {
                break;
              }
              tmpIndex = bufIndex++; index = tmpIndex;
              if ((gAudioReady != 0) && ((--gAudioSeqTickCountdown) == 0))
              {
                gAudioSeqTickCountdown = gAudioSeqTickPeriod;
                updateSequencePlayers();
                updateSeqTempo();
              }
              mixAudioBuffer(buffers[inline_fn23(index)], inline_fn23(mixOffsetBytes));
              mixOffsetBytes += 0xC0;
              ++unitsMixedCount;
            }
            while (inline_fn23(bufIndex) < bufLimit);
          }
        }
        else
        {
          bufIndex = gAudioRingMixIndex;
          {
            if (bufIndex < gAudioRingBufferCount)
            {
              s32 *buffers = &gAudioBufferRing;
              do
              {
                u32 index; u32 tmpIndex;
                if (inline_fn23(unitsMixedCount) >= gAudioFrameCount)
                {
                  break;
                }
                tmpIndex = bufIndex++; index = tmpIndex;
                if ((gAudioReady != 0) && (--gAudioSeqTickCountdown == 0))
                {
                  gAudioSeqTickCountdown = gAudioSeqTickPeriod;
                  updateSequencePlayers();
                  updateSeqTempo();
                }
                prevMixOffset = (u16) mixOffsetBytes; mixOffsetBytes += 0xC0;
                mixAudioBuffer(buffers[inline_fn23(index)], prevMixOffset);
                ++unitsMixedCount;
              }
              while (inline_fn23(bufIndex) < gAudioRingBufferCount);
            }
            bufIndex = 0;
            if (((u16) targetBufIndex) != 0)
            {
              s32 *buffers = &gAudioBufferRing;
              u32 bufLimit = (u16) targetBufIndex;
              do
              {
                u32 index; u32 tmpIndex;
                if (((u16) unitsMixedCount) >= gAudioFrameCount)
                {
                  break;
                }
                tmpIndex = bufIndex++; index = tmpIndex;
                if ((gAudioReady != 0) && (--gAudioSeqTickCountdown == 0))
                {
                  gAudioSeqTickCountdown = gAudioSeqTickPeriod;
                  updateSequencePlayers();
                  updateSeqTempo();
                }
                mixAudioBuffer(buffers[(u16) index], inline_fn23(mixOffsetBytes));
                mixOffsetBytes += 0xC0;
                ++unitsMixedCount;
              }
              while (inline_fn23(bufIndex) < bufLimit);
            }
          }
        }
        if (gAudioLogCount != 0)
        {
          gAudioLogTransferPending = 1;
          D_800855F8(gAudioBuffer, gAudioLogCount, &gAudioMesgQueue);
        }
        gAudioRingMixIndex = bufIndex; gAudioRingBufferPending -= unitsMixedCount;
      }
      flushActiveAudioVoices();
      do { nextBufCursor = gAudioCmdBufCursor ^ 1; pendingCallbackArg = gAudioFlushPending; } while (0);
    }
    {
      u16 *count = &((u16 *) (&gAudioCmdCounts))[nextBufCursor];
      nextCmdBuf = ((s16 **) (&gMixBufferA))[nextBufCursor];
      gAudioFrameIndex = count;
    }
    gAudioFrameBase = nextCmdBuf;
    if (pendingCallbackArg != 0)
    {
      gAudioFlushCallback(nextCmdBuf, pendingCallbackArg);
      osYieldThread();
      gAudioFlushPending = 0;
    }
    taskBufCount = *gAudioFrameIndex;
    nextCmdBuf = gAudioFrameBase;
    if (taskBufCount != 0)
    {
      s32 *rspTask = &D_80069370;
      *rspTask = 2;
      D_8006937C = ((s32) (&gRspMainUcode)) - inline_fn2();
      D_80069380 = &gRspUcodeDataSection;
      D_80069384 = 0x1000;
      D_80069388 = &gAudioRspDataTable;
      D_80069374 = 0;
      D_80069378 = &gRspBootUcode;
      D_8006938C = 0x800;
      D_800693A0 = nextCmdBuf;
      D_800693A4 = (s32) taskBufCount;
      osWritebackDCache(nextCmdBuf, taskBufCount * 0xA10, taskBufCount);
      gAudioConfigCopy(rspTask);
      gAudioFlushPending = 1;
    }
    gAudioCmdBufCursor ^= 1;
    if (gAudioReady != 0)
    {
      updateVoiceRingBuffers();
    }
  }
  else
  {
    gAudioRingMixIndex = targetBufIndex;
  }
  signalAudioSync();
  return;
}

