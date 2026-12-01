#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
u8 func_8001BD04(void);
u8 func_8001BD24(void);
s32 func_8001B3C8(void);
s32 func_8001B52C(s32);
u32 func_80028AA4(void *, s32, s32, void *, void *, s32, s32 *);
u32 func_80028B28(void *, s32, s32, s32);
extern s32 D_80000300;
extern s32 D_8005E2D0;
extern s32 D_8005E2E0;
extern s32 D_800C0600;
extern u8 D_800C1E28;

s32 func_8001B984(s32 arg0) {
    s32 sp20;
    s32 code;
    s32 state = 1;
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
    ret = func_8001B3C8();
    if (ret != 0) {
        return ret;
    }
    while (1) {
        switch (state) {
        case 1:
            ret = func_80028AA4(&D_800C0600, 0x3738, code, &D_8005E2D0, &D_8005E2E0, 0x200, &sp20);
            switch (ret) {
            case 0:
                state = 2;
                break;
            case 9:
                return 9;
            case 2:
                if (func_8001BD04()) {
                    return 0xA;
                }
                if (func_8001BD24()) {
                    return 0xB;
                }
                return 7;
            case 7:
                return 5;
            case 8:
                return 4;
            case 3:
            case 4:
                return 3;
            default:
                return 1;
            }
            break;
        case 2:
            ret = func_80028B28(&D_800C0600, sp20, arg0, 0x200);
            switch (ret) {
            case 0:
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
            case 1:
            default:
                return 1;
            }
            break;
        }
    }
}

