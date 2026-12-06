#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
s32 osRecvMesg(void *, void *, s32);
void pollGfxTask(void);
void finishFrame(void);
void handleVideoRetrace(void);
void pumpGfxTaskQueue(void);
void haltDisplayForReset(void);
extern s32 gGfxMsgQueue;

/* Graphics thread loop: waits on gGfxMsgQueue and dispatches each message type (poll, frame finish, retrace, queue pump, display reset) forever. */ void func_8002A81C(void) {
    s32 msg;

    while (1) {
        osRecvMesg(&gGfxMsgQueue, &msg, 1);
        switch (msg) {
        case 1:
            pollGfxTask();
            break;
        case 2:
            finishFrame();
            break;
        case 3:
            handleVideoRetrace();
            break;
        case 4:
            pumpGfxTaskQueue();
            break;
        case 5:
            haltDisplayForReset();
            break;
        }
    }
}

