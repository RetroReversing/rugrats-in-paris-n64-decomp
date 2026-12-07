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

extern ChainNode *D_8008581C;
extern s32 gLinkedActors[];
extern s32 gPlayerActor[];
extern DebrisSlot gDebrisOwner[];
extern s32 D_800BCC6C[];
extern s32 D_800BCC74[];
extern s32 D_800BCC7C[];
extern u16 gMenuFlags;
extern ChainNode *D_800BEB24;
extern s32 gSlotEventHandles[];
extern s32 D_800BFE84[];
extern ChainNode *D_800C05F4;
extern ChainNode *D_800C0D80;
extern s32 D_801177D0[];
extern ChainNode *D_8011B8E0;
extern ChainNode *D_8011BD2C;
extern void *gTextureBufferBase;
extern s32 gTransitionTimer;
extern ChainNode *D_8011BF0C;
extern s32 gTextureBufferSize;
extern ChainNode *D_8011FD8C;

void func_8000B7C8(void) {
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
    s32 k;
    u32 m;
    s32 o18;
    s32 h;
    s32 o34;
    s32 o28;
    s32 neg;
    u8 *dbr;

    gTransitionTimer = 0;
    freePendingBlockLists(0);
    i = 0;
    freeSpriteList();
    freeScriptNodeList();
    freeAllLights();
    neg = -1;
    dbr = (u8 *)gDebrisOwner;
    gMenuFlags &= ~4;
    stopAllSfx();
    o28 = 0;
    o34 = 0;
    resetSceneState();
    o18 = 0;
    for (; i < 2; i++) {
        releaseBackdropTaskSlot(i);
        h = *(s32 *)((u8 *)D_800BCC74 + o18);
        if (h != 0) {
            k = o18;
            do {
                releaseSlotHandle((void *)(k + (s32)dbr), h);
                h = *(s32 *)((u8 *)D_800BCC74 + k);
            } while (h != 0);
        }
        h = *(s32 *)((u8 *)D_800BCC6C + o18);
        if (h != 0) {
            k = o18;
            do {
                releaseSlotHandle((void *)(k + (s32)dbr), h);
                h = *(s32 *)((u8 *)D_800BCC6C + k);
            } while (h != 0);
        }
        if (*(s32 *)((u8 *)D_800BCC7C + o18) != neg) {
            releaseEntry(*(s32 *)((u8 *)D_800BCC7C + o18));
            *(s32 *)((u8 *)D_800BCC7C + o18) = neg;
        }
        if (*(s32 *)((u8 *)D_801177D0 + o34) != neg) {
            releaseEntry(*(s32 *)((u8 *)D_801177D0 + o34));
            *(s32 *)((u8 *)D_801177D0 + o34) = neg;
        }
        m = (u32)gSlotEventHandles;
        slot = (s32 *)m + i;
        if (*slot != neg) {
            releaseEntry(*slot);
            *slot = neg;
        }
        if (*(s32 *)((u8 *)D_800BFE84 + o28) != neg) {
            releaseEntry(*(s32 *)((u8 *)D_800BFE84 + o28));
            *(s32 *)((u8 *)D_800BFE84 + o28) = neg;
        }
        o28 += 0x28;
        o34 += 0x34;
        o18 += 0x18;
    }
    head = &D_800C05F4;
    node = *head;
    if (node != NULL) {
        b1 = (u8 *)head - 4;
        do {
            heapFree(node->data);
            releaseChainHead(b1, node->data);
        node = D_800C05F4;
        } while (node != NULL);
    }
    head = &D_8008581C;
    node = *head;
    if (node != NULL) {
        b2 = (u8 *)head - 4;
        do {
            releaseChainHead(b2, node->data);
        node = D_8008581C;
        } while (node != NULL);
    }
    head = &D_800C0D80;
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
        node = D_800C0D80;
        } while (node != NULL);
    }
    head = &D_8011BF0C;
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
        node = D_8011BF0C;
        } while (node != NULL);
    }
    head = &D_8011FD8C;
    node = *head;
    if (node != NULL) {
        b5 = (u8 *)head - 4;
        do {
            freeSubObjectBuffers(node->data);
            heapFree(node->data);
            releaseChainHead(b5, node->data);
        node = D_8011FD8C;
        } while (node != NULL);
    }
    head = &D_8011BD2C;
    node = *head;
    if (node != NULL) {
        b6 = (u8 *)head - 4;
        do {
            heapFree(node->data);
            releaseChainHead(b6, node->data);
        node = D_8011BD2C;
        } while (node != NULL);
    }
    head = &D_800BEB24;
    node = *head;
    if (node != NULL) {
        b7 = (u8 *)head - 4;
        do {
            heapFree(node->data);
            releaseChainHead(b7, node->data);
        node = D_800BEB24;
        } while (node != NULL);
    }
    head = &D_8011B8E0;
    node = *head;
    if (node != NULL) {
        b8 = (u8 *)head - 4;
        do {
            heapFree(node->data);
            releaseChainHead(b8, node->data);
        node = D_8011B8E0;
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

