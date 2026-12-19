#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* Bytecode script state: `timer` counts down frames before the next op runs; `pc` is the op stream. */
typedef struct Script {
    u8 pad[0x60];
    s16 timer;
    u16 pad2;
    s32 unk64;
    s32 *pc;
} Script;
typedef s32 (*ScriptOp)(Script *, s32 **);
extern ScriptOp sScriptOpTable[];

/* Advances a script: waits out its timer, then runs opcodes until one returns 1. */
void func_8001E75C(Script *script) {
    if (script->timer > 0) {
        script->timer--;
        if (script->timer > 0) {
            return;
        }
    }
    do {
        s32 *p = script->pc;
        ScriptOp fn = sScriptOpTable[*(u16 *)p];
        script->pc = p + 1;
        if (fn(script, &script->pc) == 1) {
            break;
        }
    } while (1);
}

