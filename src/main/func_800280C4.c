#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 f08;
} Node280C4;

u8 func_8002831C(Node280C4 *, s32);
u8 func_80027E8C(s32, s32 *);
void func_80027F28(s32, s32 *);
void func_800281E8(void);
Node280C4 *func_800282B4(void);
u8 func_80028360(Node280C4 *, s32, s32);
extern s32 D_80112370;

u8 func_800280C4(s32 arg0, s32 arg1, s32 *arg2) {
    Node280C4 *node = func_800282B4();
    if (node == NULL) {
        if (!func_80027E8C(arg0, arg2)) {
            return 0;
        }
        func_800281E8();
        func_800280C4(arg0, arg1, arg2);
        if (arg2 != NULL) {
            *arg2 = D_80112370;
        }
        func_80027F28(arg0, arg2);
        return D_80112370 == 0;
    }
    if (!func_8002831C(node, 0)) {
        if (arg2 != NULL) {
            *arg2 = D_80112370;
        }
        return 0;
    }
    if (!func_80028360(node, arg1, node->f08)) {
        if (arg2 != NULL) {
            *arg2 = D_80112370;
        }
        return 0;
    }
    return 1;
}

