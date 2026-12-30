#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void fillBytes(void *dst, s32 value, s32 size);

/* Fill size bytes at dst with the low byte of value. Takes size before value, unlike fillBytes. */
void func_80053AE0(void *dst, s32 size, s32 value) { fillBytes(dst, value, size); }
