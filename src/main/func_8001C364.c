#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    s16 ob[3];
    u16 flag;
    s16 tc[2];
    u8 cn[4];
} Vtx_t;
typedef union {
    Vtx_t v;
} Vtx;

extern Vtx D_80066DB0[4];
extern s32 D_800BF248;
void func_8001C920(void);
void func_80025B64(s32);
s32 func_800260D0(s32, void (*)(void), s32);
void func_800278F8(s32);
void func_8002C9B8(void);

void func_8001C364(void) {
    s32 id;
    s32 val;

    D_80066DB0[0].v.ob[0] = -0xA0;
    D_80066DB0[1].v.ob[0] = 0xA0;
    D_80066DB0[2].v.ob[0] = 0xA0;
    D_80066DB0[3].v.ob[0] = -0xA0;
    D_80066DB0[0].v.ob[1] = 0x78;
    D_80066DB0[1].v.ob[1] = 0x78;
    D_80066DB0[2].v.ob[1] = -0x78;
    D_80066DB0[3].v.ob[1] = -0x78;
    D_80066DB0[0].v.cn[0] = 0;
    D_80066DB0[1].v.cn[0] = 0;
    D_80066DB0[2].v.cn[0] = 0;
    D_80066DB0[3].v.cn[0] = 0;
    D_80066DB0[0].v.cn[1] = 0;
    D_80066DB0[1].v.cn[1] = 0;
    D_80066DB0[2].v.cn[1] = 0;
    D_80066DB0[3].v.cn[1] = 0;
    D_80066DB0[0].v.cn[2] = 0;
    D_80066DB0[1].v.cn[2] = 0;
    D_80066DB0[2].v.cn[2] = 0;
    D_80066DB0[3].v.cn[2] = 0;
    D_80066DB0[0].v.cn[3] = 0;
    D_80066DB0[1].v.cn[3] = 0;
    D_80066DB0[2].v.cn[3] = 0;
    D_80066DB0[3].v.cn[3] = 0;
    id = func_800260D0(0x60001, func_8001C920, 0);
    while (D_80066DB0[0].v.cn[3] < 0xFF) {
        func_800278F8(1);
        val = D_80066DB0[0].v.cn[3] + D_800BF248 * 5;
        if (val > 0xFF) {
            val = 0xFF;
        }
        D_80066DB0[0].v.cn[3] = val;
        D_80066DB0[1].v.cn[3] = D_80066DB0[0].v.cn[3];
        D_80066DB0[2].v.cn[3] = D_80066DB0[0].v.cn[3];
        D_80066DB0[3].v.cn[3] = D_80066DB0[0].v.cn[3];
    }
    func_800278F8(2);
    func_8002C9B8();
    func_80025B64(id);
}

