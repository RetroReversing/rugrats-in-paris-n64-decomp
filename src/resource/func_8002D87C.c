#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s32 flags;
    u8 pad04[0xC];
    u16 s10;
    u16 s12;
    u8 pad14[8];
    u16 s1C;
    u16 s1E;
} ObjD87C;

/* Returns table[frame] for the object's current frame; the frame index is at offset 0x1C when flag bit 2 is set, else at 0x10, and wraps to 0 once it reaches 0x8000. */ s32 func_8002D87C(ObjD87C *obj, s32 *table) {
    if (obj->flags & 4) {
        if (obj->s1C >= 0x8000) {
            obj->s1C = 0;
        }
        return table[obj->s1C];
    } else {
        if (obj->s10 >= 0x8000) {
            obj->s10 = 0;
        }
        return table[obj->s10];
    }
}

