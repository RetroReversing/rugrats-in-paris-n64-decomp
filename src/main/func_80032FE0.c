#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to startAudioStream in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct 
{
  u32 offsetAndFlags;
} AudioFile;
typedef struct 
{
  u8 state[0x11DE];
  u8 volume;
  u8 pad11DF;
  u32 queue[6];
  void *messages[2];
  u8 active;
  u8 arg3;
  u8 arg4;
  u8 arg5;
  u8 arg2;
  u32 rate;
  s32 handle;
  void *buffer;
  u32 length;
  u8 pad1218;
  u8 arg6;
  u8 pad121A[14];
} AudioSlot;
extern s32 assignDataBankSerial(s32);
extern s32 func_80040598(void);
extern void initAudioStreamState(void *, u32, void *, u32, void (*)(void));
extern void osInvalDCache(void *, s32);
extern void osCreateMesgQueue(void *, void **, s32);
extern s32 osRecvMesg(void *, void **, s32);
extern s32 osSendMesg(void *, void *, s32);
extern void requestDmaAndNotify(void);
extern unsigned char D_800607D0;
extern AudioSlot D_80066EE0[];
extern u8 D_800680E0[];
extern u32 D_80069338;
extern AudioFile *D_8006933C;
extern u32 D_80069340;
extern void *D_80069344[];
extern u32 D_8006934C;
extern u32 D_80069350[6];
extern void *(*D_80085600)(s32, s32);
extern u8 D_800BCCA0;
/* Starts streaming an audio file into a free audio slot (max 2), setting up its message queue, sample rate and buffer; returns the handle or -1 on failure. */ s32 func_80032FE0(u32 fileIndex, u32 rate, s32 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6)
{
  s32 slotIndex;
  s32 slotByteOffset;
  u32 saved3 = arg3;
  u32 saved2 = arg2;
  AudioSlot *slot;
  u32 length;
  s32 allocationSize;
  void *buffer;
  if (D_800607D0 && (fileIndex < (*((s32 *) (&D_80069340)))))
  {
    for (slotIndex = 0, slotByteOffset = 0; slotIndex < 2; slotByteOffset += sizeof(AudioSlot))
    {
      if (!D_800680E0[slotByteOffset])
      {
        break;
      }
      slotIndex++;
    }

    if (slotIndex != 2)
    {
      slot = &D_80066EE0[slotIndex];
      osCreateMesgQueue(slot->queue, slot->messages, 2);
      if (rate == 0)
      {
        rate = (!(*((u8 *) (&D_8006933C[fileIndex])))) ? (8000) : (16000);
      }
      slot->arg2 = arg2;
      slot->arg3 = arg3;
      slot->arg4 = arg4;
      slot->arg5 = arg5;
      slot->arg6 = arg6;
      slot->rate = rate;
      length = (((rate * 8) / 30) + 159) / 160; length = (length * 5) << 5; slot->length = length;
      if ((*((s32 *) (&D_8006934C))) & 1)
      {
        slot->buffer = D_80069344[slotIndex];
      }
      else
      {
        allocationSize = func_80040598();
        buffer = D_80085600(allocationSize, 0);
        slot->buffer = buffer;
        osInvalDCache(buffer, allocationSize);
      }
      if (slot->buffer != NULL)
      {
        osRecvMesg(D_80069350, NULL, 1);
        initAudioStreamState(slot, (D_8006933C[fileIndex].offsetAndFlags & 0xFFFFFF) + (*((s32 *) (&D_80069338))), slot->buffer, slot->length, requestDmaAndNotify);
        if (D_800BCCA0)
        {
          if (arg4)
          {
            slot->volume *= 2;
          }
          else
          {
            slot->volume *= 2;
          }
        }
        slot->handle = -1;
        *((volatile u8 *) (&slot->active)) = 1;
        osSendMesg(&D_80069344[3], NULL, 0);
        return assignDataBankSerial(slotIndex);
      }
    }
  }
  return -1;
}


