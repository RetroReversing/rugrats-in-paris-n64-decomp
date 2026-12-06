#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef void (*Fn)(void *, s32 **);
extern Fn gVectorOpcodeHandlers[];
/* Reads the 16-bit opcode at the stream cursor, advances the cursor one word, and calls the matching handler. */ s32 func_8001EAE8(void *ctx, s32 **cursor) {
    s32 *stream = *cursor;
    Fn fn = gVectorOpcodeHandlers[*(u16 *)stream];
    *cursor = stream + 1;
    fn(ctx, cursor);
    return 0;
}

