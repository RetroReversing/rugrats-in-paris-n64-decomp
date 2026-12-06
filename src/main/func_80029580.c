#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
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

M2C_UNK addResourceRequest(M2C_UNK *, s32, void *);      /* extern */
void *allocChunkData(M2C_UNK);                       /* extern */
M2C_UNK relocateResourceHeader();                            /* extern */
M2C_UNK relocateNodeTree(void *, void *);              /* extern */
s32 parseDecimalInt(void *);                          /* extern */
extern M2C_UNK gResourceRequestList;

/* Resource loader for entry types 0x20/0x21: rebases the header, queues the named request if the entry has one, and for type 0x21 wraps the node tree in a chunk; then clears the entry's flag and returns the resource through outResource. */ s32 func_80029580(void *resource, void *entry, void **outResource) {
    s32 nodeCount;
    void *node;
    void *chunk;

    relocateResourceHeader();
    if (M2C_FIELD(entry, u8 *, 8) != 0) {
        addResourceRequest(&gResourceRequestList, parseDecimalInt(entry + 8), resource);
    }
    if (M2C_FIELD(entry, u16 *, 0) == 0x21) {
        node = M2C_FIELD(resource, s32 *, 0x3C) + M2C_FIELD(resource, s32 *, 0x34);
        nodeCount = M2C_FIELD(node, s32 *, 0x10);
        chunk = allocChunkData(8);
        M2C_FIELD(chunk, s16 *, 0) = 0;
        M2C_FIELD(chunk, M2C_UNK **, 4) = node;
        M2C_FIELD(chunk, s16 *, 2) = (s16) nodeCount;
        M2C_FIELD(node, s32 *, 0x10) = 0;
        relocateNodeTree(node, node);
        M2C_FIELD(resource, M2C_UNK **, 0x4C) = chunk;
        M2C_FIELD(resource, s32 *, 0) = (s32) (M2C_FIELD(resource, s32 *, 0) | 0x10000000);
    }
    M2C_FIELD(resource, s32 *, 0x34) = 0;
    M2C_FIELD(entry, u16 *, 2) = (u16) (M2C_FIELD(entry, u16 *, 2) & 0xFFFE);
    *outResource = resource;
    return 1;
}

