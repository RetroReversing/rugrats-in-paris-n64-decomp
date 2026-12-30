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

s32 heapFree(s32); /* matched callee */
M2C_UNK extractMatchingNodes(M2C_UNK *, s32 *, M2C_UNK, M2C_UNK *, void *, M2C_UNK *); /* extern */
M2C_UNK pack4bppInPlace(s32, u8, u8);                 /* extern */
M2C_UNK memcpy(s32, s32, s32);                      /* extern */
extern M2C_UNK gResourcePendingFreeList;
extern void *gPendingFreeList;
extern M2C_UNK matchNodeId;

/* Drains the pending-free list: for each node, copies its rows into the matching entry's buffer, then frees the node. */ void func_8003029C(void) {
    s32 rowIndex;
    M2C_UNK rowCtx;
    s32 entryKind;
    s32 byteCount;
    void *entry;
    void *node;
    void *nodeRows;

    if (gPendingFreeList != NULL) {
        __repair_rows: {
            node = gPendingFreeList;
            nodeRows = node + 4;
            extractMatchingNodes(&gResourcePendingFreeList, &rowIndex, 5, &matchNodeId, nodeRows, &rowCtx);
            if (rowIndex != 0) {
                entry = M2C_FIELD(((M2C_FIELD(node, s16 *, 8) * 4) + rowIndex), M2C_UNK **, 8);
                entryKind = M2C_FIELD(entry, s32 *, 8) & 3;
                switch (entryKind) {
                    case 1:
                        byteCount = (s32) M2C_FIELD(entry, u8 *, 0x14);
                        break;
                    case 2:
                        byteCount = M2C_FIELD(entry, u8 *, 0x14) * 2;
                        break;
                    default:
                        pack4bppInPlace(M2C_FIELD(node, s32 *, 0xC), M2C_FIELD(entry, u8 *, 0x14), M2C_FIELD(entry, u8 *, 0x15));
                        byteCount = (s32) (M2C_FIELD(entry, u8 *, 0x14) + 1) >> 1;
                        break;
                }
                memcpy(M2C_FIELD(entry, s32 *, 0xC), M2C_FIELD(node, s32 *, 0xC), byteCount * M2C_FIELD(entry, u8 *, 0x15));
            }
            gPendingFreeList = M2C_FIELD(node, M2C_UNK **, 0);
            heapFree((s32) node);
        }
if (gPendingFreeList != NULL) goto __repair_rows;
    }
}

