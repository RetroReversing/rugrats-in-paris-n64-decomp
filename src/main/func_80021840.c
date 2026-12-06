#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* Bubble-sorts a singly linked list in place, swapping neighbours while shouldSwap(node, next) returns nonzero. */
void func_80021840(s32 **listHead, s32 (*shouldSwap)(s32 **, s32 **)) {
    s32 **node;
    s32 **next;
    s32 **link;
    s32 *head;
    s32 *firstNode;
    s32 *sortedEnd;
    s32 noSwaps;
    s32 *following;

    head = *listHead;
    firstNode = head;
    sortedEnd = NULL;
    if ((firstNode != NULL) && (*firstNode != 0)) {
        do {
            link = listHead;
            noSwaps = 1;
            do {
                node = *link;
                if ((shouldSwap(node, *node) & 0xFF) == 1) {
                    next = *node;
                    *link = next;
                    *node = *next;
                    noSwaps = 0;
                    **link = node;
                }
                link = *link;
                following = *link;
            } while (*following != sortedEnd);
            sortedEnd = following;
            if (!(noSwaps != 1)) {
                break;
            }
        } while (**listHead != sortedEnd);
    }
}
