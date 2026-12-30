#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023F0F0 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateSequencePlayers in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 setSlotDuration();
s8 getSequencePlayerFlagBit();
s32 stepSequenceTracks();
s32 advanceSequenceRowTimers();
s32 seqUpdateNoteList();
s32 updateSeqPitchBend();
s32 updateSeqChannels();
s32 advanceSequenceTracks();
s32 validateSoundHandle();
extern void *gSndFreeNodeList;
extern char gSequencePlayers[];
extern u8 gSoundEntitySlots;
extern char gSequencePlayerBusy[];
extern u8 gSoundSlot0Byte[];
extern u32 gCurrentSeqPlayerIndex;
extern u8 gSeqMidiBankIndex;
extern s8 gSeqPlayerFlagBit;
extern void *gSequenceState;
extern s32 gSeqTempo;
extern s32 gAudioOutputRate;
typedef struct 
{
  void *field_0;
  unsigned char pad_4[4];
  int field_8;
} R;
typedef struct 
{
  unsigned char pad[292];
  int value;
} T;
/* Advances each active sequence player by one frame: runs due tempo events, steps tracks, frees finished nodes, and marks idle players done. */ /* Advances each active audio sequence player by one frame: processes tempo events, steps tracks, frees finished nodes, and marks the player stopped when idle. */ void func_8003F2C0(void)
{
  s32 a;
  s32 fxDone;
  s32 stepDone;
  s32 advanceDone;
  register s32 e;
  s32 f;
  s32 n3;
  s32 n2;
  s32 n1;
  s32 t3;
  s32 t2;
  s32 t1;
  s32 l74;
  s32 e2;
  u32 tickFixed;
  unsigned long h;
  u32 tickWhole;
  u32 playerIndex;
  char *k;
  void **prevLink;
  void *event;
  void *player;
  void *eventCursor;
  void *prevNode;
  void *node;
  void *nextNode;
  s32 tickRate;
  s32 t0;
  if (gSeqTempo != 0)
  {
    playerIndex = 0;
    do
    {
      if (((u8 *) &gSoundEntitySlots)[playerIndex * 0xFF8] != 0)
      {
        gSequenceState = playerIndex * 0xFF8 + gSequencePlayers; gCurrentSeqPlayerIndex = playerIndex; tickRate = getSequencePlayerFlagBit(gSoundSlot0Byte[playerIndex * 0xFF8]); player = gSequenceState; t0 = *((s32 *) (((char *) player) + 0xF68)); gSeqPlayerFlagBit = tickRate;
        if (t0 != 0)
        {
          while ((*((u32 *) (((char *) (*((void **) (((char *) player) + 0xF6C)))) + 0))) != (-1U))
          {
            top: event = *((void **) (((char *) player) + 0xF6C));
            if (((u32) ((*((s32 *) (((char *) player) + 0xF74))) + (*((s32 *) (((char *) player) + 0x120))))) < ((u32) (*((u32 *) (((char *) event) + 0)))))
            {
              break;
            }
            a = *((s32 *) (((char *) event) + 4));
            ((T *) player)->value = a;
            setSlotDuration(a, gSeqMidiBankIndex);
            eventCursor = *((void **) (((char *) gSequenceState) + 0xF6C));
            *((void **) (((char *) gSequenceState) + 0xF6C)) = eventCursor + 8;
            player = gSequenceState;
          }
        }
        player = gSequenceState; tickRate = ((((u32) ((((T *) player)->value * 0xC00U) / 60)) * (((s32) (gSeqTempo << 16)) / ((s32) gAudioOutputRate))) >> 3); tickFixed = tickRate * (*((u16 *) (((char *) player) + 0xFC2))); e = *((s32 *) (((char *) player) + 0xF68)); tickWhole = tickFixed >> 24;
        *((s32 *) (((char *) player) + 0x118)) = ((tickFixed >> 7) >> 1) & 0xFFFF;
        *((u32 *) (((char *) player) + 0x11C)) = tickWhole;
        *((s32 *) (((char *) player) + 0x120)) = ((s32) tickWhole) >> 1;
        if (((unsigned) e) != 0)
        {
          event = (*((void **) (((char *) player) + 0x11C)));  h = *((s32 *) (((char *) player) + 0xF70)); t1 = (*((s32 *) (((char *) player) + 0x118))); h += t1; a = (u16) h; t1 = *((s32 *) (((char *) player) + 0xF74)); t1 += (h >> 16) + (u32) event; *((s32 *) (((char *) player) + 0xF74)) = t1; *((s32 *) (((char *) player) + 0xF70)) = a;
        }
        advanceDone = advanceSequenceTracks(); stepDone = stepSequenceTracks();
        updateSeqPitchBend();
        updateSeqChannels();
        advanceSequenceRowTimers();
        fxDone = seqUpdateNoteList(); node = *((void **) (((char *) gSequenceState) + 0xF7C));
        if (node != NULL)
        {
          do
          {
            nextNode = ((R *) node)->field_0;
            if (validateSoundHandle(((R *) node)->field_8) == (-1))
            {
              prevNode = ((R *) node)->field_0;
              if (prevNode != NULL)
              {
                *((void ***) (((char *) prevNode) + 4)) = (void **) (*((void ***) (((char *) node) + 4)));
              }
              prevLink = *((void ***) (((char *) node) + 4));
              if (prevLink != NULL)
              {
                *prevLink = ((R *) node)->field_0;
              }
              else
              {
                *((void **) (((char *) gSequenceState) + 0xF7C)) = ((R *) node)->field_0;
              }
              ((R *) node)->field_0 = (void *) gSndFreeNodeList;
              if (gSndFreeNodeList != NULL)
              {
                *((void ***) (((char *) gSndFreeNodeList) + 4)) = node;
              }
              *((void ***) (((char *) node) + 4)) = NULL; gSndFreeNodeList = node;
            }
            node = nextNode;
          }
          while (node != NULL);
        }
        if (((!(advanceDone & 0xFF)) & (!(stepDone & 0xFF))) && (!(fxDone & 0xFF)))
        {
          ((u8 *) &gSoundEntitySlots)[playerIndex * 0xFF8] = 0;
          gSequencePlayerBusy[playerIndex * 0xFF8] = 1;
        }
      }
      playerIndex++;
    }
    while (8U > playerIndex);
  }
}


