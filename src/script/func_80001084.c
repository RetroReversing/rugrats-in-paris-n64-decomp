#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef s32 (*Fn1084)(void *, s32 **, f32);
/* Reads an opcode index and a float operand from the script stream, then calls the object's handler table entry for that opcode. */ s32 func_80001084(void *obj, s32 **scriptPos) {
    s32 *cmd = *scriptPos;
    s32 opIndex = *cmd;
    f32 operand;
    *scriptPos = cmd + 1;
    operand = *(f32 *)(*scriptPos);
    *scriptPos = cmd + 2;
    return (*(Fn1084 **)((u8 *)obj + 0x14))[opIndex](obj, scriptPos, operand);
}

