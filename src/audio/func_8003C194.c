#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8023BFC4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039564 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008F2A4 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 gAudioReady; extern u8 gSequencePlayerMode[];
/* Sets the sequence player mode byte for playerIndex, once audio is ready. */ void func_8003C194(s32 playerIndex, s8 mode){if(gAudioReady) gSequencePlayerMode[(playerIndex&255)*40]=mode;}
void stopWorkerThread(); void func_80095274();
void func_800959D0(void);                                                                   
extern int D_800CE570; extern signed char D_800E1A90; extern int D_80102CB8;
void func_80083E44(int arg0) ;                                                                                                                             
extern s8 D_800CEEB0; void initSetupTables(); void func_8000A2F4(); void func_8000A2B8(); void func_80030F88(); void func_800066A0();
void func_80087C9C(void);                                                                                                  
