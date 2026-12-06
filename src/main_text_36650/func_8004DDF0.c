#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800A7060 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802807B8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078780 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800997A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AEE0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD3C0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800663E0 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E5C0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80126F70_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800869C0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A5B0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSwapBuffer in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D670 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046C00 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to processStreamChunk in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006AD20 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BA7F0 in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020440 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_803D5950 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80072400 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in viSetSwapBuffer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osDisableInt();                                /* extern */
M2C_UNK __osRestoreInt(s32);                         /* extern */
extern void *gViPendingContext;

/* Points the pending VI context at a new framebuffer and sets its flag bit 0x10, with interrupts masked. */ /* Points the current VI context at a new framebuffer and sets flag 0x10 in its control word, with interrupts masked meanwhile. */ void func_8004DDF0(s32 framebuffer) {
    s32 int_state;

    int_state = __osDisableInt();
    M2C_FIELD(gViPendingContext, s32 *, 4) = framebuffer;
    M2C_FIELD(gViPendingContext, u16 *, 0) = (u16) (M2C_FIELD(gViPendingContext, u16 *, 0) | 0x10);
    __osRestoreInt(int_state);
}

