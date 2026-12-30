#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node276C0 { struct Node276C0 *next; struct Task276C0 *task; } Node276C0;
typedef struct Ctx276C0 { u8 data[0x60]; } Ctx276C0;
typedef struct Task276C0 { Node276C0 *node; Ctx276C0 *ctx; u8 pad[0x20]; } Task276C0;
extern Node276C0 *gActiveTaskNodes;
extern Node276C0 *gFreeTaskNodes;
extern Node276C0 *gTaskNodePool;
extern Task276C0 *gTaskPool;
extern Ctx276C0 *gTaskCtxPool;
extern void *gTaskIterPrev;
extern void *gCurrentTask;
extern void *allocChunkData(s32);
extern void listInsertNode(Node276C0 **, Node276C0 *, s32, s32 *);
extern void captureTaskContextTemplate(void);

/* Allocates the task node, task and context pools with count entries each, links every node onto the free list, and resets the current task. */ s32 func_800276C0(s32 count) {
    s32 unusedOut;
    s32 idx;
    gActiveTaskNodes = NULL;
    gFreeTaskNodes = NULL;
    gTaskNodePool = allocChunkData(count * sizeof(Node276C0));
    gTaskPool = allocChunkData(count * sizeof(Task276C0));
    gTaskCtxPool = allocChunkData(count * sizeof(Ctx276C0));
    for (idx = 0; idx < count; idx++) {
        gTaskNodePool[idx].task = &gTaskPool[idx];
        gTaskPool[idx].ctx = &gTaskCtxPool[idx];
        listInsertNode(&gFreeTaskNodes, &gTaskNodePool[idx], 1, &unusedOut);
    }
    gTaskIterPrev = NULL;
    gCurrentTask = NULL;
    captureTaskContextTemplate();
    return 0;
}

