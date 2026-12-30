#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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
extern s32 dataBankBufSize(void);
extern void initAudioStreamState(void *, u32, void *, u32, void (*)(void));
extern void osInvalDCache(void *, s32);
extern void osCreateMesgQueue(void *, void **, s32);
extern s32 osRecvMesg(void *, void **, s32);
extern s32 osSendMesg(void *, void *, s32);
extern void requestDmaAndNotify(void);
extern unsigned char gDataBankUpdateEnabled;
extern AudioSlot gAudioStreamSlots[];
extern u8 gDataBankReady[];
extern u32 gDataBankAuxBase;
extern AudioFile *gDataBankTable;
extern u32 gDataBankCount;
extern void *gDataBankBufs[];
extern u32 gAudioStreamMode;
extern u32 gDataBankMsgQueue[6];
extern void *(*gAudioAlloc)(s32, s32);
extern u8 gAudioHighRate;
/* Starts streaming audio file fileIndex into a free slot (max 2) at the given rate; returns the slot handle, or -1 if none is free or allocation fails. */ /* Starts streaming an audio file into a free audio slot (max 2), setting up its message queue, sample rate and buffer; returns the handle or -1 on failure. */ s32 func_80032FE0(u32 fileIndex, u32 rate, s32 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6)
{
  s32 slotIndex;
  s32 slotOffset;
  u32 saved3 = arg3;
  u32 saved2 = arg2;
  AudioSlot *slot;
  u32 length;
  s32 allocSize;
  void *buffer;
  if (gDataBankUpdateEnabled && (fileIndex < (*((s32 *) (&gDataBankCount)))))
  {
    for (slotIndex = 0, slotOffset = 0; slotIndex < 2; slotOffset += sizeof(AudioSlot))
    {
      if (!gDataBankReady[slotOffset])
      {
        break;
      }
      slotIndex++;
    }

    if (slotIndex != 2)
    {
      slot = &gAudioStreamSlots[slotIndex];
      osCreateMesgQueue(slot->queue, slot->messages, 2);
      if (rate == 0)
      {
        rate = (!(*((u8 *) (&gDataBankTable[fileIndex])))) ? (8000) : (16000);
      }
      slot->arg2 = arg2;
      slot->arg3 = arg3;
      slot->arg4 = arg4;
      slot->arg5 = arg5;
      slot->arg6 = arg6;
      slot->rate = rate;
      length = (((rate * 8) / 30) + 159) / 160; length = (length * 5) << 5; slot->length = length;
      if ((*((s32 *) (&gAudioStreamMode))) & 1)
      {
        slot->buffer = gDataBankBufs[slotIndex];
      }
      else
      {
        allocSize = dataBankBufSize();
        buffer = gAudioAlloc(allocSize, 0);
        slot->buffer = buffer;
        osInvalDCache(buffer, allocSize);
      }
      if (slot->buffer != NULL)
      {
        osRecvMesg(gDataBankMsgQueue, NULL, 1);
        initAudioStreamState(slot, (gDataBankTable[fileIndex].offsetAndFlags & 0xFFFFFF) + (*((s32 *) (&gDataBankAuxBase))), slot->buffer, slot->length, requestDmaAndNotify);
        if (gAudioHighRate)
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
        osSendMesg(&gDataBankBufs[3], NULL, 0);
        return assignDataBankSerial(slotIndex);
      }
    }
  }
  return -1;
}


