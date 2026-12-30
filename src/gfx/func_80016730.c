#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; u8 pad[0x104]; void (*fn)(void); u8 pad2[0x4E]; u16 id; } Node;
extern u8 *gCurrentTask;
extern Node *gSpriteList;
extern void settleSpriteFall(void);
extern void waitFrames(s32);
extern void endCurrentTask(void);
/* Points every sprite whose id matches the current task's target at the sprite-fall settle update, then ends the task. */ void func_80016730(void) {
    u16 spriteId = *(u16 *)(*(u8 **)(gCurrentTask + 0x24) + 2);
    Node *node = gSpriteList;
    while (node != NULL) {
        if (node->id == spriteId) {
            node->fn = settleSpriteFall;
            waitFrames(1);
        }
        node = node->next;
    }
    endCurrentTask();
}

