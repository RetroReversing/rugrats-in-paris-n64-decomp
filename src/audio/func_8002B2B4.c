#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 allocChunkData(s32);                             /* extern */
s32 enterHeapRegion(s32);                             /* extern */
extern s32 audioHeapPool;

/* Allocates an audio heap block of the given size (rounded to 16 bytes, plus a 16-byte header), returning a 16-byte aligned pointer. */ s32 func_8002B2B4(s32 size) {
    s32 alignedPtr;
    s32 savedRegion;

    __repair_rows: {
  s32 paddedSize; paddedSize = ((size + 0xF) & ~0xF) + 0x10; savedRegion = enterHeapRegion(audioHeapPool);
    alignedPtr = (allocChunkData(paddedSize) + 0xF) & ~0xF;
    enterHeapRegion(savedRegion); }
if (0) goto __repair_rows;
    return alignedPtr;
}

