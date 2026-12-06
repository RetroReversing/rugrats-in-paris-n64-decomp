#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s32 (*gScriptCommands[])(void *, void *);

/* Runs one step of the actor's script. Counts down the wait timer (field 0x18), calls the per-tick hook at 0x210 while waiting, and otherwise executes script commands from gScriptCommands until one returns 1 (yield). */ void func_80000AAC(s8 *actor) {
    void (*fn)(void *, void *);

    if (*(s32 **)(actor + 0xC) != NULL) {
        fn = *(void (**)(void *, void *))(actor + 0x210);
        (*(s16 *)(actor + 0x18))--;
        if (fn != NULL) {
            fn(actor, actor + 0xC);
        }
        if (*(s16 *)(actor + 0x18) <= 0) {
            while (1) {
                s32 (*cmd)(void *, void *) = gScriptCommands[**(s32 **)(actor + 0xC)];
                (*(s32 **)(actor + 0xC))++;
                if (cmd(actor, actor + 0xC) == 1) {
                    break;
                }
            }
        }
    }
}

