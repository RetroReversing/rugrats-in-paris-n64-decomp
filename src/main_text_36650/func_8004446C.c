#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to insertOrRefSortedEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D6EC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004446C in TWINE (local match library) (matched), with its names changed by decompdecomp */
#define SORTED_TABLE_MAX 0x800

typedef struct { s32 value, keyRefs; } EntryWords;

void func_80038FC4(void);
void func_8003900C(void);
extern volatile s32 D_80078D70;
extern char D_80078D74[];
extern char D_80078D78[];
extern char D_80078D7C[];

/* Under the worker lock, inserts key into the sorted entry table, or bumps its refcount if already present. Returns 1 if inserted, 0 if full or duplicate. */
s32 func_8004446C(u16 key, s32 value) {
    struct { s32 value; u16 key; u16 refs; } previous;
    s32 entryCount;
    s32 currentCount;
    s32 insertIndex;
    s32 insertOffset;
    s32 moveIndex;
    s32 newCount;
    s32 probeOffset;
    s32 entryOffset;
    s32 moveOffset;
    u32 keyU32;
    void *dstPtr;
    void *srcPtr;

    func_80038FC4();
    entryCount = D_80078D70;
    insertIndex = 0;
    if (entryCount > 0) {
        keyU32 = key & 0xFFFF;
        probeOffset = 0;
loop_2:
        if ((u16) *(u16 *)(D_80078D78 + probeOffset) < keyU32) {
            insertIndex += 1;
            probeOffset += 8;
            if (insertIndex < entryCount) {
                goto loop_2;
            }
        }
        insertOffset = insertIndex * 8;
        if (insertIndex < (currentCount = D_80078D70)) {
            if (*(u16 *)(D_80078D78 + insertOffset) != keyU32) {
                moveIndex = currentCount - 1;
                if (currentCount < SORTED_TABLE_MAX) {
                    moveOffset = moveIndex * 8;
                    if (moveIndex >= insertIndex) {
                        dstPtr = moveOffset + D_80078D7C;
                        srcPtr = moveOffset + (D_80078D7C - 8);
                        do {
                            *(EntryWords *)dstPtr = *(EntryWords *)srcPtr;
                            dstPtr -= 8;
                            moveIndex -= 1;
                            srcPtr -= 8;
                        } while (moveIndex >= insertIndex);
                    }
                    newCount = D_80078D70 + 1;
                    goto block_15;
                }
                goto block_14;
            }
            func_8003900C();
            *(u16 *)(D_80078D78 + 2 + insertOffset) = *(u16 *)(D_80078D78 + 2 + insertOffset) + 1;
            return 0;
        }
        goto check_capacity;
    }
    currentCount = D_80078D70;
check_capacity:
    if (currentCount < SORTED_TABLE_MAX) {
        newCount = currentCount + 1;
        goto block_15;
    }
block_14:
    func_8003900C();
    return 0;
block_15:
    D_80078D70 = newCount;
    entryOffset = insertIndex * 8;
    *(u16 *)(D_80078D78 + entryOffset) = key;
    *(s32 *)(D_80078D74 + entryOffset) = value;
    *(u16 *)(D_80078D78 + 2 + entryOffset) = 1;
    func_8003900C();
    return 1;
}
