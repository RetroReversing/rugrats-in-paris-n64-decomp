#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef s32 (*Fn10D8)(void *, s32 **, f32, f32);
/* Reads an opcode and two floats from a command stream, then calls the handler at that opcode in the context's table. */ s32 func_800010D8(void *ctx, s32 **stream) {
    s32 *cursor = *stream;
    s32 opcode = *cursor;
    f32 x;
    f32 y;
    *stream = cursor + 1;
    x = *(f32 *)(*stream);
    *stream = cursor + 2;
    y = *(f32 *)(*stream);
    *stream = cursor + 3;
    return (*(Fn10D8 **)((u8 *)ctx + 0x14))[opcode](ctx, stream, x, y);
}

