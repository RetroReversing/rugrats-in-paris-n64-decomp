#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
#if defined(PORT) || defined(PORT_WASM)
typedef struct {
    s32 value;
    u8 pad[8];
} Slot;

typedef struct {
    s32 arg;
    s32 slot;
} Item;

typedef struct {
    s8 id;
    u8 pad1[3];
    s32 primaryScene;
    s32 secondaryScene;
    s32 count;
    Item *items;
} Entry;

s32 loadStreamToNewChunk(s32);
void pushSceneGroup(u8 *, u16, s32, s32, u8 *);

extern s32 gSceneStackDepth;
extern Slot gSceneSlots[];
extern Entry sSceneTable[];
extern u8 *gStreamBufferCF;
extern s32 gCurrentSceneId;
extern s32 gStreamChunkD1;
extern u8 *gStreamChunkD0;
extern Entry *gCurrentSceneEntry;
extern char D_D40530[];

/* Enters the scene with the given ID: pushes its primary and secondary scene groups, fills its slots, then pushes the base group 0x12. */
void func_8001D734(u8 sceneId) {
    Entry *entry = sSceneTable;
    s32 i;

    gCurrentSceneEntry = NULL;
    while (entry->id != sceneId && entry->id != -2) {
        entry++;
    }
    if (entry->primaryScene != -1) {
        pushSceneGroup(gStreamBufferCF, entry->primaryScene, (s32)D_D40530, gStreamChunkD1, gStreamChunkD0);
        gCurrentSceneEntry = entry;
        gSceneStackDepth++;
        gCurrentSceneId = entry->primaryScene;
        if (entry->count > 0) {
            Item *item = entry->items;
            for (i = 0; i < entry->count; i++, item++) {
                gSceneSlots[item->slot].value = loadStreamToNewChunk(item->arg);
            }
        }
    }
    if (entry->secondaryScene != -1) {
        gSceneStackDepth++;
        pushSceneGroup(gStreamBufferCF, entry->secondaryScene, (s32)D_D40530, gStreamChunkD1, gStreamChunkD0);
    }
    gSceneStackDepth++;
    pushSceneGroup(gStreamBufferCF, 0x12, (s32)D_D40530, gStreamChunkD1, gStreamChunkD0);
}
#else
typedef struct {
    s32 value;
    u8 pad[8];
} Slot;

typedef struct {
    s32 arg;
    s32 slot;
} Item;

typedef struct {
    s8 id;
    u8 pad1[3];
    s32 primaryScene;
    s32 secondaryScene;
    s32 count;
    Item *items;
} Entry;

s32 loadStreamToNewChunk(s32);
void pushSceneGroup(u8 *, u16, s32, s32, u8 *);

extern s32 gSceneStackDepth;
extern Slot gSceneSlots[];
extern Entry sSceneTable[];
extern u8 *gStreamBufferCF;
extern s32 gCurrentSceneId;
extern s32 gStreamChunkD1;
extern u8 *gStreamChunkD0;
extern Entry *gCurrentSceneEntry;
extern char D_D40530[];

/* Enters the scene with the given ID: pushes its primary and secondary scene groups, fills its slots, then pushes the base group 0x12. */
void func_8001D734(s32 sceneId) {
    Entry *entry = sSceneTable;
    s32 i;

    gCurrentSceneEntry = NULL;
    while (entry->id != sceneId && entry->id != -2) {
        entry++;
    }
    if (entry->primaryScene != -1) {
        pushSceneGroup(gStreamBufferCF, entry->primaryScene, (s32)D_D40530, gStreamChunkD1, gStreamChunkD0);
        gCurrentSceneEntry = entry;
        gSceneStackDepth++;
        gCurrentSceneId = entry->primaryScene;
        if (entry->count > 0) {
            Item *item = entry->items;
            for (i = 0; i < entry->count; i++, item++) {
                gSceneSlots[item->slot].value = loadStreamToNewChunk(item->arg);
            }
        }
    }
    if (entry->secondaryScene != -1) {
        gSceneStackDepth++;
        pushSceneGroup(gStreamBufferCF, entry->secondaryScene, (s32)D_D40530, gStreamChunkD1, gStreamChunkD0);
    }
    gSceneStackDepth++;
    pushSceneGroup(gStreamBufferCF, 0x12, (s32)D_D40530, gStreamChunkD1, gStreamChunkD0);
}
#endif
