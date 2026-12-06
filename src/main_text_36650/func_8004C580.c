#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80285B48 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076590 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800975A0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007F6B0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AAEE0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068D10 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090C20 in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to flushDmaRequestQueue in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800836C0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076070 in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078640 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800717B0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004A300 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80026BF0 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068AB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001D1D0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E310 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033970 in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800663D0 in NITRO64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80022500 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80192610 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800880D0 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in BASS HUNTER 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80107670 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8005E0A0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in ALL STAR TENNIS '99 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800737D0 in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800207A0 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000D1D0 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80042030 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osJamMesg in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef void *OSMesg;
typedef s32 OSPri;

typedef struct OSThread_s {
    struct OSThread_s *next;
    OSPri priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
} OSThread;

typedef struct OSMesgQueue_s {
    OSThread *mtqueue;
    OSThread *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;

extern OSThread *__osRunningThread;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);
extern void __osEnqueueAndYield(OSThread **);
extern OSThread *__osPopThread(OSThread **);
extern void osStartThread(OSThread *);

/* Sends a message to the front of a queue, jamming it in ahead of others. If the queue is full, flag 1 blocks the current thread until there is room; otherwise returns -1. Wakes the first waiting receiver. */
/* Sends a message to the front of a queue, ahead of others. When the queue is full, block=1 suspends the running thread until there is room; otherwise returns -1. Wakes the first thread waiting to receive. */ /* Sends a message to the front of a queue, ahead of others. When the queue is full, block=1 suspends the running thread until there is room; otherwise returns -1. Wakes the first waiting sender-side thread. */ /* Sends a message to the front of a message queue, blocking (flag 1) or failing (-1) when full, and wakes the first waiting receiver. */ s32 func_8004C580(OSMesgQueue *mq, OSMesg msg, s32 block) {
    register u32 savedInterruptMask;

    savedInterruptMask = __osDisableInt();

    while (mq->validCount >= mq->msgCount) {
        if (block == 1) {
            __osRunningThread->state = (1 << 3);
            __osEnqueueAndYield(&mq->fullqueue);
        } else {
            __osRestoreInt(savedInterruptMask);
            return -1;
        }
    }

    mq->first = (mq->first + mq->msgCount - 1) % mq->msgCount;
    mq->msg[mq->first] = msg;
    mq->validCount++;

    if (mq->mtqueue->next != 0) {
        osStartThread(__osPopThread(&mq->mtqueue));
    }

    __osRestoreInt(savedInterruptMask);
    return 0;
}

