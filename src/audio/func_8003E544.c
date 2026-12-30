#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void setChannelRamp(u8, u16, u8, u8, s32);
extern unsigned char gSequencePlayers[];
extern unsigned char D_8006B40C[];
extern unsigned char gSequencePlayerBusy[];
extern unsigned char gSoundSlot0Byte[];
extern unsigned char gSndSlotChannel[];
extern unsigned char D_8006BED2[];
extern unsigned char gSndSlotPendingHandlePtr[];

/* Finds the sequence player with the given id (low 31 bits) among the 8 player slots, skipping
 * finished ones. A non-negative id ramps that player's channels with setChannelRamp. A negative
 * id (bit 31 set) applies the mode in the low nibble of arg3 to the player's slot: 0 sets the
 * channel word, 1 clears the flags word, 2 and 3 set bit 3 or bit 7 of the flag byte. */
void func_8003E544(u8 channel, u16 rampTime, s32 playerId, s32 mode)
{
  s32 temp_a2_2;
  s32 __repair_phase_temp_a2_2;
  s32 __repair_phase_temp_a3;
  s32 originalKey = playerId;
  s32 playerOffset;
  s32 __repair_phase_var_v0;
  s8 flagByte;
  u32 playerIndex;
  u8 rampChannel;
  void *cursorEnd;
  s32 scanOffset;
  playerIndex = 0;
  temp_a2_2 = playerId & 0x7FFFFFFF;
  scanOffset = 0;
  do
  {
    if ((gSequencePlayerBusy[scanOffset] == 0) && ((*((s32 *) (gSequencePlayers + scanOffset))) == temp_a2_2))
    {
      playerId = playerIndex | (playerId & 0x80000000);
      goto found;
    }
    playerIndex++;
    scanOffset += 0xFF8;
  }
  while (playerIndex < 8U);
  playerId = -1;
  found:
  if (playerId != (-1))
  {
    u32 firstSound = channel & 0xFF;
    if (playerId >= 0)
    {
      unsigned char *cursor;
      playerIndex = (u32)playerId << 9;
      playerIndex -= playerId;
      playerIndex <<= 3;
      setChannelRamp(firstSound, rampTime & 0xFFFF, *(gSoundSlot0Byte + playerIndex), mode & 0xFF, originalKey);
      do
      {
 do { __repair_phase_temp_a2_2 = playerIndex; cursor = D_8006B40C + __repair_phase_temp_a2_2; } while (0);
        cursorEnd = (void *) (cursor + 0x40);
      }
      while (0);
      do
      {
        rampChannel = *cursor;
        if (rampChannel != (*(gSoundSlot0Byte + __repair_phase_temp_a2_2)))
        {
          setChannelRamp(channel & 0xFF, rampTime & 0xFFFF, rampChannel, 0, 0);
        }
        cursor += 1;
      }
      while (((u32) cursor) < ((u32) cursorEnd));
    }
    else
    {
      playerId = playerId & 0x7FFFFFFF;
      __repair_phase_temp_a3 = mode & 0xF;
      switch (__repair_phase_temp_a3)
      {
        case 0:
          *(gSndSlotChannel + (playerId * 0xFF8)) = channel;
          return;

        case 1:
          *((s32 *) (gSndSlotPendingHandlePtr + (playerId * 0xFF8))) = 0;
          return;

        case 2:
          playerOffset = playerId * 0xFF8;
          *(gSndSlotChannel + playerOffset) = channel;
          flagByte = (*(D_8006BED2 + playerOffset)) | 8;
          *(D_8006BED2 + playerOffset) = flagByte;
          break;

        case 3:
          __repair_phase_var_v0 = playerId * 0xFF8;
          *(gSndSlotChannel + __repair_phase_var_v0) = channel;
          flagByte = (*(D_8006BED2 + __repair_phase_var_v0)) | 0x80;
          *(D_8006BED2 + __repair_phase_var_v0) = flagByte;
          break;

      }

    }
  }

}
