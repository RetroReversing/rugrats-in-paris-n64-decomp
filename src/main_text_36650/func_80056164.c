#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
s32 debugPortSend(s32, s32);

/* Sends a value to the debug port via the 0xFE02 command word. */
void func_80056164(s32 value) {
    debugPortSend(0xFE02, value);
}
