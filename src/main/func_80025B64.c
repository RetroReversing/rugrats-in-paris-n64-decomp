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

void pushFreeEntry(void *); /* matched callee */
s32 getEntry(s32); /* matched callee */
M2C_UNK freeEntryChain(s32);                         /* extern */
s32 unlinkEntry(M2C_UNK *, void *);               /* extern */
extern M2C_UNK *gActiveEntryList;

/* Releases entry index: unlinks it from its group (if it is a child, flag 0x10000) or from gActiveEntryList, then frees it and its child chain. Returns 1 if it was found and released. */ s32 func_80025B64(s32 index) {
    M2C_UNK *groupListHead;
    M2C_UNK *group;
    s32 childListArg;
    void *entry;
    s32 childList;

    entry = getEntry(index);
    childList = M2C_FIELD(entry, s32 *, 4);
    childListArg = childList;
    if (childListArg != 0) {
        freeEntryChain(childListArg);
    }
    if (M2C_FIELD(entry, s32 *, 0xC) & 0x10000) {
        group = gActiveEntryList;
        if (group != NULL) {
            while (1) {
groupListHead = (s8 *) group + 4;
                if ((unlinkEntry(groupListHead, entry) & 0xFF) != 1) {
                    group = *group;
                    if (group == NULL) {
                        return 0;
                    }
                } else {
                    break;
                }
            }
            goto block_9;
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        return 0;
    }
    if ((unlinkEntry(&gActiveEntryList, entry) & 0xFF) == 1) {
block_9:
        pushFreeEntry(entry);
        return 1;
    }
    return 0;
}

