#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_80236930 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80033ED0 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to audioInitSlotPool in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct AudioSlot { struct AudioSlot *next; struct AudioSlot *prev; u8 *buf; s32 a, b; } AudioSlot;
extern AudioSlot *D_80069660;
extern u8 *D_80069664;
extern s32 D_80069668;
extern s32 D_8006966C;
extern AudioSlot *D_80069670;
extern void *(*D_80085600)(s32, s32);
void osInvalDCache(void *, s32);

/* Allocates the slot array and a 256-byte buffer per slot, then links the slots into the free list. */
void func_80036B00(s32 slotCount) {
    s32 i;
    void *(**alloc)(s32, s32) = &D_80085600;
    s32 bufferBytes;

    D_80069660 = (*alloc)(slotCount * sizeof(AudioSlot), 0);
    bufferBytes = slotCount << 8;
    D_80069664 = (*alloc)(bufferBytes, 0);
    osInvalDCache(D_80069664, bufferBytes);
    D_8006966C = 0;
    D_80069670 = D_80069660;
    D_80069660[0].buf = D_80069664;
    D_80069660[0].prev = NULL;
    for (i = 1; i < slotCount; i++) {
        D_80069660[i].prev = &D_80069660[i - 1];
        D_80069660[i].buf = D_80069664 + i * 0x100;
        D_80069660[i - 1].next = &D_80069660[i];
    }
    D_80069668 = 0;
    D_80069660[i - 1].next = NULL;
}

