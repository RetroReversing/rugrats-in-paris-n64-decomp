#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Node266BC { struct Node266BC *next; } Node266BC;
extern Node266BC *D_8011BE30;
extern Node266BC *D_800C1DC8;
extern Node266BC *D_800C00E0;
extern Node266BC *func_80026C78(void);
void func_800266BC(void) {
    if (D_8011BE30 != NULL) {
        Node266BC *a0 = func_80026C78();
        if (a0 != NULL) {
            Node266BC **pp = &D_8011BE30;
            while (*pp != NULL && *pp != a0) {
                pp = &(*pp)->next;
            }
            if (*pp != NULL) {
                if (D_800C1DC8 == a0) {
                    D_800C1DC8 = NULL;
                }
                *pp = a0->next;
                a0->next = D_800C00E0;
                D_800C00E0 = a0;
            }
        }
    }
}

