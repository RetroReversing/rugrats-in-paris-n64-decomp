#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node { struct Node *next; u8 pad[0x104]; void (*fn)(void); u8 pad2[0x4E]; u16 id; } Node;
extern u8 *D_80117824;
extern Node *D_8011BE80;
extern void func_800166DC(void);
extern void func_800278F8(s32);
extern void func_8002798C(void);
void func_80016730(void) {
    u16 target = *(u16 *)(*(u8 **)(D_80117824 + 0x24) + 2);
    Node *cur = D_8011BE80;
    while (cur != NULL) {
        if (cur->id == target) {
            cur->fn = func_800166DC;
            func_800278F8(1);
        }
        cur = cur->next;
    }
    func_8002798C();
}

