#include "common.h"

typedef struct Node4 { struct Node4 *next; } Node4;
void func_80027270(Node4 **arg0, Node4 *arg1) {
    while (*arg0 != NULL) {
        if (*arg0 == arg1) {
            *arg0 = (*arg0)->next;
            return;
        }
        arg0 = &(*arg0)->next;
    }
}
