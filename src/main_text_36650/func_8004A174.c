#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to dmaRomToRam in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_80038FC4();
s32 func_8003900C();
s32 osInvalDCache();
s32 osCreateMesgQueue();
s32 osRecvMesg();
s32 osYieldThread();
extern volatile u8 D_80082FD0;
extern char D_80082FD4[];
extern char D_80082FD8[];
extern char D_80082FDC[];
extern char D_80083008[];
extern char D_80083020[];
extern s32 *D_8011FD84;
extern s32 func_80049FF0;

/* Queues one ROM-to-RAM DMA request (romAddr -> ramAddr, size bytes) when a slot is free, then waits for it to finish. */
void func_8004A174(s32 romAddr, s32 ramAddr, s32 size) {
    func_80038FC4(romAddr);
    if (D_8011FD84 == NULL) {
        osCreateMesgQueue(D_80083008, D_80083020, 1);
        D_80082FD0 = 0;
        D_8011FD84 = &func_80049FF0;
    }
    if ((u8) D_80082FD0 < 4U) {
        *(s32 *)(D_80082FD4 + (D_80082FD0 * 0xC)) = romAddr;
        *(s32 *)(D_80082FD8 + (D_80082FD0 * 0xC)) = ramAddr;
        *(s32 *)(D_80082FDC + (D_80082FD0 * 0xC)) = (size + 0xF) & ~0xF;
        D_80082FD0++;
        osInvalDCache(romAddr, size);
        func_8003900C();
        osRecvMesg(D_80083008, 0, 1);
        osYieldThread();
        return;
    }
    func_8003900C();
}

