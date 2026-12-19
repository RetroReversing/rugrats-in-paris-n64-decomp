#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 popAndUnloadSceneGroup(void);
void stopAudioIfReady(void);
void waitForAnyDataBankFlag(void);
void heapFree(s32);

typedef struct {
    s32 f0;
    u8 pad[8];
} Slot;

typedef struct {
    s32 arg;
    s32 idx;
} Item;

typedef struct {
    s8 id;
    u8 pad1[3];
    s32 unk4;
    s32 unk8;
    s32 count;
    Item *items;
} Entry;

typedef struct {
    s32 val;
    u8 pad[0xC];
} Entry2;

extern s32 gSceneStackDepth;
extern Slot gSceneSlots[];
extern Entry2 gGlobalSlots[10];
extern s32 gCurrentSceneId;
extern s32 gSfxVoiceId;
extern Entry *gCurrentSceneEntry;

/* Unloads the current scene: waits for data, pops pushed scene groups, releases the handles in the scene's slots and in gGlobalSlots, then resets the scene and sfx ids. */
void func_8001D99C(void) {
    s32 i;

    waitForAnyDataBankFlag();
    stopAudioIfReady();
    while (gSceneStackDepth != 0) {
        popAndUnloadSceneGroup();
        gSceneStackDepth--;
    }
    if (gCurrentSceneEntry != NULL) {
        if (gCurrentSceneEntry->count > 0) {
            Item *it = gCurrentSceneEntry->items;
            for (i = 0; i < gCurrentSceneEntry->count; i++, it++) {
                if (gSceneSlots[it->idx].f0 != 0) {
                    heapFree(gSceneSlots[it->idx].f0);
                    gSceneSlots[it->idx].f0 = 0;
                }
            }
        }
        gCurrentSceneEntry = NULL;
    }
    for (i = 0; i < 10; i++) {
        if (gGlobalSlots[i].val != 0) {
            heapFree(gGlobalSlots[i].val);
            gGlobalSlots[i].val = 0;
        }
    }
    gCurrentSceneId = -1;
    gSfxVoiceId = -1;
}
