#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
extern void (*gAudioAlloc)(void *, int);
/* Releases a buffer through the audio allocator hook (mode 0). */
void func_800424E0(void *buffer) { gAudioAlloc(buffer, 0); }
