#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to insertOrCountEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002D190 in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80043F10 in TWINE (local match library) (matched), with its names changed by decompdecomp */
s32 func_80038FC4();
s32 func_8003900C();
extern s32 D_8007CD74;
extern char D_8007CD78[];
extern char D_8007CD7C[];
extern char D_8007CD80[];
typedef struct { s32 w[2]; } __repair_words2;

/* Inserts (key, value) into the sorted counted table, or bumps the count of an existing key. Returns 1 if stored, 0 if the table is full. */
s32 func_80043F10(u16 key, s32 value) {
    int __repair_literal;
    s32 newCount, currentCount, entryCount, shiftIndex, insertIndex, nextCount, scanOffset, shiftOffset;
    u32 keyValue;
    void *srcEntry, *dstEntry;

    func_80038FC4();
    entryCount = D_8007CD74;
    insertIndex = 0;
__repair_literal = 0;
    if (entryCount > __repair_literal) {
        keyValue = key & 0xFFFF;
        scanOffset = 0;
loop_2:
        if ((u16)*(u16 *)(D_8007CD7C + scanOffset) < keyValue) {
            insertIndex += 1;
            scanOffset += 8;
            if (insertIndex < entryCount) goto loop_2;
        }
        entryCount = insertIndex * 8;
        if (insertIndex < D_8007CD74) {
            if (*(u16 *)(D_8007CD7C + entryCount) != keyValue) {
                shiftIndex = D_8007CD74 - 1;
                if (D_8007CD74 < 0x800) {
                    shiftOffset = shiftIndex * 8;
                    if (shiftIndex >= insertIndex) {
                        dstEntry = shiftOffset + D_8007CD80;
                        srcEntry = shiftOffset + (D_8007CD80 - 8);
                        do {
                            *((__repair_words2 *)dstEntry) = *((__repair_words2 *)srcEntry);
                            dstEntry -= 8;
                            shiftIndex -= 1;
                            srcEntry -= 8;
                        } while (shiftIndex >= insertIndex);
                    }
                    nextCount = D_8007CD74 + 1;
                    goto block_15;
                }
                goto block_14;
            }
            *(u16 *)(D_8007CD7C + 2 + entryCount) = *(u16 *)(D_8007CD7C + 2 + entryCount) + 1;
            goto block_14;
        }
        goto block_13;
    }
block_13:
    currentCount = D_8007CD74;
    if (currentCount < 0x800) {
        nextCount = currentCount + 1;
        goto block_15;
    }
block_14:
    func_8003900C();
    return 0;
block_15:
    D_8007CD74 = nextCount;
    newCount = insertIndex * 8;
    *(u16 *)(D_8007CD7C + newCount) = key;
    *(s32 *)(D_8007CD78 + newCount) = value;
    *(u16 *)(D_8007CD7C + 2 + newCount) = 1;
    func_8003900C();
    return 1;
}

