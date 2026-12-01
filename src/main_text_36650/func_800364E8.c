#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80236318 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800338B8 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioSetupRateBuffer in TWINE (local match library) (matched), with its names changed by decompdecomp */
extern volatile u16 D_80069610;
extern u32 D_80069614;
extern char D_80069618[], D_80069630[];
extern s8 D_80069634;
extern s32 (*D_80085600)(s32,s32);
extern u8 D_800BCCA0;
extern s32 D_800C0138;
extern u16 D_800607E0[];
extern f64 D_80066590, D_80066598, D_800665A0;
void audioInitSlotPool(s32);
void audioInitBufferPool(u16);
void osCreateMesgQueue(void *, void *, s32);

/* Sets up the buffer sizing from a rate/count pair: derives the sample count and byte size, allocates the buffer through D_80085600 and initialises its message queue. */
/* Sets up the audio buffer sizing from a rate/count pair: derives the sample count and byte size, allocates the buffer and initialises its message queue. */ void func_800364E8(u16 rate, u32 freq, u8 index) {
    u32 count; u32 rate0;
    if (D_800BCCA0 == 0) {
        rate0 = rate;
        count = (u32)((f32)freq * 0.000125f);
    } else {
        f64 d = (s32)freq;
        rate0 = rate;
        if ((s32)freq < 0) d += D_80066598;
        count = (u32)((f32)d * 0.00025f);
    }
    D_80069610 = rate0 * ((u16)count + 1);
    { u32 size = 0x310; u32 total = D_80069610 * size; f64 d = (s32)total;
    D_80069614 = size;
    if ((s32)total < 0) d += D_800665A0;
    D_80069614 = (((((u32)((f32)d * 0.9f) + 63) >> 6) * 0x28) + 15) & 0xFFF0; }
    D_800C0138 = D_80085600(D_80069610 * 0x18, 0);
    osCreateMesgQueue(D_80069618, D_80069630, 1);
    D_80069634 = 0;
    audioInitSlotPool(D_80069610);
    audioInitBufferPool(D_800607E0[index] * rate);
}

