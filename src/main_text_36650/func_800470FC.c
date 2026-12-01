#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80244B3C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003037C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioVoiceApplyEnvelope in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 a; s32 b; u32 c; u32 max; } EnvA20C;
typedef struct { u8 pad0[0x24]; s32 f24; u8 pad28[8]; u16 h30; u8 pad32[0x26]; s32 f58; s32 f5C; u8 pad60[3]; u8 b63; } VoiceA20C;
typedef struct { u32 w0; s32 w4; } EvA20C;
extern s32 D_80082FA0;
extern s32 D_80082FA4;
extern u32 D_80082FA8;
extern u32 D_80082FAC;
s32 func_8004524C(u16, s32 *);
void func_800390D4(u8, u32 *, s32);

/* Computes the voice volume from an envelope entry (mode in byte 0, value in w4), clamps it, and sets up the voice. */
s32 func_800470FC(VoiceA20C *voice, EvA20C *envelope) {
    s32 flag;
    u32 *volumePtr;
    u8 channel;

    if (func_8004524C(envelope->w0 >> 8, &D_80082FA0) != 0) {
        goto __shared_return_0;
    }
    switch (*(u8 *)envelope) {
    case 0:
        D_80082FA8 = envelope->w4;
        break;
    case 1:
        { s32 h = voice->h30; s32 w = envelope->w4; D_80082FA8 = (u32)((0x7F - h) * w) / 127; }
        break;
    case 2:
        D_80082FA8 = (u32)(voice->h30 * envelope->w4) / 127;
        break;
    default:
        D_80082FA8 = 0;
        break;
    }
    volumePtr = &D_80082FA8;
    if (*volumePtr >= D_80082FAC) {
        *volumePtr = D_80082FAC - 1;
    }
    channel = voice->b63;
    if (!(voice->f24 & 0x200)) {
        func_800390D4(channel, volumePtr - 2, 1);
        voice->f5C = D_80082FA0;
    } else {
        func_800390D4(channel, volumePtr - 2, 0);
        voice->f5C = D_80082FA0;
    }
    voice->f24 |= 0x20;
    voice->f58 = D_80082FA4;
__shared_return_0:
    return 0;
}

