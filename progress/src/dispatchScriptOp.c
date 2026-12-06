typedef s32 (*Fn)(void *, s32 **);
/* Reads the next opcode from the script stream, advances the stream past it, and calls that opcode's handler from the table at vm+0x14. */ s32 dispatchScriptOp(void *vm, s32 **stream) {
    s32 *cursor = *stream;
    s32 opcode = *cursor;
    *stream = cursor + 1;
    return (*(Fn **)((u8 *)vm + 0x14))[opcode](vm, stream);
}
