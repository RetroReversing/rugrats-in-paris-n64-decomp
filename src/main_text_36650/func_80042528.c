#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_802418B8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003BBF8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to randomU16Next in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u32 gRandomState;
/* Advances the global LCG state (gRandomState) and returns the next 16-bit pseudo-random value. */ s32 func_80042528(void) { u32 temp_lo = gRandomState * 0xA8351D63; gRandomState=temp_lo; return (temp_lo >> 6) & 0xFFFF; }
s32 updateActorTrackingState(void *, s32);
void func_800861F8(void *arg0) ;                                                                                                 
s32 randomIntBelow(s32);
s32 playDistanceSound(u32,s32,s32);
extern u16 D_800CE774[];
void func_80085454(void) ;                                                           
s32 workerLockAcquire(void); s32 func_8008C688(void); s32 workerLockRelease(void); extern u8 gWorkerThreadActive;
void func_8009D058(void) ;                                                                                         
