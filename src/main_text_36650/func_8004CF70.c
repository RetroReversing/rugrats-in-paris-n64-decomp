#include "decompdecomp_sync_b59054884619d3e95e3b.h"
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
s32 func_8005194C();
s32 __osEnqueueThread();
s32 func_8004A400();
s32 __osRestoreInt();
s32 __osDequeueThread();
extern void *D_80061718;
extern void *D_80061720;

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
void func_8004CF70(void *t, s32 pri)
{
    s32 new_var;
    s32 saved_mask;
    t = t;
    saved_mask = func_8004A400();
    if (t == NULL)
    {
        t = D_80061720;
    }
    if (((OSThreadRec *)t)->priority != pri)
    {
        new_var = t != D_80061720;
        ((OSThreadRec *)t)->priority = pri;
        if (new_var && (((OSThreadRec *)t)->state != 1))
        {
            __osDequeueThread(((OSThreadRec *)t)->queue, t);
            __osEnqueueThread(((OSThreadRec *)t)->queue, t);
        }
        if (((OSThreadRec *)D_80061720)->priority < ((OSThreadRec *)D_80061718)->priority)
        {
            ((OSThreadRec *)D_80061720)->state = 2;
            func_8005194C(&D_80061718);
        }
    }
    __osRestoreInt(saved_mask);
}

