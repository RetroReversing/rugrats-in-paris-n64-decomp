#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80026558 in Rush 2049 (local match library) (matched), with its names changed by decompdecomp */
/* identical to decodeAudioSubframes in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { char pad[0x168]; short rec[2][8]; short idx; } S;
extern void func_800358A0(s32, s32, s16 *, s16 *);
extern void func_80035994(S *, s32, s32, s16 *);
extern void dequantizeSpectralSlot(S *, s16 *, s32, s32);

/* Decodes the four GSM-style subframes (lag, gain, RPE grid and pulses) into the residual, then synthesizes the frame into outSamples. */ /* Decodes four subframes using per-subframe parameter arrays, then finalizes the frame into the output buffer. */ void func_80034628(S *state, s16 *outSamples, s16 *xmaxCodes, s16 *gridCodes, s16 *gainCodes, s16 *lagCodes, s16 *pulseCodes, s32 frameArg) {
    s16 residualBuf[42];
    s32 i;
    for (i = 0; i < 4; i++) {
        func_800358A0(*lagCodes, *gainCodes, pulseCodes, residualBuf);
        func_80035994(state, *xmaxCodes, *gridCodes, residualBuf);
        lagCodes++;
        gridCodes++;
        xmaxCodes++;
        gainCodes++;
        pulseCodes += 13;
    }
    dequantizeSpectralSlot(state, outSamples, (s32)state, frameArg);
}
