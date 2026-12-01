#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to func_8023F4E8 in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80039828 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to updateVoiceRingBuffers in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    u8 active;
    u8 pad[3];
    u8 (*fn)(u32, u32, u32, u32, u32);
    u32 buf;
    u32 size;
    u32 pos;
    u32 arg;
} AudioRingVoice;
extern AudioRingVoice D_80112398[];
extern u8 D_8011FD44;
s32 func_800395BC(s32);
void func_800395E4(s32, s32);

/* For each active voice, feed the samples written since its last read position to its callback, handling ring wrap-around. */
void func_80040158(void) {
    s32 i;
    u32 writePos, prevPos, bufBase;

    for (i = 0; i < D_8011FD44; i++) {
        if (D_80112398[i].active == 1) {
            writePos = func_800395BC(i);
            prevPos = D_80112398[i].pos;
            if (prevPos != writePos) {
                if (prevPos < writePos) {
                    if (D_80112398[i].fn(D_80112398[i].buf + prevPos * 2, writePos - prevPos, 0, 0, D_80112398[i].arg)) {
                        func_800395E4(D_80112398[i].buf + D_80112398[i].pos * 2, writePos - D_80112398[i].pos);
                    }
                } else {
                    bufBase = D_80112398[i].buf;
                    if (D_80112398[i].fn(bufBase + prevPos * 2, D_80112398[i].size - prevPos, bufBase, writePos, D_80112398[i].arg)) {
                        func_800395E4(D_80112398[i].buf + D_80112398[i].pos * 2, D_80112398[i].size - D_80112398[i].pos);
                        func_800395E4(D_80112398[i].buf, writePos);
                    }
                }
            }
            D_80112398[i].pos = writePos;
        }
    }
}

