#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80233AC8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BB78 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095A08 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern int sBonusObjectTable;
extern int playTrackMarkerCue();
void func_80081614(void *p) ;                                                                                    
extern float gSinCosTable[];
float cosTableLookup(float x) ;                                                     
float sinTableLookup(float x) ;                                                             
extern unsigned char gAudioReady;
extern void stopWorkerThread(void), audioShutdownHook(void);
/* Stops the audio worker thread and clears gAudioReady, if audio was set up. */ void func_800428C0(void) { if (gAudioReady) { stopWorkerThread(); audioShutdownHook(); gAudioReady=0; } }
