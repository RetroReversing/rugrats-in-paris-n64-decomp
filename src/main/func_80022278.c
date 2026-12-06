#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s8 *gSpriteList;

/* Steps each sprite's command script: when its wait counter is zero, runs opcodes (-1 jump, -2 back, -3/-4/-5 set/toggle/clear flag bits) until a value and wait count are read, then counts the wait down. */ void func_80022278(void) {
    s8 *sprite = gSpriteList;
    while (sprite != NULL) {
        u32 *cmd = *(u32 **)(sprite + 0x114);
        if (cmd != NULL) {
            if (*(u16 *)(sprite + 0x162) == 0) {
                u32 flagBits;
                switch ((s32)*cmd) {
                    case -1: cmd = (u32 *)cmd[1]; break;
                    case -2: cmd -= 2; break;
                    case -3: flagBits = cmd[1]; cmd += 2; *(u16 *)(sprite + 0x158) |= flagBits; break;
                    case -4: flagBits = cmd[1]; cmd += 2; *(u16 *)(sprite + 0x158) ^= flagBits; break;
                    case -5: flagBits = cmd[1]; cmd += 2; *(u16 *)(sprite + 0x158) &= ~flagBits; break;
                }
                *(u32 *)(sprite + 0x110) = *cmd++;
                *(u16 *)(sprite + 0x162) = (u16)*cmd++;
                *(u32 **)(sprite + 0x114) = cmd;
                *(u16 *)(sprite + 0x158) |= 0x300;
            }
            (*(u16 *)(sprite + 0x162))--;
        }
        sprite = *(s8 **)sprite;
    }
}

