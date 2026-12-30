#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Removes thread from the singly linked queue headed by *queue. Its link is the first word of each thread. */
void func_8004D220(void **queue, void *thread) {
    void *node = *queue;

    while (node) {
        if (node == thread) {
            *queue = *(void **)node;
            return;
        }
        queue = node;
        node = *(void **)node;
    }
}

