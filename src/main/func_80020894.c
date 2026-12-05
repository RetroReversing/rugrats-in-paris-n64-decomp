#include "common_local_source_1129576399422.h"

typedef struct Node { struct Node *next; } Node;
extern Node *D_801176D0;
extern Node *D_8011BE60;
extern Node *func_80020D3C(void);
void func_80020894(void) {
    if (D_801176D0 != NULL) {
        Node *target = func_80020D3C();
        Node **pp = &D_801176D0;
        while (*pp != NULL) {
            Node *cur = *pp;
            if (cur == target) {
                *pp = cur->next;
                cur->next = D_8011BE60;
                D_8011BE60 = cur;
                return;
            }
            pp = &cur->next;
        }
    }
}
