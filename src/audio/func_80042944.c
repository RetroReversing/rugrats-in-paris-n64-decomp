#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to getWorkerBufferIfActive in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002BBC4 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80095A54 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern u8 gAudioReady;
extern s32 gAudioStateBlockData;
/* Returns the address of the audio state block (gAudioStateBlockData) once audio is ready, otherwise 0. */ s32 func_80042944(void) {
    if (gAudioReady != 0) return (s32)&gAudioStateBlockData;
    return 0;
}
