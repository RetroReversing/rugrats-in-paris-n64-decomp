#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node2798C {
    struct Node2798C *next;
} Node2798C;

typedef struct Task2798C {
    u8 pad0[0x20];
    void (*on_exit)(struct Task2798C *);
    void *data;
} Task2798C;

void listInsertNode(Node2798C **, Node2798C *, s32, s32 *);
void removeFromList(Node2798C **, Node2798C *, s32, s32 *);
void heapFree(void *);
void func_800285B0(void *);
extern u8 gSavedTaskContext[];
extern Node2798C *gActiveTaskNodes;
extern Node2798C *gFreeTaskNodes;
extern Node2798C *gTaskIterPrev;
extern Task2798C *gCurrentTask;

/* Ends the running task: runs its exit callback, frees its data, unlinks its node from the active list (keeping the task iterator valid), and returns the node to the free list. */ void func_8002798C(void) {
    s32 unusedIndex;
    Node2798C *node;

    if (gCurrentTask->on_exit != NULL) {
        gCurrentTask->on_exit(gCurrentTask);
    }
    heapFree(gCurrentTask->data);
    node = (Node2798C *)&gActiveTaskNodes;
    while (node->next != NULL) {
        if (node->next == gTaskIterPrev) {
            gTaskIterPrev = node;
            node = node->next;
            break;
        }
        node = node->next;
    }
    removeFromList(&gActiveTaskNodes, node, 1, &unusedIndex);
    listInsertNode(&gFreeTaskNodes, node, 1, &unusedIndex);
    func_800285B0(gSavedTaskContext);
}

