#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800A8290 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802855E8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C3F0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009CD50 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082EA0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B05D0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ADC0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80052B10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8012D960_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C5D0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800761B0 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C530 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osResetGlobalIntMask in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80074B90 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A440 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026D30 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80075FC0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80016660 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800709B0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osResetGlobalIntMask in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osDisableInt();
s32 __osRestoreInt(s32);
extern s32 __osGlobalIntMask;

/* Clears the given interrupt bits in the global interrupt mask (keeping bits
 * 0x401 set), with interrupts disabled while the mask is changed. */
/* Clears the given interrupt bits in the global interrupt mask (keeping bits 0x401 set), with interrupts disabled while it changes. */ void func_80051D20(s32 mask) {
    s32 savedInt;

    savedInt = __osDisableInt();
    __osGlobalIntMask &= ~mask | 0x401;
    __osRestoreInt(savedInt);
}

