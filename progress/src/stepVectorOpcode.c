typedef void (*Fn)(void *, s32 **);
extern Fn gVectorOpcodeHandlers[];
/* Reads the 16-bit opcode at the stream cursor, advances the cursor one word, and calls the matching handler. */ s32 stepVectorOpcode(void *ctx, s32 **cursor) {
    s32 *stream = *cursor;
    Fn fn = gVectorOpcodeHandlers[*(u16 *)stream];
    *cursor = stream + 1;
    fn(ctx, cursor);
    return 0;
}
