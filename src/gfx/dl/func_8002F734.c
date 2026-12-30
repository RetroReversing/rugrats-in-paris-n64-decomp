#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { u32 w0, w1; } Gfx;
extern s32 gLastRenderMode;
extern u8 gRenderModeOverride;

/* Emits an RDP pipe sync and a G_SETOTHERMODE_L render-mode command when renderMode differs from the last one set. renderMask is OR-ed into the mode word; gRenderModeOverride swaps in a fixed mode word. */
void func_8002F734(Gfx **dlPtr, u32 renderMode, u32 renderMask) {
    if (gLastRenderMode != (s32)renderMode) {
        gLastRenderMode = renderMode;
        {
            Gfx *pkt = (*dlPtr)++;
            pkt->w0 = 0xE7000000;
            pkt->w1 = 0;
        }
        if (gRenderModeOverride != 0) {
            Gfx *pkt = (*dlPtr)++;
            pkt->w0 = 0xE200001C;
            pkt->w1 = 0x0C080000 | renderMask;
        } else {
            Gfx *pkt = (*dlPtr)++;
            pkt->w0 = 0xE200001C;
            pkt->w1 = renderMode | renderMask;
        }
    }
}

