#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 f08;
} Node280C4;

u8 seekStreamEntry(Node280C4 *, s32);
u8 openStreamEntry(s32, s32 *);
void streamTryClose(s32, s32 *);
void clearStreamErrorFlag(void);
Node280C4 *findStreamEntry(void);
u8 readStreamEntry(Node280C4 *, s32, s32);
extern s32 gStreamErrorFlag;

/* Reads a chunk from a stream into the active slot, opening one first if none is active. On failure it stores gStreamErrorFlag in errOut when that is given. */ u8 func_800280C4(s32 streamId, s32 offset, s32 *errOut) {
    Node280C4 *slot = findStreamEntry();
    if (slot == NULL) {
        if (!openStreamEntry(streamId, errOut)) {
            return 0;
        }
        clearStreamErrorFlag();
        func_800280C4(streamId, offset, errOut);
        if (errOut != NULL) {
            *errOut = gStreamErrorFlag;
        }
        streamTryClose(streamId, errOut);
        return gStreamErrorFlag == 0;
    }
    if (!seekStreamEntry(slot, 0)) {
        if (errOut != NULL) {
            *errOut = gStreamErrorFlag;
        }
        return 0;
    }
    if (!readStreamEntry(slot, offset, slot->f08)) {
        if (errOut != NULL) {
            *errOut = gStreamErrorFlag;
        }
        return 0;
    }
    return 1;
}

