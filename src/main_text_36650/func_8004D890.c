#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8007DE70 in SNOWBOARD KIDS2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800ACE10 in MarioGolf64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in MAGICAL TETRIS (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in STARCRAFT 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in Starshot (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in Tigger's Honey Hunt (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8007A050 in TOM AND JERRY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006FE00 in Top Gear Hyper Bike (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8006DDB0 in TRIPLE PLAY 2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8001FED0 in LEGORacers (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80174BD0 in VIGILANTE 8 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in DAIKATANA (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8000BF80 in WCW MAYHEM (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in I.S.S.2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in HOT WHEELS TURBO (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in BRUNSWICKBOWLING (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in HARVESTMOON64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in Gex 3 Deep Cover Gec (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80021A80 in FIGHTER DESTINY2 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in DESTRUCT DERBY (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800613B0 in Command&Conquer (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800523D0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in BASSMASTERS2000 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to osCreateViManager in V-RALLY-PAL (matched), with its names changed by decompdecomp */
void __osTimerServicesInit(void);
typedef s32 OSPri;
typedef s32 OSId;

typedef union {
    struct {
        f32 f_odd;
        f32 f_even;
    } f;
    f64 d;
} __OSfp;

typedef struct {
    u64 at, v0, v1, a0, a1, a2, a3;
    u64 t0, t1, t2, t3, t4, t5, t6, t7;
    u64 s0, s1, s2, s3, s4, s5, s6, s7;
    u64 t8, t9;
    u64 gp, sp, s8, ra;
    u64 lo, hi;
    u32 sr, pc, cause, badvaddr, rcp;
    u32 fpcsr;
    __OSfp  fp0,  fp2,  fp4,  fp6,  fp8, fp10, fp12, fp14;
    __OSfp fp16, fp18, fp20, fp22, fp24, fp26, fp28, fp30;
} __OSThreadContext;

typedef struct {
    u32 flag;
    u32 count;
    u64 time;
} __OSThreadprofile_s;

typedef struct OSThread_s {
    struct OSThread_s    *next;
    OSPri                 priority;
    struct OSThread_s   **queue;
    struct OSThread_s    *tlnext;
    u16                   state;
    u16                   flags;
    OSId                  id;
    int                   fp;
    __OSThreadprofile_s  *thprof;
    __OSThreadContext     context;
} OSThread;

extern void     osCreateThread(OSThread *, OSId, void (*)(void *), void *, void *, OSPri);
extern void     osStartThread(OSThread *);
extern void     osSetThreadPri(OSThread *, OSPri);
extern OSPri    osGetThreadPri(OSThread *);

typedef void *OSMesg;

typedef struct OSMesgQueue_s {
    OSThread    *mtqueue;
    OSThread    *fullqueue;
    s32          validCount;
    s32          first;
    s32          msgCount;
    OSMesg      *msg;
} OSMesgQueue;

extern void     osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
typedef u32 OSEvent;
extern void     osSetEventMesg(OSEvent, OSMesgQueue *, OSMesg);

typedef u32 OSIntMask;
extern u32      __osDisableInt(void);
extern void     __osRestoreInt(u32);

typedef struct {
    u16          type;
    u8           pri;
    u8           status;
    OSMesgQueue *retQueue;
} OSIoMesgHdr;

typedef struct {
    OSIoMesgHdr  hdr;
    void        *dramAddr;
    u32          devAddr;
    u32          size;
    void        *piHandle;
} OSIoMesg;

typedef struct {
    s32          active;
    OSThread    *thread;
    OSMesgQueue *cmdQueue;
    OSMesgQueue *evtQueue;
    OSMesgQueue *acsQueue;
    s32         (*dma)(s32, u32, void *, u32);
    s32         (*edma)(void *, s32, u32, void *, u32);
} OSDevMgr;

extern void __osTimerServicesInit(void);
extern void __osViInit(void);
extern void     func_8004D890(OSPri);
extern void func_8004D890(OSPri);

OSDevMgr __osViDevMgr = { 0 };

u32 __additional_scanline = 0;

static struct { OSThread thread; unsigned char gap[8]; } viThreadStorage;
static unsigned char viThreadStack[4096 ] __attribute__((aligned( 8 ))) ;
static OSMesgQueue viEventQueue __attribute__((aligned( 8 ))) ;
static OSMesg viEventBuf[5] __attribute__((aligned( 8 ))) ;
static OSIoMesg viRetraceMsg __attribute__((aligned( 8 ))) ;
static OSIoMesg viCounterMsg __attribute__((aligned( 8 ))) ;

static void viMgrMain(void* arg);

/* Creates the VI retrace manager thread once. It raises its own priority to
   pri if needed while the thread is set up, then restores it. */
/* Creates the VI retrace manager thread once, raising the caller's priority while it is set up */ void func_8004D890(OSPri pri) {
    u32 savedMask;
    OSPri oldPri;
    OSPri myPri;

    if (__osViDevMgr.active) {
        return;
    }
    __osTimerServicesInit();

    __additional_scanline = 0;

    osCreateMesgQueue(&viEventQueue, viEventBuf, ((s32) (sizeof( viEventBuf ) / sizeof( viEventBuf [0]))) );
    viRetraceMsg.hdr.type = ((10)  + 3) ;
    viRetraceMsg.hdr.pri = 0 ;
    viRetraceMsg.hdr.retQueue = 0 ;
    viCounterMsg.hdr.type = ((10)  + 4) ;
    viCounterMsg.hdr.pri = 0 ;
    viCounterMsg.hdr.retQueue = 0 ;
    osSetEventMesg(7 , &viEventQueue, &viRetraceMsg);
    osSetEventMesg(3 , &viEventQueue, &viCounterMsg);
    oldPri = -1;
    myPri = osGetThreadPri(0 );

    if (myPri < pri) {
        oldPri = myPri;
        osSetThreadPri(0 , pri);
    }

    savedMask = __osDisableInt();
    __osViDevMgr.active = 1 ;
    __osViDevMgr.thread = &viThreadStorage.thread;
    __osViDevMgr.cmdQueue = &viEventQueue;
    __osViDevMgr.evtQueue = &viEventQueue;
    __osViDevMgr.acsQueue = 0 ;
    __osViDevMgr.dma = 0 ;
    __osViDevMgr.edma = 0 ;
    osCreateThread(&viThreadStorage.thread, 0, viMgrMain, &__osViDevMgr, &viThreadStack[4096 ], pri);
    __osViInit();
    osStartThread(&viThreadStorage.thread);
    __osRestoreInt(savedMask);

    if (oldPri != -1) {
        osSetThreadPri(0 , oldPri);
    }
}

