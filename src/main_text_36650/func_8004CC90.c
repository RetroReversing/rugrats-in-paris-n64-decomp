#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80076C40 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80097C50 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AD60 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB600 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800660A0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A6A0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_801308D0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085660 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E130 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800248B0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AA30 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E600 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071F80 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskYielded in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSpTaskYielded in V-RALLY-PAL (matched), with its names changed by decompdecomp */
u32 func_80052620();

/* Reads the SP status register. If the task yielded (bit 0x80), copies the signal bit (bit 8)
 * into bit 0 of the task's flags at +4 and clears bit 1. Returns the signal bit. */
s32 func_8004CC90(void *task)
{
  s32 signal;
  u32 status;
  status = func_80052620();
  signal = status >> 8;
  signal = signal & 1;
  if (status & 0x80)
  {
    *((s32 *) (((s8 *) task) + 4)) = (s32) (((*((s32 *) (((s8 *) task) + 4))) | signal) & (~2));
  }
  return signal;
}

