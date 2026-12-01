#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80285C88 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C510 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CE70 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800801B0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B06F0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800695D0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052C30 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007BFE0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078300 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C650 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071BE0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004B7D0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002A330 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800737E0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800160C0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E2F0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039120 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002F240 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C030 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80027950 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80089CB0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800780E0 in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80109590 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80064AE0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800747E0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026BF0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800135A0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074BA0 in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046760 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A11D0 in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800BAEC0 in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCmdQueue in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osPiGetCommandQueuePtr in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
extern s32 D_80061690;
extern s32 D_80061698;

/* Returns the PI command queue, or NULL (0) if the PI manager has not been initialised. */ s32 func_80051E40(void)
{
  s32 initialized;

  initialized = D_80061690;
  if (initialized == 0)
  {
    return 0;
  }
  return D_80061698;
}

