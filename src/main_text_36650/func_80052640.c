#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800ADDD0 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8027FEC8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007D900 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009D5A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FC00 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800B16C0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069020 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80053C40 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130780_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085580 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076430 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80082400 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osSpSetPc in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800719A0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A5D0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024620 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80073350 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E520 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetTimer in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FC660 in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in rsp_set_pc_if_halted in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */
/* Sets the RSP program counter (SP_PC) to pc, but only while the RSP is halted (SP_STATUS bit 0); returns -1 otherwise. */ s32 func_80052640(s32 pc) {
    s32 ret;

    if (*(vu32 *)0xA4040010 & 1) {
        *(vs32 *)0xA4080000 = pc;
        ret = 0;
    } else {
        ret = -1;
    }
    return ret;
}

