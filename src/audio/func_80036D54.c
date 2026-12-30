#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct AudioBufferNode {
    struct AudioBufferNode *next;
    struct AudioBufferNode *prev;
    s32 a;
    s32 b;
    s32 c;
    u8 *buf;
} AudioBufferNode;

extern u8 *gSampleBufferBase;
extern AudioBufferNode *gBufferNodes;
extern AudioBufferNode *gFreeCacheBlockHead;
extern s32 gCacheLruTail;
extern s32 gCacheLruHead;
extern void *(*gAudioAlloc)(s32, s32);
void osInvalDCache(void *, s32);

/* Allocates the sample buffer and one list node per buffer slot, then links the nodes into a list. */
void func_80036D54(u16 nodeCount) {
    s32 i;
    void *(**allocFn)(s32, s32) = &gAudioAlloc;
    s32 bufSize = nodeCount * 0x600;

    gSampleBufferBase = (*allocFn)(bufSize, 0);
    osInvalDCache(gSampleBufferBase, bufSize);
    gBufferNodes = (*allocFn)(nodeCount * sizeof(AudioBufferNode), 0);
    gCacheLruTail = 0;
    gCacheLruHead = 0;
    gFreeCacheBlockHead = gBufferNodes;
    gBufferNodes[0].prev = NULL;
    gBufferNodes[0].buf = gSampleBufferBase;
    for (i = 1; i < nodeCount; i++) {
        gBufferNodes[i - 1].next = &gBufferNodes[i];
        gBufferNodes[i].prev = &gBufferNodes[i - 1];
        gBufferNodes[i].buf = gSampleBufferBase + i * 0x600;
    }
    gBufferNodes[i - 1].next = NULL;
}
