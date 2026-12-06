#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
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

s32 boxVisibleWithDepth(void *, void *, s32, void *);     /* extern */
M2C_UNK updateMirroredCoord(M2C_UNK *, void *);           /* extern */
extern s32 gSkippedObjCount;
extern s32 gDrainedObjCount;

/* Walks a pending-object list: each object that passes the checks is unlinked, marked 0x10000, passed to onDrained and counted in gDrainedObjCount; the others are counted in gSkippedObjCount. Returns the last link. */
M2C_UNK *func_80021700(M2C_UNK *pendingHead, M2C_UNK callbackArg, M2C_UNK (*onDrained)(M2C_UNK *, M2C_UNK)) {
    M2C_UNK *link;
    M2C_UNK *obj;
    s32 checkResult;
    void *owner;

    link = pendingHead;
    if (*link != NULL) {
        do {
            obj = *link;
            owner = M2C_FIELD(obj, M2C_UNK **, 0x58);
            if (!(M2C_FIELD(obj, s32 *, 4) & 1) && !(M2C_FIELD(owner, s32 *, 0) & 0x80000000) && (checkResult = boxVisibleWithDepth(owner + 0x14, (s8 *) obj + 0x10, M2C_FIELD(owner, s32 *, 0x2C) + 0x14, (s8 *) obj + 0x18), updateMirroredCoord(obj, owner), ((checkResult & 0xFF) != 0))) {
                M2C_FIELD(obj, s32 *, 4) |= 0x10000;
                *link = M2C_FIELD(obj, M2C_UNK **, 0);
                onDrained(obj, callbackArg);
                gDrainedObjCount += 1;
            } else {
                s32 skipped = gSkippedObjCount + 1;
                s32 newFlags = M2C_FIELD(obj, s32 *, 4) & 0xFFFEFFFF;
                link = obj;
                gSkippedObjCount = skipped;
                M2C_FIELD(link, s32 *, 4) = newFlags;
            }
        } while (*link != NULL);
    }
    return link;
}
