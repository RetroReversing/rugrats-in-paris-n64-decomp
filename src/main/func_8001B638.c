#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 func_8001BC8C(s32 *);
u8 func_8001BD04(void);
u8 func_8001BD24(void);
s32 func_8001B52C(s32);
void func_8001BCC4(s32 *);
u32 func_800289B8(void *, s32, s32, void *, void *, s32 *);
u32 func_80028ADC(void *, s32, s32 *, s32);
extern s32 D_80000300;
extern s32 D_8005E2D0;
extern s32 D_8005E2E0;
extern s32 D_800C0600;
extern u8 D_800C1E28;

s32 func_8001B638(s32 *arg0) {
    s32 sp18;
    s32 code;
    s32 state = 0;
    s32 ret;

    code = 0x4E524B45;
    if (D_80000300 == 0) {
        code = 0x4E524B50;
    }
    if (D_800C1E28 == 0) {
        ret = func_8001B52C(0);
        if (ret != 0) {
            return ret;
        }
    }
    while (1) {
        switch (state) {
        case 0:
            ret = func_800289B8(&D_800C0600, 0x3738, code, &D_8005E2D0, &D_8005E2E0, &sp18);
            switch (ret) {
            case 0:
                state = 1;
                break;
            case 2:
                if (func_8001BD04()) {
                    return 0xA;
                }
                if (func_8001BD24()) {
                    return 0xB;
                }
                return 7;
            case 5:
                func_8001BCC4(arg0);
                return 8;
            case 3:
            case 4:
                return 3;
            default:
                return 1;
            }
            break;
        case 1:
            ret = func_80028ADC(&D_800C0600, sp18, arg0, 0x200);
            switch (ret) {
            case 0:
                if (func_8001BC8C(arg0) != arg0[2]) {
                    return 6;
                }
                return 0;
            case 2:
                if (func_8001BD04()) {
                    return 0xA;
                }
                if (func_8001BD24()) {
                    return 0xB;
                }
                return 7;
            case 3:
            case 4:
                return 3;
            case 5:
                func_8001BCC4(arg0);
                return 8;
            case 6:
                return 6;
            default:
                return 1;
            }
            break;
        }
    }
}

