#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_802360A4 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033644 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioInitVoices in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 a; u8 pad[0x5F]; u8 b60; u8 b61; u8 pad2[6]; } Voice;
extern u32 (*D_80085600)(s32, s32);
extern Voice *D_800695FC, *D_80069600;
extern u32 D_80069640, D_80069644, D_8006964C;
extern u16 D_80069604, D_80069636;
extern s16 D_80069648, D_8006964A;
extern u8 D_80069606;
extern u8 D_800BCCA0;
extern int bzero();
extern int osWritebackDCache();

/* Allocates the voice table and mix buffers for voiceCount voices at the sample rate given by rateArg, then clears the audio state block. */
void func_80036274(u16 voiceCount, u32 rateArg) {
    u16 i;
    Voice *p;
    f32 f;

    D_80069604 = voiceCount;
    p = (Voice *)D_80085600(voiceCount * 0x68, 0);
    D_80069600 = p;
    D_800695FC = p;
    D_80069606 = 0;
    for (i = 0; i < D_80069604; i++) {
        D_80069600[i].a = 0;
        D_80069600[i].b61 = 0;
        D_80069600[i].b60 = 0xff;
    }
    if (D_800BCCA0 == 0) {
        f = rateArg * 0.000125f;
        D_80069636 = (u32) f + 1;
    } else {
        f = rateArg * 0.00025f;
        D_80069636 = (u32) f + 1;
    }
    {
        u32 (**al)(s32, s32) = &D_80085600;
        D_80069640 = (*al)(D_80069636 * 0xA10, 0);
        D_80069644 = (*al)(D_80069636 * 0xA10, 0);
        D_8006964A = 0;
        D_80069648 = 0;
        p = (Voice *)(*al)(0x298, 0);
    }
    D_8006964C = (u32) p;
    bzero(p, 0x298);
    osWritebackDCache(D_8006964C, 0x298);
}

