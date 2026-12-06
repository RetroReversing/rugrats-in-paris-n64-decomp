#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef s32 (*Fn1140)(void *, s32 **, f32, f32, f32);
/* Reads an opcode index and three float operands from the stream, then calls the handler from the context's table at 0x14 with them. */ s32 func_80001140(void *ctx, s32 **stream) {
    s32 *cursor = *stream;
    s32 opIndex = *cursor;
    f32 f1;
    f32 f2;
    f32 f3;
    Fn1140 fn;
    *stream = cursor + 1;
    f1 = *(f32 *)(*stream);
    *stream = cursor + 2;
    f2 = *(f32 *)(*stream);
    *stream = cursor + 3;
    f3 = *(f32 *)(*stream);
    *stream = cursor + 4;
    fn = (*(Fn1140 **)((u8 *)ctx + 0x14))[opIndex];
    return fn(ctx, stream, f1, f2, f3);
}

