#include "decompdecomp_sync_562368b82a107746c1f7.h"
#line 1 "func.c"
/* Unpacks one 33-byte GSM 06.10 frame into its LAR, lag, gain, grid, block-max and pulse fields, then decodes it into 160 PCM samples. */
s32 func_80034710(GsmState *state, u8 *frame, s16 *outSamples) {
    s16 larCodes[8], lagCodes[4], gridSelect[4], gainCodes[4], blockMax[4], pulseCodes[52];
    s32 i;
    u8 *subframeBytes = frame;
    s16 *lagPtr;

    larCodes[0] = ((frame[0] & 0xF) << 2) | ((frame[1] >> 6) & 3);
    larCodes[1] = frame[1] & 0x3F;
    larCodes[2] = (frame[2] >> 3) & 0x1F;
    larCodes[3] = ((frame[2] & 7) << 2) | ((frame[3] >> 6) & 3);
    larCodes[4] = (frame[3] >> 2) & 0xF;
    larCodes[5] = ((frame[3] & 3) << 2) | ((frame[4] >> 6) & 3);
    larCodes[6] = (frame[4] >> 3) & 7;
    larCodes[7] = frame[4] & 7;

    for (i = 0, lagPtr = lagCodes; i < 4; lagPtr++, subframeBytes += 7, i++) {
        *lagPtr = (subframeBytes[5] >> 1) & 0x7F;
        gainCodes[i] = ((subframeBytes[5] & 1) << 1) | ((subframeBytes[6] >> 7) & 1);
        gridSelect[i] = (subframeBytes[6] >> 5) & 3;
        blockMax[i] = ((subframeBytes[6] & 0x1F) << 1) | ((subframeBytes[7] >> 7) & 1);
        pulseCodes[i * 13 + 0] = (subframeBytes[7] >> 4) & 7;
        pulseCodes[i * 13 + 1] = (subframeBytes[7] >> 1) & 7;
        pulseCodes[i * 13 + 2] = ((subframeBytes[7] & 1) << 2) | ((subframeBytes[8] >> 6) & 3);
        pulseCodes[i * 13 + 3] = (subframeBytes[8] >> 3) & 7;
        pulseCodes[i * 13 + 4] = subframeBytes[8] & 7;
        pulseCodes[i * 13 + 5] = (subframeBytes[9] >> 5) & 7;
        pulseCodes[i * 13 + 6] = (subframeBytes[9] >> 2) & 7;
        pulseCodes[i * 13 + 7] = ((subframeBytes[9] & 3) << 1) | ((subframeBytes[10] >> 7) & 1);
        pulseCodes[i * 13 + 8] = (subframeBytes[10] >> 4) & 7;
        pulseCodes[i * 13 + 9] = (subframeBytes[10] >> 1) & 7;
        pulseCodes[i * 13 + 10] = ((subframeBytes[10] & 1) << 2) | ((subframeBytes[11] >> 6) & 3);
        pulseCodes[i * 13 + 11] = (subframeBytes[11] >> 3) & 7;
        pulseCodes[i * 13 + 12] = subframeBytes[11] & 7;
    }

    decodeAudioSubframes(state, larCodes, lagCodes, gainCodes, gridSelect, blockMax, pulseCodes, outSamples);
    return 0;
}
