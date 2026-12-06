#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80276008 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077930 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098940 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80076670 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC3D0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068E50 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D7C0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80085A30 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800797C0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006CB80 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045B40 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001C600 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068EB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F4A0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070BD0 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osSetThreadPri in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in osSetThreadPri in V-RALLY-PAL (matched), with its names changed by decompdecomp */
s32 __osEnqueueAndYield();
s32 __osEnqueueThread();
s32 __osDisableInt();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *__osRunQueue;
extern void *__osRunningThread;

/* Thread control block fields used here: next at 0x00, priority at 0x04, queue at 0x08, state at 0x10. */
typedef struct OSThreadRec {
    struct OSThreadRec *next;
    s32 priority;
    void *queue;
    u8 pad0C[4];
    u16 state;
} OSThreadRec;

/* Sets a thread's priority (NULL means the running thread). A queued thread is moved to the queue
 * for its new priority. If the highest runnable thread now outranks the running thread, the running
 * thread yields to the run queue. Interrupts are masked for the whole update. */
void func_8004CF70(void *thread, s32 newPriority)
{
    s32 isOtherThread;
    s32 savedInt;
    thread = thread;
    savedInt = __osDisableInt();
    if (thread == NULL)
    {
        thread = __osRunningThread;
    }
    if (((OSThreadRec *)thread)->priority != newPriority)
    {
        isOtherThread = thread != __osRunningThread;
        ((OSThreadRec *)thread)->priority = newPriority;
        if (isOtherThread && (((OSThreadRec *)thread)->state != 1))
        {
            __osDequeueThread(((OSThreadRec *)thread)->queue, thread);
            __osEnqueueThread(((OSThreadRec *)thread)->queue, thread);
        }
        if (((OSThreadRec *)__osRunningThread)->priority < ((OSThreadRec *)__osRunQueue)->priority)
        {
            ((OSThreadRec *)__osRunningThread)->state = 2;
            __osEnqueueAndYield(&__osRunQueue);
        }
    }
    __osRestoreInt(savedInt);
}

