#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 owner; s32 h4; s32 pad8; s32 hC; s32 pad10; s32 h14; } DebrisSlot;
typedef struct { s32 count; void *items[1]; } PtrList;
typedef struct ChainNode { struct ChainNode *next; s32 pad4; PtrList *data; } ChainNode;

void resetSceneState(void);
void stopAllSfx(void);
void freeScriptNodeList(void);
void freeAllLights(void);
void releaseSlotHandle(void *, s32);
void freeSpriteList(void);
void releaseChainHead(void *, void *);
void releaseEntry(s32);
void heapFree(void *);
void waitFrames(s32);
void releaseTasksWithFlags(s32, s32);
void releaseBackdropTaskSlot(u32);
void heapFreeThunk(s32);
void freeSubObjectBuffers(void *);
void freePendingBlockLists(s32);

extern ChainNode *gChainListHead;
extern s32 gLinkedActors[];
extern s32 gPlayerActor[];
extern DebrisSlot gDebrisOwner[];
extern s32 gDebrisOwnerLinkA[];
extern s32 gDebrisOwnerLinkB[];
extern s32 gDebrisSlotOwnerHandle[];
extern u16 gMenuFlags;
extern ChainNode *gSceneExtraChainHead;
extern s32 gSlotEventHandles[];
extern s32 gDebrisSlotHandles[];
extern ChainNode *gSceneHeapChainHead;
extern ChainNode *gSceneItemChainHead;
extern s32 gSceneSlotRecords[];
extern ChainNode *gSceneMiscChainHead;
extern ChainNode *gSceneAuxChainHead;
extern void *gTextureBufferBase;
extern s32 gTransitionTimer;
extern ChainNode *gSceneSubObjChainHead;
extern s32 gTextureBufferSize;
extern ChainNode *gSceneBufferChainHead;

/* Frees everything a scene owns before the next one loads: pending block lists, sprites, script nodes, lights, sound, and each chain of heap-allocated lists and textures, then zeroes the linked-actor tables. */ void func_8000B7C8(void) {
    ChainNode *node;
    PtrList *list;
    u32 i;
    u32 j;
    u32 n;
    void **pp;
    void **pq;
    ChainNode **head;
    void *b1, *b2, *b3, *b4, *b5, *b6, *b7, *b8;
    s32 h2;
    s32 *p;
    s32 *slot;
    s32 *tbl;
    s32 *q;
    s32 pad[4];
    s32 chainByteOff;
    u32 m;
    s32 slotByteOff;
    s32 h;
    s32 slotStride34Off;
    s32 slotStride28Off;
    s32 noHandle;
    u8 *slotOwnerBase;

    gTransitionTimer = 0;
    freePendingBlockLists(0);
    i = 0;
    freeSpriteList();
    freeScriptNodeList();
    freeAllLights();
    noHandle = -1;
    slotOwnerBase = (u8 *)gDebrisOwner;
    gMenuFlags &= ~4;
    stopAllSfx();
    slotStride28Off = 0;
    slotStride34Off = 0;
    resetSceneState();
    slotByteOff = 0;
    for (; i < 2; i++) {
        releaseBackdropTaskSlot(i);
        h = *(s32 *)((u8 *)gDebrisOwnerLinkB + slotByteOff);
        if (h != 0) {
            chainByteOff = slotByteOff;
            do {
                releaseSlotHandle((void *)(chainByteOff + (s32)slotOwnerBase), h);
                h = *(s32 *)((u8 *)gDebrisOwnerLinkB + chainByteOff);
            } while (h != 0);
        }
        h = *(s32 *)((u8 *)gDebrisOwnerLinkA + slotByteOff);
        if (h != 0) {
            chainByteOff = slotByteOff;
            do {
                releaseSlotHandle((void *)(chainByteOff + (s32)slotOwnerBase), h);
                h = *(s32 *)((u8 *)gDebrisOwnerLinkA + chainByteOff);
            } while (h != 0);
        }
        if (*(s32 *)((u8 *)gDebrisSlotOwnerHandle + slotByteOff) != noHandle) {
            releaseEntry(*(s32 *)((u8 *)gDebrisSlotOwnerHandle + slotByteOff));
            *(s32 *)((u8 *)gDebrisSlotOwnerHandle + slotByteOff) = noHandle;
        }
        if (*(s32 *)((u8 *)gSceneSlotRecords + slotStride34Off) != noHandle) {
            releaseEntry(*(s32 *)((u8 *)gSceneSlotRecords + slotStride34Off));
            *(s32 *)((u8 *)gSceneSlotRecords + slotStride34Off) = noHandle;
        }
        m = (u32)gSlotEventHandles;
        slot = (s32 *)m + i;
        if (*slot != noHandle) {
            releaseEntry(*slot);
            *slot = noHandle;
        }
        if (*(s32 *)((u8 *)gDebrisSlotHandles + slotStride28Off) != noHandle) {
            releaseEntry(*(s32 *)((u8 *)gDebrisSlotHandles + slotStride28Off));
            *(s32 *)((u8 *)gDebrisSlotHandles + slotStride28Off) = noHandle;
        }
        slotStride28Off += 0x28;
        slotStride34Off += 0x34;
        slotByteOff += 0x18;
    }
    head = &gSceneHeapChainHead;
    node = *head;
    if (node != NULL) {
        b1 = (u8 *)head - 4;
        do {
            heapFree(node->data);
            releaseChainHead(b1, node->data);
        node = gSceneHeapChainHead;
        } while (node != NULL);
    }
    head = &gChainListHead;
    node = *head;
    if (node != NULL) {
        b2 = (u8 *)head - 4;
        do {
            releaseChainHead(b2, node->data);
        node = gChainListHead;
        } while (node != NULL);
    }
    head = &gSceneItemChainHead;
    node = *head;
    if (node != NULL) {
        b3 = (u8 *)head - 4;
        do {
            list = node->data;
            n = list->count;
            pp = list->items;
            j = 0;
            if (n != 0) {
                do {
                    h2 = ((s32 *)*pp)[3];
                    j++;
                    if (h2 != 0) {
                        heapFreeThunk(h2);
                    }
                    pp++;
                } while (j < n);
            }
            releaseChainHead(b3, node->data);
        node = gSceneItemChainHead;
        } while (node != NULL);
    }
    head = &gSceneSubObjChainHead;
    node = *head;
    if (node != NULL) {
        b4 = (u8 *)head - 4;
        do {
            list = node->data;
            n = list->count;
            pq = list->items;
            j = 0;
            if (n != 0) {
                do {
                    j++;
                    freeSubObjectBuffers(*pq);
                    pq++;
                } while (j < n);
            }
            heapFree(node->data);
            releaseChainHead(b4, node->data);
        node = gSceneSubObjChainHead;
        } while (node != NULL);
    }
    head = &gSceneBufferChainHead;
    node = *head;
    if (node != NULL) {
        b5 = (u8 *)head - 4;
        do {
            freeSubObjectBuffers(node->data);
            heapFree(node->data);
            releaseChainHead(b5, node->data);
        node = gSceneBufferChainHead;
        } while (node != NULL);
    }
    head = &gSceneAuxChainHead;
    node = *head;
    if (node != NULL) {
        b6 = (u8 *)head - 4;
        do {
            heapFree(node->data);
            releaseChainHead(b6, node->data);
        node = gSceneAuxChainHead;
        } while (node != NULL);
    }
    head = &gSceneExtraChainHead;
    node = *head;
    if (node != NULL) {
        b7 = (u8 *)head - 4;
        do {
            heapFree(node->data);
            releaseChainHead(b7, node->data);
        node = gSceneExtraChainHead;
        } while (node != NULL);
    }
    head = &gSceneMiscChainHead;
    node = *head;
    if (node != NULL) {
        b8 = (u8 *)head - 4;
        do {
            heapFree(node->data);
            releaseChainHead(b8, node->data);
        node = gSceneMiscChainHead;
        } while (node != NULL);
    }
    if (gTextureBufferBase != NULL) {
        heapFree(gTextureBufferBase);
        gTextureBufferSize = 0;
    }
    releaseTasksWithFlags(0, 0);
    m = 0;
    p = gLinkedActors;
    do {
        *p = 0;
        m++;
        p++;
    } while (m < 2);
    m = 0;
    q = gPlayerActor;
    do {
        *q = 0;
        m++;
        q++;
    } while (m < 10);
    waitFrames(2);
}

