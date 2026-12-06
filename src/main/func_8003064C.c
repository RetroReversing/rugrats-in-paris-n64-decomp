#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 a; s32 off; s32 csize; s32 size; u8 b[4]; } ResInfo;
typedef struct { s32 pad0; s32 index; s32 a; u8 *data; u8 *ptr; u8 b[4]; s32 zero; } ResNode;

extern s32 listInsertNode(void *, void *, s32, s32 *);
extern void *allocChunkData(s32);
extern s32 heapFree(void *);
extern s32 romReadChunk(s32, void *, s32, void *, void *);
extern void lzssDecompress(void *, void *, s32);
extern void func_800309F4(void *, void *, void *);
extern u8 D_A52D0[];
extern s32 gCachedResourceList;
extern u8 gResourceCacheMsgQueue[];
extern u8 D_8011FD28[];

ResNode *func_8003064C(s32 idx) {
    ResInfo info;
    s32 failed;
    ResNode *node;
    void *tmp;
    s32 n;

    romReadChunk((s32)(D_A52D0 + idx * 0x14), &info, 0x14, gResourceCacheMsgQueue, D_8011FD28);
    n = (info.size + 1) & ~1;
    node = allocChunkData(n + 0x98);
    node->ptr = (u8 *)node + 0x20;
    node->index = idx;
    node->data = (u8 *)node + 0x98;
    node->b[0] = info.b[0];
    node->b[1] = info.b[1];
    node->b[2] = info.b[2];
    node->b[3] = info.b[3];
    node->a = info.a;
    node->zero = 0;
    if (info.size != info.csize) {
        n = (info.csize + 1) & ~1;
        tmp = allocChunkData(n);
        romReadChunk((s32)(D_A52D0 + info.off), tmp, n, gResourceCacheMsgQueue, D_8011FD28);
        lzssDecompress(tmp, node->data, info.csize);
        heapFree(tmp);
    } else {
        n = (info.csize + 1) & ~1;
        romReadChunk((s32)(D_A52D0 + info.off), node->data, n, gResourceCacheMsgQueue, D_8011FD28);
    }
    func_800309F4(&info, node->data, node->ptr);
    listInsertNode(&gCachedResourceList, node, 1, &failed);
    return node;
}

