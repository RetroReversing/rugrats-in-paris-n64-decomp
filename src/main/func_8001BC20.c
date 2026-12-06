#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s32 deleteMemCardFile(void *, s32);
extern u8 gMemCardPfs[];
/* Maps the memory card delete result for a file slot to the message index shown in the menu. */ s32 func_8001BC20(s32 fileSlot) {
    switch (deleteMemCardFile(gMemCardPfs, fileSlot)) {
        case 1: return 1;
        case 2: return 7;
        case 3:
        case 4: return 3;
        default: return 0;
    }
}

