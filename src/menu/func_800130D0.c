#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s16 next[6][2]; } CursorStepTable;
extern CursorStepTable gCursorStepLeft;
extern CursorStepTable gCursorStepRight;
extern CursorStepTable gCursorStepUp;
extern CursorStepTable gCursorStepDown;
extern CursorStepTable gCursorStepUpLeft;
extern CursorStepTable gCursorStepUpRight;
extern CursorStepTable gCursorStepDownLeft;
extern CursorStepTable gCursorStepDownRight;
extern s16 gPlayerCursorIds[];
extern u8 gNumPlayers;

// Moves a player's menu cursor one step in direction dir (0-7), skipping slots that other players already hold.
// It tries at most two steps and keeps the current slot if none of them is free.
s16 func_800130D0(s16 player, s16 dir) {
    CursorStepTable stepLeft = gCursorStepLeft;
    CursorStepTable stepRight = gCursorStepRight;
    CursorStepTable stepUp = gCursorStepUp;
    CursorStepTable stepDown = gCursorStepDown;
    CursorStepTable stepUpLeft = gCursorStepUpLeft;
    CursorStepTable stepUpRight = gCursorStepUpRight;
    CursorStepTable stepDownLeft = gCursorStepDownLeft;
    CursorStepTable stepDownRight = gCursorStepDownRight;
    s16 hop;
    s16 other;
    s16 cur;
    s16 next;
    u8 taken;
    u8 numPlayers;

    hop = 0;
    cur = gPlayerCursorIds[player];
    do {
        switch (dir) {
        case 0: next = stepUp.next[cur][hop]; break;
        case 1: next = stepDown.next[cur][hop]; break;
        case 2: next = stepLeft.next[cur][hop]; break;
        case 3: next = stepRight.next[cur][hop]; break;
        case 4: next = stepUpLeft.next[cur][hop]; break;
        case 5: next = stepUpRight.next[cur][hop]; break;
        case 6: next = stepDownLeft.next[cur][hop]; break;
        default: next = stepDownRight.next[cur][hop]; break;
        }
        if (next == -1) break;
        taken = 0;
        numPlayers = gNumPlayers;
        for (other = 0; other < numPlayers; other++) {
            if (other != player && gPlayerCursorIds[other] == next) taken = 1;
        }
        if (!taken) break;
        hop++;
    } while (hop < 2);
    if (next == -1) return cur;
    return next;
}
