#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s8 *gScriptNodeList;

/* Walks the script node list and runs each node's command stream until it hits a wait or end, handling jump, halt and bit-flag opcodes. */ void func_800200FC(void) {
    s8 *node = gScriptNodeList;
    while (node != NULL) {
        u32 *script = *(u32 **)(node + 0xA0);
        if (script != NULL) {
            if (*(u16 *)(node + 0x128) == 0) {
                u32 opcode = *script;
                while (1) {
                    u32 operand;
                    switch ((s32)opcode) {
                        case -1: script = (u32 *)script[1]; break;
                        case -2: script = NULL; *(u16 *)(node + 0x128) = 1; break;
                        case -3: operand = script[1]; script += 2; *(u16 *)(node + 0x124) |= operand; break;
                        case -4: operand = script[1]; script += 2; *(u16 *)(node + 0x124) ^= operand; break;
                        case -5: operand = script[1]; script += 2; *(u16 *)(node + 0x124) &= ~operand; break;
                    }
                    if (script == NULL) break;
                    opcode = *script;
                    if (opcode < 0xFFFFFFF1U) {
                        *(u32 *)(node + 0x9C) = *script++;
                        *(u16 *)(node + 0x128) = (u16)*script++;
                        *(u16 *)(node + 0x124) |= 0x300;
                        break;
                    }
                }
                *(u32 **)(node + 0xA0) = script;
            }
            (*(u16 *)(node + 0x128))--;
        }
        node = *(s8 **)node;
    }
}

