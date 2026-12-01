#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_800A64F0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80285678 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077B60 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098C30 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082F30 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC6C0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AE50 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D9F0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80122D90_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085C60 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800762E0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800799F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osYieldThread in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074C20 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A530 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E2D0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069700 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F790 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800712D0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osYieldThread in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 func_8005194C();
s32 func_8004A400();
s32 __osRestoreInt();
extern char D_80061718[];
extern void *D_80061720;
static inline char *inline_fn()
{
  return ((char *) D_80061720) + 0x10;
}

/* Marks the current thread as yielding (state 2 at the thread's +0x10 field) and
 * hands the run queue at D_80061718 to func_8005194C, with interrupts masked. */
void func_8004D260(void)
{
  int new_var;
  s32 saved;
  saved = func_8004A400();
  new_var = 2;
  *((s16 *) inline_fn()) = new_var;
  func_8005194C(&D_80061718, 2);
  __osRestoreInt(saved);
}

