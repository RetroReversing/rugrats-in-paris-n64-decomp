#include "decompdecomp_sync_81c443f5f05200383a24.h"
#line 1 "func.c"
/* Same-name source lead: advanceDataBankPlayback in TWINE; verified ROM source. Destination verification required. */
#define FIELD(p, T, off) (*(T *)((p) + (off)))

/* Advances a playing data bank by up to ticks units (clamped to its end), counts down the stop timer, and returns the amount consumed. */
u32 func_8003438C(u8 *playback, u32 ticks) {
    u32 playPos, bytesLeft, step;

    if ((s8)playback[0x11dd] == 3) {
        if (FIELD(playback, s32, 0x11a8) > 0 && (FIELD(playback, s32, 0x11a8) -= ticks) <= 0) {
            playback[0x11dd] = 4;
            FIELD(playback, s32, 0x11a8) = 0;
        }
        playPos = FIELD(playback, u32, 0x11d4);
        bytesLeft = FIELD(playback, u32, 0x11d8) - playPos;
        do {
            if (ticks < bytesLeft) {
                step = ticks;
            } else {
                step = bytesLeft;
            }
        } while (0);
        FIELD(playback, u32, 0x11d4) = playPos + step;
        return step;
    }
    return 0;
}

