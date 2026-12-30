#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023C240 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to startSoundEntity in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #296352744009 in project #69; rechecked locally. */
s32 resetAudioSlot(s32, s32);
s32 setSlotDuration(s32, s32);
s32 setChannelRamp(u8, u16, u8, s32, s32);
void setSequencePlayerMode(s32, s8);
void voiceStoreParam(u8, unsigned char, u8, u8);
extern u8 gSequencePlayerBusy;
extern s32 gSoundEntitySerial;
extern u8 gSoundVoiceVolume;
extern s32 gSequencePlayers;
typedef struct 
{
  unsigned char pad[4];
  int value;
} __repair_field_4;
/* Allocates one of 8 sound entity slots from the static pool, fills in its instrument maps, channels and sequence pointers, and returns a unique entity id (or -1 if the pool is full). */ /* Finds a free sound entity slot (8 max), initialises its instrument maps, channels and sequence pointers, and returns a unique entity id (or -1 if none free). */ s32 func_8003C410(void *bankData, void *instrumentTable, void *channelInit, void *seqData, void *options)
{
  int __repair_literal;
  u32 scratch[2];
  s32 *seqOffsets;
  unsigned temp_a0;
  s32 temp_a0_2;
  s32 temp_a1_2;
  s32 slotIdx;
  s32 channelNum;
  s32 slotByte;
  s32 temp_v0_4;
  s32 newEntityId;
  s32 var_a0_7;
  s32 mapPass;
  s32 i;
  s32 var_v0;
  s32 slotOffset;
  u32 channelIdx;
  u8 var_a0_3;
  
  u32 activeCount;
  u32 slotIndex;
  u8 *mapCursor;
  u8 *var_v1_3;
  s32 mapValue;
  u8 mapIndex;
  u8 idx2;
  u8 temp_a3_3;
  u8 temp_v0_6;
  u8 temp_v1_2;
  u8 temp_v1_4;
  u8 var_a1;
  u8 var_a1_2;
  void *temp_a1;
  union 
  {
    u8 *pointer;
    s32 value;
  } __repair_phase_storage;
  u8 *temp_a3_2;
  void *entity;
  void *mapEnd;
  void *temp_v0;
  void *temp_v0_3;
  void *temp_v0_5;
  void *temp_v1;
  void *temp_v1_3;
  void *temp_v1_5;
  void *var_a0_6;
  void *var_a2;
  void *var_a2_2;
  void *mapBase;
  void *clearPtr;
  void *var_v1_2;
  u8 *channelRec;
  u8 *temp_p;
  s32 minusOne;
  s32 tableOffset;
  slotIndex = 0;
  slotOffset = 0;
  for (;;)
  {
    if ((*((&gSequencePlayerBusy) + slotOffset)) == 0)
    {
      slotIndex += 1;
      slotOffset += 0xFF8;
      if (8U <= slotIndex)
      {
      }
      else
      {
        continue;
      }
    }
    break;
  }

  if (slotIndex != 8)
  {
    entity = (slotIndex * 0xFF8) + ((u8 *) (&gSequencePlayers));
    __repair_phase_storage.pointer = (void *) (8 + ((s32) entity));
    ((__repair_field_4 *) entity)->value = bankData;
    var_a2 = *(void * volatile *) (((char *) entity) + 4);
    *((s8 *) (((char *) entity) + 0xFF4)) = 0;
    *((void **) (((char *) entity) + 0x88)) = instrumentTable;
    *((void **) (((char *) entity) + 0x10C)) = seqData;
    {
      for (var_a0_3 = 0; var_a0_3 < 0x80; var_a0_3++)
      {
        *(__repair_phase_storage.pointer + var_a0_3) = 0xFF;
      }

    }
    var_a1 = *((u8 *) (((char *) var_a2) + 5));
    var_a0_3 = 0;
    if ((var_a1 & 0xFF) != 0xFF)
    {
      do
      {
        var_a2 += 8;
        *(var_a1 + __repair_phase_storage.pointer) = var_a0_3;
        var_a1 = *((u8 *) (((char *) var_a2) + 5));
        var_a0_3 += 1;
      }
      while (var_a1 != 0xFF);
    }
    temp_a3_2 = (void *) (0x8C + ((s32) entity));
    do { var_a2_2 = *((void **) (((char *) entity) + 0x88)); } while (0);
    for (var_a0_3 = 0; var_a0_3 < 0x80; var_a0_3++)
    {
      *(temp_a3_2 + var_a0_3) = 0xFF;
    }

    var_a1_2 = *((u8 *) (((char *) var_a2_2) + 5));
    var_a0_3 = 0;
    if ((var_a1_2 & 0xFF) != 0xFF)
    {
      do
      {
        do { do { do { var_a2_2 += 8; } while (0); } while (0); } while (0);
        *(var_a1_2 + temp_a3_2) = (unsigned) var_a0_3;
        var_a1_2 = *((u8 *) (((char *) var_a2_2) + 5));
        do { var_a0_3 += 1; } while (0);
      }
      while (var_a1_2 != 0xFF);
    }
    *((u8 *) (((char *) entity) + 0xFC4)) = (u8) (slotIndex + 0x17);
    i = 0;
    do
    {
      temp_v0 = (void *) (((char *) entity) + i);
      i += 1;
      *((u8 *) (((char *) temp_v0) + 0x528)) = (u8) (*((u8 *) (((char *) entity) + 0xFC4)));
    }
    while (i < 0x40);
    if (options == NULL)
    {
      *((s32 *) (((char *) entity) + 0x110)) = -1;
      *((s32 *) (((char *) entity) + 0x114)) = -1;
      *((u16 *) (((char *) entity) + 0xFC2)) = 0x100U;
    }
    else
    {
      if ((*((s32 *) (((char *) options) + 0))) & 1)
      {
        *((s32 *) (((char *) entity) + 0x110)) = (s32) ((__repair_field_4 *) options)->value;
        *((s32 *) (((char *) entity) + 0x114)) = (s32) (*((s32 *) (((char *) options) + 8)));
      }
      else
      {
        *((s32 *) (((char *) entity) + 0x110)) = -1;
        *((s32 *) (((char *) entity) + 0x114)) = -1;
      }
      if ((*((s32 *) (((char *) options) + 0))) & 2)
      {
        *((u16 *) (((char *) entity) + 0xFC2)) = (u16) (*((u16 *) (((char *) options) + 0xC)));
      }
      else
      {
        *((u16 *) (((char *) entity) + 0xFC2)) = 0x100U;
      }
      if ((*((s32 *) (((char *) options) + 0))) & 8)
      {
        i = 0;
        __repair_literal = 0;
        if (((s32) (*((u8 *) (((char *) options) + 0x12)))) > __repair_literal)
        {
          do
          {
            *((u8 *) (((char *) (entity + (*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 0))))) + 0x528)) = (u8) (*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 1)));
            setSequencePlayerMode(*((u8 *) (((char *) ((i * 2) + (*((u8 **) (((char *) options) + 0x14))))) + 1)), 0);
            i += 1;
          }
          while (i < ((s32) (*((u8 *) (((char *) options) + 0x12)))));
        }
      }
      if ((*((s32 *) (((char *) options) + 0))) & 4)
      {
        setChannelRamp(*((u8 *) (((char *) options) + 0x10)), *((u16 *) (((char *) options) + 0xE)), *((u8 *) (((char *) entity) + 0xFC4)), 0, 0);
        if ((i = 0) < ((s32) (*((u8 *) (((char *) options) + 0x18)))))
        {
          do
          {
            setChannelRamp(*((u8 *) (((char *) options) + 0x10)), *((u16 *) (((char *) options) + 0xE)), (*((u8 **) (((char *) options) + 0x1C)))[i], 0, 0);
            i += 1;
          }
          while (i < ((s32) (*((u8 *) (((char *) options) + 0x18)))));
        }
      }
    }
    newEntityId = *((s32 *) (((char *) seqData) + 0x10));
    *((s32 *) (((char *) entity) + 0x124)) = newEntityId;
    setSlotDuration(newEntityId, slotIndex & 0xFF);
    tableOffset = *((s32 *) (((char *) seqData) + 0xC));
    if (tableOffset != 0)
    {
      temp_v0_3 = (void *) (tableOffset + ((s32) seqData));
      *((void **) (((char *) entity) + 0xF68)) = temp_v0_3;
      *((void **) (((char *) entity) + 0xF6C)) = temp_v0_3;
      *((s32 *) (((char *) entity) + 0xF70)) = 0;
      *((s32 *) (((char *) entity) + 0xF74)) = 0;
    }
    else
    {
      *((void **) (((char *) entity) + 0xF68)) = NULL;
    }
    i = 0;
    *((s8 *) (((char *) entity) + 0xFC5)) = 0;
    seqOffsets = (void *) ((*((s32 *) (((char *) seqData) + 0))) + ((s32) seqData));
    do
    {
      *((&gSoundVoiceVolume) + i) = 0x7F;
      *((s32 *) (((char *)entity + i * 0x10) + 0x130)) = 0;
      *((s32 *) (((char *)entity + i * 0x10) + 0x134)) = 0;
      *((s32 *) (((char *)entity + i * 0x28) + 0x574)) = 0;
      *((s32 *) (((char *)entity + i * 0x28) + 0x578)) = 0;
      *((s32 *) (((char *)entity + i * 0x28) + 0x57C)) = 0;
      temp_v0_4 = seqOffsets[i];
      if (temp_v0_4 != 0)
      {
        temp_v0_5 = (void *) (temp_v0_4 + ((s32) seqData));
        *((void **) (((char *)entity + i * 0x10) + 0x128)) = temp_v0_5;
        *((void **) (((char *)entity + i * 0x10) + 0x12C)) = temp_v0_5;
      }
      else
      {
 do { *((void **) (((char *)entity + i * 0x10) + 0x128)) = NULL; *((void **) (((char *)entity + i * 0x10) + 0x12C)) = NULL; } while (0);
      }
      i += 1;
    }
    while (i < 0x40);
    i = 0;
    *((s32 *) (((char *) entity) + 0xF78)) = 0;
    *((s32 *) (((char *) entity) + 0xF7C)) = 0;
    do
    {
      resetAudioSlot(i & 0xFF, slotIndex & 0xFF);
      i += 1;
    }
    while (i < 0x10);
    minusOne = -1;
    i = 0xF;
    clearPtr = (void *) (0x3C + ((s32) entity));
    do
    {
      *((s32 *) (((char *) clearPtr) + 0xF80)) = minusOne;
      i -= 1;
      clearPtr -= 4;
    }
    while (i >= 0);
    mapBase = ((__repair_field_4 *) entity)->value;
    var_v1_3 = (void *) (8 + ((s32) entity));
    mapPass = 0;
    do
    {
      mapCursor = var_v1_3;
      mapEnd = (void *) (0x80 + ((s32) mapCursor));
      do
      {
        temp_v0_6 = *mapCursor;
        if (temp_v0_6 != 0xFF)
        {
          temp_a1 = (void *) ((temp_v0_6 * 8) + ((s32) mapBase));
          mapValue = *((u8 *) (((char *) temp_a1) + 4));
          if (mapValue != 0xFF)
          {
            *((s32 *) (((char *) ((mapValue * 4) + entity)) + 0xF80)) = (s32) ((((*((u16 *) (((char *) temp_a1) + 0))) << 0x10) | ((*((u8 *) (((char *) temp_a1) + 2))) << 8)) | (*((u8 *) (((char *) temp_a1) + 3))));
          }
        }
        mapCursor += 1;
      }
      while (((s32) mapCursor) < ((s32) mapEnd));
      mapBase = *((void **) (((char *) entity) + 0x88));
      mapPass += 1;
      var_v1_3 = (void *) (0x8C + ((s32) entity));
    }
    while (mapPass < 2);
    if (channelInit != NULL)
    {
      i = 0;
      channelIdx = slotIndex & 0xFF;
      slotByte = channelIdx;
      do
      {
        channelRec = (u8 *) channelInit + i * 8;
        mapValue = *((u8 *) (((char *) channelRec) + 4));
        mapIndex = mapValue;
        temp_a1_2 = i & 0xFF;
        if (temp_a1_2 != 9)
        {
          temp_v1_2 = *((u8 *) (((char *) (mapIndex + entity)) + 8));
          if (temp_v1_2 != 0xFF)
          {
            temp_p = (u8 *) ((s32) (temp_a1_2 * 4) + (s32) entity);
            temp_v1_3 = (void *) ((temp_v1_2 * 8) + ((__repair_field_4 *) entity)->value);
            *((s32 *) (temp_p + 0xF80)) = (s32) ((((*((u16 *) (((char *) temp_v1_3) + 0))) << 0x10) | ((*((u8 *) (((char *) temp_v1_3) + 2))) << 8)) | (*((u8 *) (((char *) temp_v1_3) + 3))));
          }
        }
        else
        {
          temp_v1_4 = *((u8 *) (((char *) ((s32) mapValue + (s32) entity)) + 0x8C));
          if (temp_v1_4 != 0xFF)
          {
            temp_a0_2 = *((void **) (((char *) entity) + 0x88)); temp_v1_5 = (temp_v1_4 * 8) + temp_a0_2;
            *((s32 *) (((char *) entity) + 0xFA4)) = (s32) ((((*((u16 *) (((char *) temp_v1_5) + 0))) << 0x10) | ((*((u8 *) (((char *) temp_v1_5) + 2))) << 8)) | (*((u8 *) (((char *) temp_v1_5) + 3))));
          }
        }
        channelNum = i & 0xFF;
        voiceStoreParam(7, channelNum, slotByte, *((u8 *) (((char *) channelRec) + 5)));
        {
          voiceStoreParam(0xA, channelNum, slotByte, *((u8 *) (((char *) channelRec) + 6)));
        }
        voiceStoreParam(0x5B, channelNum, slotByte, *((u8 *) (((char *) channelRec) + 7)));
        voiceStoreParam(0x5D, channelNum, slotByte, *((u8 *) (((char *) channelRec) + 8)));
        i += 1;
      }
      while (i < 0x10);
    }
    *((s16 *) (((char *) entity) + 0xFC6)) = 0;
    if ((options == NULL) || (!((*((s32 *) (((char *) options) + 0))) & 0x10)))
    {
      *((s8 *) (((char *) entity) + 0xFC0)) = 1;
    }
    slotIdx = slotIndex;
    do
    {
      activeCount = 0;
      channelIdx = 0;
      temp_v0_4 = gSoundEntitySerial;
      gSoundEntitySerial = (temp_v0_4 + 1) & 0x7FFFFFFF;
      newEntityId = temp_v0_4;
      for (;;) {
          if ((*((&gSequencePlayerBusy) + channelIdx)) != 0)
          {
            activeCount += 1;
            goto block_70;
          }

          if ((*((s32 *) (((u8 *) (&gSequencePlayers)) + channelIdx))) == newEntityId)
          {
            newEntityId = -1;
          }
          else
          {
            activeCount += 1;
block_70:
            channelIdx += 0xFF8;

            if (activeCount < 8U)
            {
              continue;
            }
          }
          break;
      }
    }
    while (newEntityId == (-1));
    *((s32 *) (((u8 *) (&gSequencePlayers)) + (slotIdx * 0xFF8))) = newEntityId;
    *((s8 *) (((char *) entity) + 0xFC1)) = 0;
    return newEntityId;
  }
  return -1;
}


