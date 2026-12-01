#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80280528 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800785C0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800995E0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E1B0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD200 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80066220 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetSpecialFeatures in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetSpecialFeatures in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E450 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetSpecialFeatures in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetSpecialFeatures in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086850 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetSpecialFeatures in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A440 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetSpecialFeatures in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070140 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046A90 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80024A40 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006ABB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800202D0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069930 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osViSetSpecialFeatures in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_802A0390 in Armorines Project S. (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_80116250 in Shadowman (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osViSetSpecialFeatures in PENNY RACERS (matched), with its names changed by decompdecomp */
/* identical to osViSetSpecialFeatures in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    u32 ctrl;
    u32 width;
    u32 burst;
    u32 vSync;
    u32 hSync;
    u32 leap;
    u32 hStart;
    u32 xScale;
    u32 vCurrent;
} OSViCommonRegs;

typedef struct {
    u32 origin;
    u32 yScale;
    u32 vStart;
    u32 vBurst;
    u32 vIntr;
} OSViFieldRegs;

typedef struct {
    u8 type;
    OSViCommonRegs comRegs;
    OSViFieldRegs fldRegs[2];
} OSViMode;

typedef struct {
    f32 factor;
    u16 offset;
    u32 scale;
} __OSViScale;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    OSViMode *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
    __OSViScale x;
    __OSViScale y;
} __OSViContext;

extern __OSViContext *D_80061924;
u32 func_8004A400(void);
void __osRestoreInt(u32);

/* Turns VI special features on or off (bit set = on, bit clear = off) in the current
   VI context's control word, then marks the context as changed. Interrupts are
   disabled while the context is edited. */
void func_8004DC80(u32 func) {
    register u32 saveMask;

    saveMask = func_8004A400();

    if ((func & 0x0001) != 0) {
        D_80061924->control |= 0x00008;
    }

    if ((func & 0x0002) != 0) {
        D_80061924->control &= ~0x00008;
    }

    if ((func & 0x0004) != 0) {
        D_80061924->control |= 0x00004;
    }

    if ((func & 0x0008) != 0) {
        D_80061924->control &= ~0x00004;
    }

    if ((func & 0x0010) != 0) {
        D_80061924->control |= 0x00010;
    }

    if ((func & 0x0020) != 0) {
        D_80061924->control &= ~0x00010;
    }

    if ((func & 0x0040) != 0) {
        D_80061924->control |= 0x10000;
        D_80061924->control &= ~0x00300;
    }

    if ((func & 0x0080) != 0) {
        D_80061924->control &= ~0x10000;
        D_80061924->control |= D_80061924->modep->comRegs.ctrl & 0x00300;
    }

    D_80061924->state |= 0x08;

    __osRestoreInt(saveMask);
}

