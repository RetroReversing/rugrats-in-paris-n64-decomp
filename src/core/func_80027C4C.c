#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { u8 pad0[8]; s32 id; } Task27C4C;
typedef struct Node27C4C { struct Node27C4C *next; Task27C4C *task; } Node27C4C;
extern Node27C4C *gActiveTaskNodes;
extern Node27C4C *gTaskIterPrev;
/* Searches the active task list for the next node whose masked id matches wantedId, skipping gTaskIterPrev. Starts from *resumeFrom when given, otherwise from the head. */ Node27C4C *func_80027C4C(s32 wantedId, s32 idMask, Node27C4C **resumeFrom) {
    Node27C4C *node;
    wantedId &= idMask;
    if (resumeFrom == NULL) {
        node = gActiveTaskNodes;
    } else {
        node = *resumeFrom;
    }
    while (node != NULL) {
        if (node != gTaskIterPrev && wantedId == (node->task->id & idMask)) {
            return node;
        }
        node = node->next;
    }
    return NULL;
}

