#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef void (*Fn1EB24)(void *, s32 **, f32);
extern Fn1EB24 gVectorOpcodeHandlers[];
/* Reads a u16 opcode and a float operand from the stream, then calls the matching entry in gVectorOpcodeHandlers. */ s32 func_8001EB24(void *target, s32 **stream) {
    s32 *p = *stream;
    Fn1EB24 fn = gVectorOpcodeHandlers[*(u16 *)p];
    f32 f;
    *stream = p + 1;
    f = *(f32 *)(*stream);
    *stream = p + 2;
    fn(target, stream, f);
    return 0;
}

