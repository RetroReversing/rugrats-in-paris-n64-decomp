#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8027FC58 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800769E0 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800979F0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007AB00 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AB3A0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80065E40 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A440 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130510_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80084FF0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007DED0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D380 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046470 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006A7D0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001DF90 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSendMesg in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000C2C0 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060730 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020B40 in WCW / nWo  REVENGE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80192C90 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80081870 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AD040 in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to rspStartTask in All-Star Baseball 20 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSpTaskLoad in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039820 in PENNY RACERS (local match library) (matched), with its names changed by decompdecomp */
typedef struct RspTask {
    u32 type;
    u32 flags;
    u32 boot;
    u32 bootSize;
    u32 ucode;
    u32 ucodeSize;
    u32 data;
    u32 dataSize;
    u32 stack;
    u32 stackSize;
    u32 output;
    u32 outputSize;
    u32 input;
    u32 inputSize;
    u32 yield;
    u32 yieldSize;
} RspTask;

extern RspTask D_80084210;

void bcopy(void *, void *, s32);
u32 osVirtualToPhysical(void *);
void osWritebackDCache(void *, s32);
void func_80052630(s32);
s32 __osSpSetPc(u32);
s32 __osSpRawStartDma(s32, u32, void *, u32);
s32 func_80052600(void);

/* Copies the RSP task into the global work block, converts its pointers to physical addresses and boots the RSP. */ void func_8004CA30(RspTask *arg0) {
    RspTask *task;

    task = &D_80084210;
    bcopy(arg0, task, 0x40);
    if (task->ucode) {
        task->ucode = osVirtualToPhysical((void *)task->ucode);
    }
    if (task->data) {
        task->data = osVirtualToPhysical((void *)task->data);
    }
    if (task->stack) {
        task->stack = osVirtualToPhysical((void *)task->stack);
    }
    if (task->output) {
        task->output = osVirtualToPhysical((void *)task->output);
    }
    if (task->outputSize) {
        task->outputSize = osVirtualToPhysical((void *)task->outputSize);
    }
    if (task->input) {
        task->input = osVirtualToPhysical((void *)task->input);
    }
    if (task->yield) {
        task->yield = osVirtualToPhysical((void *)task->yield);
    }
    if (task->flags & 1) {
        task->data = task->yield;
        task->dataSize = task->yieldSize;
        arg0->flags &= ~1;
        if (task->flags & 4) {
            task->ucode = *(u32 *)((arg0->yield + 0xBFC) | 0xA0000000);
        }
    }
    osWritebackDCache(task, 0x40);
    func_80052630(0x2B00);
    do {
    } while (__osSpSetPc(0x04001000) == -1);
    do {
    } while (__osSpRawStartDma(1, 0x04000FC0, task, 0x40) == -1);
    do {
    } while (func_80052600() != 0);
    do {
    } while (__osSpRawStartDma(1, 0x04001000, (void *)task->boot, task->bootSize) == -1);
}

