#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023891C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80035EBC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008BBFC in TWINE (local match library) (matched), with its names changed by decompdecomp */
void initAudioMixer(s32 *, u16, u16, s32);
void func_80038F7C(void);
s32 osAiSetFrequency(s32);
extern s32 D_800695F4;

s32 func_80038AEC(s32 *arg0, u16 arg1, u16 arg2, s32 arg3) {
    s32 v;

    func_80038F7C();
    v = osAiSetFrequency(*arg0);
    D_800695F4 = v;
    *arg0 = v;
    if (arg3 & 0x10000) {
        v = 2;
    } else if (arg3 & 0x20000) {
        v = 3;
    } else if (arg3 & 0x40000) {
        v = 4;
    } else if (arg3 & 0x80000) {
        v = 0;
    } else {
        v = 1;
    }
    initAudioMixer(arg0, arg1, arg2, v);
    return 0;
}

