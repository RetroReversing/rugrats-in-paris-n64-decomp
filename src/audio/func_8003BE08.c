#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023BC38 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to getSequencePlayerFlagBit in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern s32 gSequencePlayerRampStep;
extern s32 gSequencePlayerTicks;
extern s32 gSequencePlayerMode;
/* Returns the top bit of a sequence player's first flag word, or 0 if the player's mode is 4 or its data pointer is null. */ /* Returns the top bit of a 40-byte-stride player entry's first word, or 0 if the entry's state is 4 or its pointer is null. */ s8 func_8003BE08(s32 playerIndex)
{
  s32 mode = playerIndex & 0xff;
  s32 entryOffset = (mode * 5) << 3;
  u32 entryData;
  u32 entryFlags;
  mode = *((u8 *) (((s8 *) (&gSequencePlayerMode)) + entryOffset));
  entryData = 4;
  if (mode == entryData)
  {
    goto __shared_return_0;
  }
  entryData = *((u32 *) (((s8 *) (&gSequencePlayerTicks)) + entryOffset));
  if (entryData == 0)
  {
    __shared_return_0:
    return 0;

  }
  if (entryData + entryData == 2)
  {
    entryFlags = *((u32 *) (((s8 *) (&gSequencePlayerRampStep)) + entryOffset));
    return entryFlags >> 31;
  }
  else
  {
    entryFlags = *((u32 *) (((s8 *) (&gSequencePlayerRampStep)) + entryOffset));
    return entryFlags >> 31;
  }
}


