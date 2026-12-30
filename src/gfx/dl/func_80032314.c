#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[8];
    s32 fmt;
    u8 padC[8];
    u8 width;
    u8 height;
} ImageHeader;

/* Returns non-zero when the image's rows, padded to 8 bytes, need more than 2 KB. */
s32 func_80032314(ImageHeader *img) {
    s32 rowBytes;
    s32 height = img->height;
    if ((img->fmt & 3) == 0) {
        rowBytes = (s32)(img->width + 1) >> 1;
    } else {
        rowBytes = img->width;
    }
    rowBytes = (rowBytes + 7) & 0x1F8;
    return (height * rowBytes) >= 0x801;
}

