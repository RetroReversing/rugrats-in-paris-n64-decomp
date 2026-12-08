#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 resType; s32 romOffset; s32 compSize; s32 size; u8 tag[4]; } ResInfo;
typedef struct { s32 pad0; s32 index; s32 resType; u8 *data; u8 *ptr; u8 tag[4]; s32 zero; } ResNode;

extern s32 listInsertNode(void *, void *, s32, s32 *);
extern void *allocChunkData(s32);
extern s32 heapFree(void *);
extern s32 romReadChunk(s32, void *, s32, void *, void *);
extern void lzssDecompress(void *, void *, s32);
extern void emitTextureLoadCommands(void *, void *, void *);
extern u8 D_A52D0[];
extern s32 gCachedResourceList;
extern u8 gResourceCacheMsgQueue[];
extern u8 gResourceReplyMsg[];

/* Loads resource entry idx from the ROM resource table into a new cache node: reads its header, reads the data
 * (decompressing it when it is stored compressed), runs the post-load step, and links the node into
 * gCachedResourceList. */
ResNode *func_8003064C(s32 idx) {
    ResInfo info;
    s32 failed;
    ResNode *node;
    void *compressedBuf;
    s32 alignedSize;

    romReadChunk((s32)(D_A52D0 + idx * 0x14), &info, 0x14, gResourceCacheMsgQueue, gResourceReplyMsg);
    alignedSize = (info.size + 1) & ~1;
    node = allocChunkData(alignedSize + 0x98);
    node->ptr = (u8 *)node + 0x20;
    node->index = idx;
    node->data = (u8 *)node + 0x98;
    node->tag[0] = info.tag[0];
    node->tag[1] = info.tag[1];
    node->tag[2] = info.tag[2];
    node->tag[3] = info.tag[3];
    node->resType = info.resType;
    node->zero = 0;
    if (info.size != info.compSize) {
        alignedSize = (info.compSize + 1) & ~1;
        compressedBuf = allocChunkData(alignedSize);
        romReadChunk((s32)(D_A52D0 + info.romOffset), compressedBuf, alignedSize, gResourceCacheMsgQueue, gResourceReplyMsg);
        lzssDecompress(compressedBuf, node->data, info.compSize);
        heapFree(compressedBuf);
    } else {
        alignedSize = (info.compSize + 1) & ~1;
        romReadChunk((s32)(D_A52D0 + info.romOffset), node->data, alignedSize, gResourceCacheMsgQueue, gResourceReplyMsg);
    }
    emitTextureLoadCommands(&info, node->data, node->ptr);
    listInsertNode(&gCachedResourceList, node, 1, &failed);
    return node;
}

