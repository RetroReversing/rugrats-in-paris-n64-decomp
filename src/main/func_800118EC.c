#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
extern char D_80064FBC[];

void func_800118EC(u8 *arg0, s32 arg1, u8 *arg2) {
    u8 pad[1];
    s32 i;
    s32 out_idx;
    const char *table = D_80064FBC;

    if (arg1 == 0x10 && arg0[0] == 0) {
        for (i = 0, out_idx = 0; i < arg1; i++) {
            arg2[out_idx++] = '*';
        }
    } else {
        out_idx = 0;
        for (i = 0; i < arg1; i++) {
            u8 c = arg0[i];
            if (c == 0) {
                break;
            }
            if (c < 0x0F || c > 0x41) {
                arg2[out_idx++] = '*';
            } else {
                arg2[out_idx++] = table[c - 0x0F];
            }
        }
    }
    arg2[out_idx] = 0;
}

