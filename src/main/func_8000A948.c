#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Data0A948 { s32 a; s32 b; s32 c; } Data0A948;
typedef struct Task0A948 { u8 pad[0x24]; Data0A948 *data; } Task0A948;
extern Task0A948 *gCurrentTask;
extern s32 gTransitionSpeed;
extern u8 gBlinkRequest;
extern void uploadTextureFrame(s32, s32, s32);
extern s32 randomRange(s32, s32);
extern void waitFrames(s32);

/* Effect task body: shows a frame, waits 2-4 seconds (cut short when gBlinkRequest is set), then plays a blink from frame c to c+3 and back, forever. */
void func_8000A948(void) {
    Data0A948 *blinkData = gCurrentTask->data;
    s32 bank = blinkData->a;
    s32 sprite = blinkData->b;
    s32 frame = blinkData->c;
    while (1) {
        s32 waitLeft;
        uploadTextureFrame(bank, sprite, frame);
        waitLeft = randomRange(0x78, 0xF0);
        while (waitLeft > 0 && gBlinkRequest == 0) {
            waitFrames(1);
            waitLeft -= gTransitionSpeed;
        }
        gBlinkRequest = 0;
        uploadTextureFrame(bank, sprite, frame + 1);
        waitFrames(1);
        uploadTextureFrame(bank, sprite, frame + 2);
        waitFrames(1);
        uploadTextureFrame(bank, sprite, frame + 3);
        waitFrames(2);
        uploadTextureFrame(bank, sprite, frame + 2);
        waitFrames(1);
        uploadTextureFrame(bank, sprite, frame + 1);
        waitFrames(1);
    }
}
