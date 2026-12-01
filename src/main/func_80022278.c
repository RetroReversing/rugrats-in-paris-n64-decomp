#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern s8 *D_8011BE80;

void func_80022278(void) {
    s8 *p = D_8011BE80;
    while (p != NULL) {
        u32 *cmd = *(u32 **)(p + 0x114);
        if (cmd != NULL) {
            if (*(u16 *)(p + 0x162) == 0) {
                u32 arg;
                switch ((s32)*cmd) {
                    case -1: cmd = (u32 *)cmd[1]; break;
                    case -2: cmd -= 2; break;
                    case -3: arg = cmd[1]; cmd += 2; *(u16 *)(p + 0x158) |= arg; break;
                    case -4: arg = cmd[1]; cmd += 2; *(u16 *)(p + 0x158) ^= arg; break;
                    case -5: arg = cmd[1]; cmd += 2; *(u16 *)(p + 0x158) &= ~arg; break;
                }
                *(u32 *)(p + 0x110) = *cmd++;
                *(u16 *)(p + 0x162) = (u16)*cmd++;
                *(u32 **)(p + 0x114) = cmd;
                *(u16 *)(p + 0x158) |= 0x300;
            }
            (*(u16 *)(p + 0x162))--;
        }
        p = *(s8 **)p;
    }
}

