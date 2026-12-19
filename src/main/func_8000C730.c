#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
u8 *getChainLinkValue(s32 *, s32);
s32 decodeTextureBlocks(void *, void *, s32, s32);
s32 queuePendingFree(u32, s16, s32);
extern s32 gTextureCursor;
extern s32 gTextureRequestQueue;
extern s32 gTextureBufferBase;
extern s32 gTextureBufferSize;

/* Copies texture frame resourceId (palette, then pixel data) into the texture buffer at gTextureCursor if it fits, then advances the cursor. Returns 1 on success, 0 otherwise. */
s32 func_8000C730(s32 resourceId, u32 arg1, s32 frameIndex) {
    u8 *hdr;
    u16 *entry;
    u16 w, h;
    s32 size;

    if (gTextureBufferBase != 0 && gTextureCursor != 0) {
        hdr = getChainLinkValue(&gTextureRequestQueue, resourceId);
        if (hdr != NULL) {
            void *pal = hdr + *(s32 *)hdr;
            entry = (u16 *)(hdr + ((s32 *)hdr)[frameIndex + 1]);
            w = entry[0];
            h = entry[1];
            size = w * h;
            if ((gTextureBufferBase + gTextureBufferSize) - gTextureCursor >= size) {
                decodeTextureBlocks(pal, entry + 4, w | (h << 16), gTextureCursor);
                queuePendingFree(arg1 >> 24, (s16)arg1, gTextureCursor);
                gTextureCursor += size;
                return 1;
            }
        }
    }
    return 0;
}
