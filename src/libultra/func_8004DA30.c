#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80280198 in SCARS (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80078370 in SCOOBY-DOO (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80099390 in SHADOWGATE64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007E010 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACFB0 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80067A20 in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004E200 in SUPER BOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Supercross (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80130B08_code_8011945C in Lode Runner 3D (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800865F0 in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A1F0 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in Toy Story 2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FFA0 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80046848 in Top Gear Overdrive (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DF50 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80020070 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800721F8 in NBA COURTSIDE (local match library) (matched), with its names changed by decompdecomp */
/* identical to viMgrMain in WIN BACK (local match library) (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in viMgrMain in V-RALLY-PAL (matched), with its names changed by decompdecomp */
typedef struct OSMesgQueue_s OSMesgQueue;
typedef void *OSMesg;

typedef struct {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    OSMesgQueue *msgq;
    OSMesg msg;
} __OSViContext;

typedef struct {
    s32 active;
    void *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
} OSDevMgr;

extern u16 viRetraceCountdown; extern u32 viRetraceTotal,viLastTimerCount; extern u64 gViTimerElapsed;
void *viGetCurrentContext(void); void __osViSwapContext(void); u32 osGetCount(void); void __osTimerInterrupt(void); void osRecvMesg(OSMesgQueue *,void*,s32);void osSendMesg(OSMesgQueue *,OSMesg,s32);

/* VI manager thread. Blocks on the event queue; each VI retrace (message 13)
   applies the pending context and counts down the frame countdown viRetraceCountdown,
   notifying the current context's queue when it reaches zero. Timer messages
   (14) go to the OS timer code. */
/* VI manager thread: waits for VI retrace and timer messages, advances the retrace countdown and frame timing */ void func_8004DA30(void *mgr_arg){
 OSDevMgr *devMgr;
 u16 *msg=NULL; s32 firstFrame=0; u32 ticks; __OSViContext *ctx; OSDevMgr *mgrCopy;
 devMgr = mgr_arg;
 viRetraceCountdown = ((__OSViContext *)viGetCurrentContext())->retraceCount; if(!viRetraceCountdown)viRetraceCountdown=1;
 firstFrame=0;
 mgrCopy=devMgr;
 for(;;){osRecvMesg(mgrCopy->evtQueue,&msg,1);switch(*msg){case 13:
 __osViSwapContext(); if(--viRetraceCountdown==0){ctx=viGetCurrentContext();if(ctx->msgq)osSendMesg(ctx->msgq,ctx->msg,0);viRetraceCountdown=ctx->retraceCount;}
 viRetraceTotal++;if(firstFrame){firstFrame=0;ticks=osGetCount();gViTimerElapsed=ticks;}
 ticks=viLastTimerCount;viLastTimerCount=osGetCount();ticks=viLastTimerCount-ticks;gViTimerElapsed+=ticks;break;
 case 14:__osTimerInterrupt();break;}}}

