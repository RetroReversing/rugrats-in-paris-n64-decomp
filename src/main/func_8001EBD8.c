#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef void (*Fn1EBD8)(void *, s32 **, f32, f32, f32);
extern Fn1EBD8 gVectorOpcodeHandlers[];
/* Reads one opcode and its three f32 operands from the script stream, advances the stream past them, and calls the matching handler; always returns 0. */
s32 func_8001EBD8(void *ctx, s32 **stream) {
    s32 *cursor = *stream;
    Fn1EBD8 handler = gVectorOpcodeHandlers[*(u16 *)cursor];
    f32 x, y, z;
    *stream = cursor + 1;
    x = *(f32 *)(*stream);
    *stream = cursor + 2;
    y = *(f32 *)(*stream);
    *stream = cursor + 3;
    z = *(f32 *)(*stream);
    *stream = cursor + 4;
    handler(ctx, stream, x, y, z);
    return 0;
}
