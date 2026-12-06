#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef void (*Fn1EB74)(void *, s32 **, f32, f32);
extern Fn1EB74 gVectorOpcodeHandlers[];

/* Reads one opcode and its two f32 operands from the stream, advances the stream past them, and calls the opcode's handler. */
s32 func_8001EB74(void *ctx, s32 **stream) {
    s32 *opcodePtr = *stream;
    Fn1EB74 handler = gVectorOpcodeHandlers[*(u16 *)opcodePtr];
    f32 x, y;
    *stream = opcodePtr + 1;
    x = *(f32 *)(*stream);
    *stream = opcodePtr + 2;
    y = *(f32 *)(*stream);
    *stream = opcodePtr + 3;
    handler(ctx, stream, x, y);
    return 0;
}
