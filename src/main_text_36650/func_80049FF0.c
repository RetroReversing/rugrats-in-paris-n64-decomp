#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to flushDmaRequestQueue in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct { s32 a, b, c; } T9D100;
s32 func_800607F0(s32, s32);
s32 osSendMesg(void *, s32, s32);
extern volatile u8 D_80082FD0;
extern T9D100 D_80082FD4[];
extern u8 D_80083004;
extern char D_80083008[];
extern T9D100 *D_800C0138;
extern u16 D_800C1DBE;
extern s32 D_8011779C;
extern s32 D_801177A4;

/* Moves queued DMA requests into the slot log, advancing the log cursor, and marks the queue busy until the next flush. */ void func_80049FF0(void) {
    u8 reqIdx;
    T9D100 *logEntry;

    if (D_80083004 != 0) {
        osSendMesg(D_80083008, 0, 0);
    }
    if (D_80082FD0 != 0) {
        for (reqIdx = 0; reqIdx < D_80082FD0; reqIdx++) {
            D_801177A4 += 0xC;
            D_8011779C = func_800607F0(D_8011779C, D_801177A4);
            logEntry = (T9D100 *)(D_800C1DBE * (s32)sizeof(*logEntry) + (u32)D_800C0138);
            logEntry->b = D_80082FD4[reqIdx].b;
            logEntry->a = D_80082FD4[reqIdx].c;
            logEntry->c = D_80082FD4[reqIdx].a;
            D_800C1DBE++;
        }
        D_80082FD0 = 0;
        D_80083004 = 1;
    } else {
        D_80083004 = 0;
    }
}

