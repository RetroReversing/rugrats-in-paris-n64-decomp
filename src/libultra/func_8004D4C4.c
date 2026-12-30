#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8007F8E4 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC894 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DC54 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D024 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80045FE4 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F974 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80070EF4 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001E754 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80060CF4 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8009CA34 in CyberTiger (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osTimerInterrupt in ALL STAR TENNIS '99 (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osTimerInterrupt in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s OSMesgQueue;
typedef struct OSTimer_s {
    struct OSTimer_s *next;
    struct OSTimer_s *prev;
    OSTime interval;
    OSTime value;
    OSMesgQueue *mq;
    OSMesg msg;
} OSTimer;
extern OSTimer *__osTimerSentinel;
extern u32 __osBaseCounter;
extern u32 osGetCount(void);
extern void __osSetCompare(u32);
extern void __osSetTimerIntr(OSTime);
extern OSTime __osInsertTimer(OSTimer *);
extern void osSendMesg(OSMesgQueue *, OSMesg, s32);

/* Runs on the compare interrupt. Fires every timer whose time has come and reprograms the compare register for the next one. Periodic timers are re-inserted. */
/* Runs on the compare interrupt: fires expired timers in the active list and reprograms the compare register for the next one; periodic timers are re-inserted. */ void func_8004D4C4(void) {
    OSTimer *timer;
    u32 now;
    u32 elapsedTicks;

    if (__osTimerSentinel->next == __osTimerSentinel) {
        return;
    }
    for (;;) {
        timer = __osTimerSentinel->next;

        if (timer == __osTimerSentinel) {
            __osSetCompare(0);
            __osBaseCounter = 0;
            break;
        }

        now = osGetCount();
        elapsedTicks = now - __osBaseCounter;
        __osBaseCounter = now;

        if (elapsedTicks < timer->value) {
            timer->value -= elapsedTicks;
            __osSetTimerIntr(timer->value);
            break;
        }

        timer->prev->next = timer->next;
        timer->next->prev = timer->prev;
        timer->next = 0;
        timer->prev = 0;

        if (timer->mq != 0) {
            osSendMesg(timer->mq, timer->msg, 0);
        }

        if (timer->interval != 0) {
            timer->value = timer->interval;
            __osInsertTimer(timer);
        }
    }
}

