#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023F408 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002AE58 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800926E8 in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct N9 { struct N9 *next; struct N9 *prev; s32 pad[4]; } N9;
typedef struct S9 { u8 a; u8 b; u8 pad[0xFF6]; } S9;
extern N9 D_800696E0[];
extern N9 *D_8006AEE0;
extern S9 D_8006BEA4[];
extern s32 D_80072EB0;

void func_8003F5D8(void) {
    u32 i;
    s32 j;
    N9 *prev;
    N9 *cur;

    for (i = 0; i < 8; i++) {
        D_8006BEA4[i].a = 0;
        D_8006BEA4[i].b = 1;
    }
    prev = NULL;
    D_8006AEE0 = D_800696E0;
    j = 0;
    cur = D_800696E0;
    for (; j < 0x100; j++) {
        D_800696E0[j].prev = prev;
        if (prev != NULL) {
            prev->next = cur;
        }
        prev = cur;
        cur++;
    }
    prev->next = NULL;
    D_80072EB0 = 0;
}

