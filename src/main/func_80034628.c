#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80026558 in Rush 2049 (local match library) (matched), with its names changed by decompdecomp */
/* identical to decodeAudioSubframes in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { char pad[0x168]; short rec[2][8]; short idx; } S;
extern void func_800358A0(s32, s32, s16 *, s16 *);
extern void func_80035994(S *, s32, s32, s16 *);
extern void dequantizeSpectralSlot(S *, s16 *, s32, s32);

/* Decodes four subframes using per-subframe parameter arrays, then finalizes the frame into the output buffer. */ void func_80034628(S *decoder, s16 *output, s16 *paramsA, s16 *paramsB, s16 *paramsC, s16 *paramsD, s16 *coeffs, s32 frameArg) {
    s16 subframeBuf[42];
    s32 subframe;
    for (subframe = 0; subframe < 4; subframe++) {
        func_800358A0(*paramsD, *paramsC, coeffs, subframeBuf);
        func_80035994(decoder, *paramsA, *paramsB, subframeBuf);
        paramsD++;
        paramsB++;
        paramsA++;
        paramsC++;
        coeffs += 13;
    }
    dequantizeSpectralSlot(decoder, output, (s32)decoder, frameArg);
}
