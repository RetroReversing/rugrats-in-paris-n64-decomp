#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800A6860 in MarioParty2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802764E8 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80077F80 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80098FA0 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007FA80 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACA30 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80062070 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004DE10 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80127FE0_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80086090 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to _Genld in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to __osInsertTimer in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006D1C0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046180 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001F420 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80069598 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_802BB9DC in Turok: Rage Wars (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FB10 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80071090 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8029BE6C_code_802892D8 in Turok 2: Seeds of Ev (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80037CF0 in WWF No Mercy (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in __osInsertTimer in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef u64 OSTime;
typedef void *OSMesg;
typedef struct OSMesgQueue_s { void *mtqueue; void *fullqueue; s32 validCount; s32 first; s32 msgCount; OSMesg *msg; } OSMesgQueue;
typedef struct OSTimer_s { struct OSTimer_s *next; struct OSTimer_s *prev; OSTime interval; OSTime value; OSMesgQueue *mq; OSMesg msg; } OSTimer;
extern OSTimer *__osTimerSentinel;
extern u32 __osDisableInt(void);
extern void __osRestoreInt(u32);

/* Inserts timer t into the sorted timer list __osTimerSentinel (a circular list with a sentinel
 * head). Each entry's value is the delay after the previous one, so t->value is made
 * relative to the entries before it. Returns the relative delay stored in t. Interrupts
 * are masked around the list update. */
/* Inserts a timer into the sorted, delta-encoded timer list with interrupts masked, and returns its relative delay. */ OSTime func_8004D680(OSTimer* timer) {
    OSTimer* cursor;
    OSTime relDelay;
    u32 savedMask = __osDisableInt();

    cursor = __osTimerSentinel->next;
    relDelay = timer->value;
    for (; cursor != __osTimerSentinel && relDelay > cursor->value; cursor = cursor->next) {
        relDelay -= cursor->value;
    }

    timer->value = relDelay;

    if (cursor != __osTimerSentinel) {
        cursor->value -= relDelay;
    }

    timer->next = cursor;
    timer->prev = cursor->prev;
    cursor->prev->next = timer;
    cursor->prev = timer;
    __osRestoreInt(savedMask);
    return relDelay;
}

