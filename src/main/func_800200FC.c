#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s8 *D_800C0C68;

void func_800200FC(void) {
    s8 *p = D_800C0C68;
    while (p != NULL) {
        u32 *cmd = *(u32 **)(p + 0xA0);
        if (cmd != NULL) {
            if (*(u16 *)(p + 0x128) == 0) {
                u32 op = *cmd;
                while (1) {
                    u32 arg;
                    switch ((s32)op) {
                        case -1: cmd = (u32 *)cmd[1]; break;
                        case -2: cmd = NULL; *(u16 *)(p + 0x128) = 1; break;
                        case -3: arg = cmd[1]; cmd += 2; *(u16 *)(p + 0x124) |= arg; break;
                        case -4: arg = cmd[1]; cmd += 2; *(u16 *)(p + 0x124) ^= arg; break;
                        case -5: arg = cmd[1]; cmd += 2; *(u16 *)(p + 0x124) &= ~arg; break;
                    }
                    if (cmd == NULL) break;
                    op = *cmd;
                    if (op < 0xFFFFFFF1U) {
                        *(u32 *)(p + 0x9C) = *cmd++;
                        *(u16 *)(p + 0x128) = (u16)*cmd++;
                        *(u16 *)(p + 0x124) |= 0x300;
                        break;
                    }
                }
                *(u32 **)(p + 0xA0) = cmd;
            }
            (*(u16 *)(p + 0x128))--;
        }
        p = *(s8 **)p;
    }
}

