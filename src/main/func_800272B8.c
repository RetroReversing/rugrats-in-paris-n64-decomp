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

void nodePoolPush(Node **, Node *);

/* Inserts a freed block into the heap's address-sorted free list, merging it with adjacent free blocks and returning absorbed nodes to the pool. */ void func_800272B8(Heap *heap, Node *block) {
    if (heap->head == NULL) {
        block->next = NULL;
        heap->head = block;
        return;
    }

    if (heap->head->addr > block->addr) {
        Node *head = heap->head;
        block->next = head;
        heap->head = block;
        if (block->addr + block->size == head->addr) {
            block->next = head->next;
            block->size += head->size;
            nodePoolPush(&heap->pool, head);
        }
    } else {
        Node *cur = heap->head;
        while (cur->next != NULL) {
            Node *next = cur->next;
            if (block->addr < next->addr) {
                block->next = next;
                cur->next = block;
                if (block->addr + block->size == next->addr) {
                    block->next = next->next;
                    block->size += next->size;
                    nodePoolPush(&heap->pool, next);
                }
                if (cur->addr + cur->size == block->addr) {
                    cur->next = block->next;
                    cur->size += block->size;
                    nodePoolPush(&heap->pool, block);
                }
                return;
            }
            cur = next;
        }
        if (cur->addr + cur->size == block->addr) {
            cur->size += block->size;
            nodePoolPush(&heap->pool, block);
        } else {
            cur->next = block;
            block->next = NULL;
        }
    }
}

