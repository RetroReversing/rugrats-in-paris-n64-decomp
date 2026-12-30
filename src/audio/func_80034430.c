#include "decompdecomp_sync_6c59d89c431ceec97475.h"
#line 1 "func.c"
/* Dequantizes one frame of eight coded log-area ratios into the current LARpp set, then runs the synthesis filter and flips the phase. */ void func_80034430(GsmState *state, s16 *larCodes, s16 *samples, s16 *output) {
    s16 *larSet;

    larSet = state->larpp[state->phase];

    larSet[0] = ((((s32)(larCodes[0] - 32) << 10) * 13107 + 16384) >> 15) << 1;
    larSet[1] = ((((s32)(larCodes[1] - 32) << 10) * 13107 + 16384) >> 15) << 1;
    larSet[2] = ((((s32)(larCodes[2] - 16) << 10) * 13107 - 4096 * 13107 + 16384) >> 15) << 1;
    larSet[3] = ((((s32)(larCodes[3] - 16) << 10) * 13107 + 5120 * 13107 + 16384) >> 15) << 1;
    larSet[4] = ((((s32)(larCodes[4] - 8) << 10) * 19223 - 188 * 19223 + 16384) >> 15) << 1;
    larSet[5] = ((((s32)(larCodes[5] - 8) << 10) * 17476 + 3584 * 17476 + 16384) >> 15) << 1;
    larSet[6] = ((((s32)(larCodes[6] - 4) << 10) * 31454 + 682 * 31454 + 16384) >> 15) << 1;
    larSet[7] = ((((s32)(larCodes[7] - 4) << 10) * 29708 + 2288 * 29708 + 16384) >> 15) << 1;

    func_80035C14(state, samples, output);
    state->phase ^= 1;
}

