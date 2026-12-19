#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void *allocChunkData(s32); /* matched callee */
extern void *gNodePool;
extern void *gFreeListTail;
extern void *gNodeFreeListHead;
extern s32 gNodePoolCount;

/* Allocates a pool of nodeCount 0x54-byte nodes and a matching free list of 8-byte links, then records the pool and list heads. */
void func_8001EE90(s32 nodeCount) {
    s32 lastIndex;
    s32 i;
    s32 nodeAddr;
    void *nextLink;
    void *link;

    gNodePool = allocChunkData(nodeCount * 0x54);
    link = allocChunkData(nodeCount * 8);
    nodeAddr = (s32)gNodePool;
    lastIndex = nodeCount - 1;
    gNodeFreeListHead = link;
    gFreeListTail = link;
    i = 0;
    if (i < lastIndex) {
        do {
            M2C_FIELD(link, s32 *, 4) = nodeAddr;
            do { do { nextLink = link + 8; } while (0); } while (0);
            M2C_FIELD(link, M2C_UNK **, 0) = nextLink;
            link = nextLink;
            i += 1;
            nodeAddr += 0x54;
        } while (i < lastIndex);
    }
    M2C_FIELD(link, s32 *, 4) = nodeAddr;
    M2C_FIELD(link, s32 *, 0) = 0;
    gNodePoolCount = nodeCount;
}

