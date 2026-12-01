#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Data0A948 { s32 a; s32 b; s32 c; } Data0A948;
typedef struct Task0A948 { u8 pad[0x24]; Data0A948 *data; } Task0A948;
extern Task0A948 *D_80117824;
extern s32 D_800BF248;
extern u8 D_800C1DB8;
extern void func_8000C730(s32, s32, s32);
extern s32 func_80020578(s32, s32);
extern void func_800278F8(s32);

void func_8000A948(void) {
    Data0A948 *d = D_80117824->data;
    s32 a = d->a;
    s32 b = d->b;
    s32 c = d->c;
    while (1) {
        s32 t;
        func_8000C730(a, b, c);
        t = func_80020578(0x78, 0xF0);
        while (t > 0 && D_800C1DB8 == 0) {
            func_800278F8(1);
            t -= D_800BF248;
        }
        D_800C1DB8 = 0;
        func_8000C730(a, b, c + 1);
        func_800278F8(1);
        func_8000C730(a, b, c + 2);
        func_800278F8(1);
        func_8000C730(a, b, c + 3);
        func_800278F8(2);
        func_8000C730(a, b, c + 2);
        func_800278F8(1);
        func_8000C730(a, b, c + 1);
        func_800278F8(1);
    }
}

