#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct N9 { struct N9 *next; struct N9 *prev; s32 pad[4]; } N9;
typedef struct S9 { u8 a; u8 b; u8 pad[0xFF6]; } S9;
extern N9 gAudioNodePool[];
extern N9 *gSndFreeNodeList;
extern S9 gSoundEntitySlots[];
extern s32 gSoundEntitySerial;

/* Resets the eight playing-sequence slots, then links the 256 audio nodes into the free list. */
void func_8003F5D8(void) {
    u32 seqIndex;
    s32 nodeIndex;
    N9 *prev;
    N9 *node;

    for (seqIndex = 0; seqIndex < 8; seqIndex++) {
        gSoundEntitySlots[seqIndex].a = 0;
        gSoundEntitySlots[seqIndex].b = 1;
    }
    prev = NULL;
    gSndFreeNodeList = gAudioNodePool;
    nodeIndex = 0;
    node = gAudioNodePool;
    for (; nodeIndex < 0x100; nodeIndex++) {
        gAudioNodePool[nodeIndex].prev = prev;
        if (prev != NULL) {
            prev->next = node;
        }
        prev = node;
        node++;
    }
    prev->next = NULL;
    gSoundEntitySerial = 0;
}
