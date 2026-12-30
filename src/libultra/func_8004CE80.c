#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_800762E0 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800AC200 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80061770 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004D6D0 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in RAINBOW SIX (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800796D0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006C7C0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800455A0 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80023720 in TOP GEAR RALLY 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80068840 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in V-RALLY (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in V8: SECOND OFFENSE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Waialae Country Club (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BD00 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80196170 in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007C790 in XENAWARRIORPRINCESS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Iggy's Reckin' Balls (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in I.S.S.98 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800FF630 in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800571C0 in GEX: ENTER THE GECKO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021040 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in EARTHWORM JIM 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in DR.MARIO 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80003E90 in Donald Duck Goin' Qu (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043380 in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Clayfighter SC (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in CHARLIE BLAST'S (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Bottom of the 9th (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateThread in V-RALLY-PAL (local match library) (matched), with its names changed by decompdecomp */
typedef struct {u64 at,v0,v1,a0,a1,a2,a3,t0,t1,t2,t3,t4,t5,t6,t7,s0,s1,s2,s3,s4,s5,s6,s7,t8,t9,gp,sp,s8,ra,lo,hi;u32 sr,pc,cause,badvaddr,rcp,fpcsr;} OSThreadContext;
typedef struct OSThread {struct OSThread *next;s32 priority;struct OSThread **queue;struct OSThread *tlnext;u16 state,flags;s32 id,fp;void *prof;OSThreadContext context;} OSThread;
extern char __osDispatchThread[];
extern OSThread *__osActiveQueue;
u32 __osDisableInt(void);
void __osRestoreInt(u32);

/* Initialises a thread control block with its id, priority, entry point, argument
 * and stack pointer, sets the initial CPU context (status, RCP and FPU control
 * words), marks it ready (state 1), and links it at the head of the active thread queue
 * with interrupts disabled. */
/* Initialises a thread control block and links it at the head of __osActiveQueue with interrupts disabled. */ void func_8004CE80(OSThread *thread, s32 id, void (*entry)(void*), void *arg, void *sp, s32 priority)
{
  u32 savedInt;
  thread->id = id;
  thread->priority = priority;
  thread->next = 0;
  thread->queue = 0;
  thread->context.pc = (u32) entry;
  thread->context.a0 = (s64)(s32) arg;
  thread->context.sp = (s64)(s32) sp - 16;
  thread->context.ra = (u64)(__osDispatchThread + 0x17c);
  thread->context.sr = 0xff03;
  thread->context.rcp = 0x3f;
  thread->context.fpcsr = 0x1000800;
  thread->fp = 0;
  thread->state = 1;
  thread->flags = 0;
  savedInt = __osDisableInt();
  thread->tlnext = __osActiveQueue;
  __osActiveQueue = thread;
  __osRestoreInt(savedInt);
}

