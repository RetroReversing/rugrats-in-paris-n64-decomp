#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80276608 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076190 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800957D0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800768A0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800A7720 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062180 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80048000 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800807F0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077650 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osVirtualToPhysical in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800718F0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A4D0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E270 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800696A0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001AEC0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800711B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AE2E0_program_80000400 in EXCITEBIKE64 (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osVirtualToPhysical in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osProbeTLB(s32);

/* Converts a virtual address to physical. KSEG0 and KSEG1 (0x80000000-0xBFFFFFFF) are
 * unmapped and just lose their top bits; anything else goes through the TLB lookup. */
/* Converts a virtual address to physical. KSEG0 and KSEG1 are unmapped and just lose their top bits; anything else goes through the TLB lookup. */ s32 func_8004B700(s32 vaddr)
{
  if ((u32) (vaddr - 0x80000000) > 0x1FFFFFFFU)
  {
    if ((u32) (vaddr + 0x60000000) > 0x1FFFFFFFU)
    {
      return __osProbeTLB(vaddr);
    }
    return vaddr & 0x1FFFFFFF;
  }
  return vaddr & 0x1FFFFFFF;
}

