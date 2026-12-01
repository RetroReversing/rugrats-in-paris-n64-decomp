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

void func_80026140(Node2798C **, Node2798C *, s32, s32 *);
void func_80026518(Node2798C **, Node2798C *, s32, s32 *);
void func_800269F4(void *);
void func_800285B0(void *);
extern u8 D_80066E50[];
extern Node2798C *D_80066EB8;
extern Node2798C *D_80066EBC;
extern Node2798C *D_800BF254;
extern Task2798C *D_80117824;

void func_8002798C(void) {
    s32 sp10;
    Node2798C *cur;

    if (D_80117824->on_exit != NULL) {
        D_80117824->on_exit(D_80117824);
    }
    func_800269F4(D_80117824->data);
    cur = (Node2798C *)&D_80066EB8;
    while (cur->next != NULL) {
        if (cur->next == D_800BF254) {
            D_800BF254 = cur;
            cur = cur->next;
            break;
        }
        cur = cur->next;
    }
    func_80026518(&D_80066EB8, cur, 1, &sp10);
    func_80026140(&D_80066EBC, cur, 1, &sp10);
    func_800285B0(D_80066E50);
}

