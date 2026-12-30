#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80240248 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003A588 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80093FC8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern unsigned char gAudioReady;
/* Returns 1 when audio is ready and the slot's active flag (bit 0 of the halfword at offset 8) is set, otherwise 0. */ int func_80040EB8(void *slot) {
    if (gAudioReady != 0) {
        return (*(unsigned short *)((char *)slot + 8)) & 1;
    }
    return 0;
}
