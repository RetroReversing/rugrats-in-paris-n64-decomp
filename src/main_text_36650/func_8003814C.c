#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80237F7C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateAudioFrame in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80041E00();
s32 func_8004A400();
s32 __osRestoreInt(s32);
s32 mixAudioBuffer(s32, s32);
s32 latchAudioVoiceTimes(u16 *);
s32 osProfileFlush();
s32 func_80039078();
s32 func_8003B264();
s32 func_8003F2C0();
s32 func_80040300();
s32 osWritebackDCache(s16 *, s32, u16);
s32 osRecvMesg(s32 *, s32, s32);
s32 osYieldThread();
s32 func_80040158();
extern s32 D_80056260;
extern s32 D_800575F0;
extern s32 D_80062110;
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
extern s32 D_80069608;
extern s32 D_8006960C;
extern s32 D_80069618;
extern s16 *D_80069638;
extern u16 *D_8006963C;
extern s32 D_80069648;
extern u16 D_80069688;
extern s32 (*D_800855E8)(s32 *);
extern s32 (*D_800855EC)(s16 *, u8);
extern s32 (*D_800855F8)(s32, u16, s32 *);
extern s32 D_8011779C;
extern s32 D_801177A4;
extern s32 D_8011BE6C;
extern s32 (*D_8011BE70)();
extern s32 D_8011BE74;
extern s32 (*D_8011FD84)(s32);
extern s32 D_80056190;
extern u16 D_800695FA;
extern volatile u8 D_800695F0;
extern s32 D_80069590;
extern u8 D_80060E50;
extern s32 D_80069640;
extern u16 D_80069636;
extern void *D_8006966C;
extern s32 D_800C0138;
extern u16 D_800C1DBE;
extern u8 D_80069606;
extern u16 D_8006968A;
extern u8 D_80069634;
extern u8 D_80069635;
typedef struct { s16 first; } MixHead;
inline static s32 inline_fn2()
{
  return (s32) (&D_80056190);
}

inline static u16 inline_fn23(u32 arg0)
{
  return (u16) arg0;
}

/* Per-frame audio update: mixes pending audio buffers, builds and submits the RSP audio task. */
void func_8003814C(void)
{
  s16 *nextBuf;
  s16 *cmdBuf;
  s16 *mixBuf;
  s32 savedInt;
  s32 mixOffset;
  s32 unitsMixed;
  s32 nextCursor;
  s32 prevOffset;
  u16 *countPtr;
  u16 taskCount;
  u16 targetIndex;
  u16 oldValue;
  u32 bufferIndex;
  u32 targetWide;
  u32 pendingCallback;
  u32 startIndex;
  void *slot;
  if (D_8011BE70 != NULL)
  {
    D_8011BE70();
  }
  osProfileFlush();
  savedInt = func_8004A400();
  targetIndex = ((D_800695F0 == 0) ? (D_800695FA) : (D_800695F0)) - 1;
  __osRestoreInt(savedInt);
  if (D_80060E50 != 0)
  {
    func_80041E00();
  }
  if (D_80069688 != 0xFFFF)
  {
    if (D_80069634 != 0)
    {
      osRecvMesg(&D_80069618, 0, 1);
      D_80069634 = 0;
      osYieldThread();
    }
    {
      D_800C1DBE = 0; D_8011779C = D_800C0138 & (~0xF); D_801177A4 = D_800C0138;
      if (D_8011FD84 != NULL)
      {
        ((void (*)(void)) D_8011FD84)();
      }
      slot = D_8006966C;
      if (slot != NULL)
      {
        do
        {
          oldValue = *((u16 *) (((char *) slot) + 0x10));
          if (oldValue != 0)
          {
            *((u16 *) (((char *) slot) + 0x10)) = inline_fn23(oldValue - 1);
          }
          slot = *((void **) (((char *) slot) + 0));
        }
        while (slot != NULL);
      }
      {
        u32 cursor = D_80069606;
        countPtr = &((u16 *) (&D_80069648))[cursor]; cmdBuf = ((s16 **) (&D_80069640))[cursor];
      }
      D_8006963C = countPtr; D_80069638 = cmdBuf; mixBuf = cmdBuf + 8; D_8011BE6C = ((s32) mixBuf) & (~0xF); D_8011BE74 = (s32) mixBuf;
      *countPtr = 0; targetWide = targetIndex & 0xFFFF;
      ((MixHead *) D_80069638)->first = 0;
      if (D_80069688 != targetWide)
      {
        if (D_80060E50)
        {
          latchAudioVoiceTimes(countPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startIndex = D_80069688;
        }
        else
        {
          latchAudioVoiceTimes(countPtr);
          mixOffset = 0;
          unitsMixed = 0;
          startIndex = D_80069688;
        }
        if (startIndex < targetWide)
        {
          unsigned short limit = targetWide;
          bufferIndex = startIndex;
          {
            do
            {
              s32 *buffers = &D_80069590;
              u32 index; u32 tmpi;
              if (inline_fn23(unitsMixed) >= D_80069636)
              {
                break;
              }
              tmpi = bufferIndex++; index = tmpi;
              if ((D_80060E50 != 0) && ((--D_80069608) == 0))
              {
                D_80069608 = D_8006960C;
                func_8003F2C0();
                func_8003B264();
              }
              mixAudioBuffer(buffers[inline_fn23(index)], inline_fn23(mixOffset));
              mixOffset += 0xC0;
              ++unitsMixed;
            }
            while (inline_fn23(bufferIndex) < limit);
          }
        }
        else
        {
          bufferIndex = D_80069688;
          {
            if (bufferIndex < D_800695FA)
            {
              s32 *buffers = &D_80069590;
              do
              {
                u32 index; u32 tmpi;
                if (inline_fn23(unitsMixed) >= D_80069636)
                {
                  break;
                }
                tmpi = bufferIndex++; index = tmpi;
                if ((D_80060E50 != 0) && (--D_80069608 == 0))
                {
                  D_80069608 = D_8006960C;
                  func_8003F2C0();
                  func_8003B264();
                }
                prevOffset = (u16) mixOffset; mixOffset += 0xC0;
                mixAudioBuffer(buffers[inline_fn23(index)], prevOffset);
                ++unitsMixed;
              }
              while (inline_fn23(bufferIndex) < D_800695FA);
            }
            bufferIndex = 0;
            if (((u16) targetIndex) != 0)
            {
              s32 *buffers = &D_80069590;
              u32 limit = (u16) targetIndex;
              do
              {
                u32 index; u32 tmpi;
                if (((u16) unitsMixed) >= D_80069636)
                {
                  break;
                }
                tmpi = bufferIndex++; index = tmpi;
                if ((D_80060E50 != 0) && (--D_80069608 == 0))
                {
                  D_80069608 = D_8006960C;
                  func_8003F2C0();
                  func_8003B264();
                }
                mixAudioBuffer(buffers[(u16) index], inline_fn23(mixOffset));
                mixOffset += 0xC0;
                ++unitsMixed;
              }
              while (inline_fn23(bufferIndex) < limit);
            }
          }
        }
        if (D_800C1DBE != 0)
        {
          D_80069634 = 1;
          D_800855F8(D_800C0138, D_800C1DBE, &D_80069618);
        }
        D_80069688 = bufferIndex; D_8006968A -= unitsMixed;
      }
      func_80040300();
      do { nextCursor = D_80069606 ^ 1; pendingCallback = D_80069635; } while (0);
    }
    {
      u16 *count = &((u16 *) (&D_80069648))[nextCursor];
      nextBuf = ((s16 **) (&D_80069640))[nextCursor];
      D_8006963C = count;
    }
    D_80069638 = nextBuf;
    if (pendingCallback != 0)
    {
      D_800855EC(nextBuf, pendingCallback);
      osYieldThread();
      D_80069635 = 0;
    }
    taskCount = *D_8006963C;
    nextBuf = D_80069638;
    if (taskCount != 0)
    {
      s32 *task = &D_80069370;
      *task = 2;
      D_8006937C = ((s32) (&D_80056260)) - inline_fn2();
      D_80069380 = &D_800575F0;
      D_80069384 = 0x1000;
      D_80069388 = &D_80062110;
      D_80069374 = 0;
      D_80069378 = &D_80056190;
      D_8006938C = 0x800;
      D_800693A0 = nextBuf;
      D_800693A4 = (s32) taskCount;
      osWritebackDCache(nextBuf, taskCount * 0xA10, taskCount);
      D_800855E8(task);
      D_80069635 = 1;
    }
    D_80069606 ^= 1;
    if (D_80060E50 != 0)
    {
      func_80040158();
    }
  }
  else
  {
    D_80069688 = targetIndex;
  }
  func_80039078();
  return;
}
