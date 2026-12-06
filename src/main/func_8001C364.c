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

extern Vtx backdropVerts[4];
extern s32 gTransitionSpeed;
void buildBackdropDisplayList(void);
void releaseEntry(s32);
s32 queueCallbackEvent(s32, void (*)(void), s32);
void waitFrames(s32);
void disableBackdrop(void);

/* Sets up the full-screen backdrop quad and fades its alpha up to opaque at the transition speed, then frees the display list task */ void func_8001C364(void) {
    s32 dlTask;
    s32 alpha;

    backdropVerts[0].v.ob[0] = -0xA0;
    backdropVerts[1].v.ob[0] = 0xA0;
    backdropVerts[2].v.ob[0] = 0xA0;
    backdropVerts[3].v.ob[0] = -0xA0;
    backdropVerts[0].v.ob[1] = 0x78;
    backdropVerts[1].v.ob[1] = 0x78;
    backdropVerts[2].v.ob[1] = -0x78;
    backdropVerts[3].v.ob[1] = -0x78;
    backdropVerts[0].v.cn[0] = 0;
    backdropVerts[1].v.cn[0] = 0;
    backdropVerts[2].v.cn[0] = 0;
    backdropVerts[3].v.cn[0] = 0;
    backdropVerts[0].v.cn[1] = 0;
    backdropVerts[1].v.cn[1] = 0;
    backdropVerts[2].v.cn[1] = 0;
    backdropVerts[3].v.cn[1] = 0;
    backdropVerts[0].v.cn[2] = 0;
    backdropVerts[1].v.cn[2] = 0;
    backdropVerts[2].v.cn[2] = 0;
    backdropVerts[3].v.cn[2] = 0;
    backdropVerts[0].v.cn[3] = 0;
    backdropVerts[1].v.cn[3] = 0;
    backdropVerts[2].v.cn[3] = 0;
    backdropVerts[3].v.cn[3] = 0;
    dlTask = queueCallbackEvent(0x60001, buildBackdropDisplayList, 0);
    while (backdropVerts[0].v.cn[3] < 0xFF) {
        waitFrames(1);
        alpha = backdropVerts[0].v.cn[3] + gTransitionSpeed * 5;
        if (alpha > 0xFF) {
            alpha = 0xFF;
        }
        backdropVerts[0].v.cn[3] = alpha;
        backdropVerts[1].v.cn[3] = backdropVerts[0].v.cn[3];
        backdropVerts[2].v.cn[3] = backdropVerts[0].v.cn[3];
        backdropVerts[3].v.cn[3] = backdropVerts[0].v.cn[3];
    }
    waitFrames(2);
    disableBackdrop();
    releaseEntry(dlTask);
}

