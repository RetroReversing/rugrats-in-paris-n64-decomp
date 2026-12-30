#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct Node3 { struct Node3 *next; void *data; } Node3;
/* Finds the block in the list at link whose data is payload minus its 8-byte header, unlinks it and returns it; returns NULL if none matches. */ Node3 *func_8002722C(Node3 **link, s8 *payload) {
    payload -= 8;
    while (*link != NULL) {
        if (payload == (*link)->data) {
            Node3 *block = *link;
            *link = block->next;
            return block;
        }
        link = &(*link)->next;
    }
    return NULL;
}

