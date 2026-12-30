#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_8024078C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AACC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009450C in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct Node8009450C {
    struct Node8009450C *next;
    struct Node8009450C *prev;
    s32 unk8;
    char pad[0x34 - 0xC];
    s32 unk34;
} Node8009450C;
extern Node8009450C *gActiveSoundList;
extern u8 gAudioReady;
void workerLockAcquire(void);
void workerLockRelease(void);
void markVoicesByHandle(s32);

/* Walks gActiveSoundList while audio is ready, unlinks each slot, and calls markVoicesByHandle on its handle when it is set. */ void func_800413FC(void) {
    Node8009450C *node = gActiveSoundList;
    Node8009450C *next;
    while (node != NULL) {
        next = node->next;
        if (gAudioReady != 0) {
            workerLockAcquire();
            if (node->next != NULL) {
                node->next->prev = node->prev;
            }
            if (node->prev != NULL) {
                node->prev->next = node->next;
            } else {
                gActiveSoundList = node->next;
            }
            node->unk8 = *(u16 *)((u8 *)node + 0xA);
            if (node->unk34 != -1) {
                markVoicesByHandle(node->unk34);
            }
            workerLockRelease();
        }
        node = next;
    }
}

