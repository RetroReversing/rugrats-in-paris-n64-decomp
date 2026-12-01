#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8024078C in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8003AACC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009450C in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct Node8009450C {
    struct Node8009450C *next;
    struct Node8009450C *prev;
    s32 unk8;
    char pad[0x34 - 0xC];
    s32 unk34;
} Node8009450C;
extern Node8009450C *D_8011FD60;
extern u8 D_80060E50;
void func_80038FC4(void);
void func_8003900C(void);
void func_8003B948(s32);

void func_800413FC(void) {
    Node8009450C *n = D_8011FD60;
    Node8009450C *next;
    while (n != NULL) {
        next = n->next;
        if (D_80060E50 != 0) {
            func_80038FC4();
            if (n->next != NULL) {
                n->next->prev = n->prev;
            }
            if (n->prev != NULL) {
                n->prev->next = n->next;
            } else {
                D_8011FD60 = n->next;
            }
            n->unk8 = *(u16 *)((u8 *)n + 0xA);
            if (n->unk34 != -1) {
                func_8003B948(n->unk34);
            }
            func_8003900C();
        }
        n = next;
    }
}

