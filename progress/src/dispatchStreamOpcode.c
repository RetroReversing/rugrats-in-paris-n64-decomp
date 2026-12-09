typedef void (*Fn1EB24)(void *, s32 **, f32);
extern Fn1EB24 gScriptOpcodeHandlers[];
/* Reads a u16 opcode and a float operand from the stream, then calls the matching entry in gScriptOpcodeHandlers. */ s32 dispatchStreamOpcode(void *target, s32 **stream) {
    s32 *p = *stream;
    Fn1EB24 fn = gScriptOpcodeHandlers[*(u16 *)p];
    f32 f;
    *stream = p + 1;
    f = *(f32 *)(*stream);
    *stream = p + 2;
    fn(target, stream, f);
    return 0;
}
