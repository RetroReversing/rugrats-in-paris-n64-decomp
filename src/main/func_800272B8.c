#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node {
    struct Node *next;
    u32 addr;
    u32 size;
} Node;

typedef struct {
    u32 unk0;
    Node *pool;
    Node *head;
} Heap;

void func_800272A8(Node **, Node *);

void func_800272B8(Heap *arg0, Node *arg1) {
    if (arg0->head == NULL) {
        arg1->next = NULL;
        arg0->head = arg1;
        return;
    }

    if (arg0->head->addr > arg1->addr) {
        Node *head = arg0->head;
        arg1->next = head;
        arg0->head = arg1;
        if (arg1->addr + arg1->size == head->addr) {
            arg1->next = head->next;
            arg1->size += head->size;
            func_800272A8(&arg0->pool, head);
        }
    } else {
        Node *cur = arg0->head;
        while (cur->next != NULL) {
            Node *next = cur->next;
            if (arg1->addr < next->addr) {
                arg1->next = next;
                cur->next = arg1;
                if (arg1->addr + arg1->size == next->addr) {
                    arg1->next = next->next;
                    arg1->size += next->size;
                    func_800272A8(&arg0->pool, next);
                }
                if (cur->addr + cur->size == arg1->addr) {
                    cur->next = arg1->next;
                    cur->size += arg1->size;
                    func_800272A8(&arg0->pool, arg1);
                }
                return;
            }
            cur = next;
        }
        if (cur->addr + cur->size == arg1->addr) {
            cur->size += arg1->size;
            func_800272A8(&arg0->pool, arg1);
        } else {
            cur->next = arg1;
            arg1->next = NULL;
        }
    }
}

