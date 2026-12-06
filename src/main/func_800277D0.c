#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node277D0 { struct Node277D0 *next; struct Task277D0 *task; } Node277D0;
typedef struct Task277D0 {
    Node277D0 *node;
    void *ctx;
    s32 id;
    s32 prio;
    s32 u10;
    s32 stack_sz;
    s32 data_sz;
    s32 u1C;
    s32 u20;
    void *data;
} Task277D0;
extern Node277D0 *gActiveTaskNodes;
extern Node277D0 *gFreeTaskNodes;
extern void isTaskPriorityBetween(void);
extern void takeListNode(Node277D0 **, s32, Node277D0 **, s32 *);
extern void *allocChunkData(s32);
extern void initTaskContext(void *, void *, void *, s32, s32);
extern void insertSortedNode(Node277D0 **, Node277D0 *, s32, void (*)(void), s32 *);

/* Takes a node from the free list, fills in a new effect task, copies its initial data and links it into the active list. */ Task277D0 *func_800277D0(void *initData, s32 taskKind, s32 taskId, s32 taskPriority, s32 stackBytes, s32 dataBytes, s32 taskFlags) {
    Node277D0 *freeNode;
    s32 poolIndex;
    Task277D0 *task;
    if (taskPriority < 0) {
        taskPriority = 0;
    }
    takeListNode(&gFreeTaskNodes, 1, &freeNode, &poolIndex);
    task = freeNode->task;
    task->node = freeNode;
    task->id = taskId;
    task->prio = taskPriority;
    task->u10 = 0;
    task->stack_sz = (stackBytes + 7) & ~7;
    task->u20 = taskKind;
    task->data_sz = (dataBytes + 7) & ~7;
    task->u1C = taskFlags;
    task->data = allocChunkData(stackBytes + dataBytes);
    initTaskContext(task->ctx, initData, task->data, stackBytes, dataBytes);
    insertSortedNode(&gActiveTaskNodes, freeNode, 1, isTaskPriorityBetween, &poolIndex);
    return task;
}

