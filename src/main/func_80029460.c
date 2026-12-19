#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
void addResourceRequest(void *, s32, s32);
s32 rebaseTableOffsets(s32, s32);
s32 parseDecimalInt(void *);
extern u8 gAssetSubTableHead[];

/* Handler for resource type 0x100: queues the entry's decimal sub-table id if set, rebases the table's offsets by its base, clears the entry's pending bit, and returns the table through outTable. */ s32 func_80029460(s32 table, void *entry, s32 *outTable) {
    s32 header;
    s32 tableBase;
    s32 newOffset;
    s32 tmp;
    u32 i;
    if (*((u8 *)entry + 8) != 0) {
        addResourceRequest(gAssetSubTableHead, parseDecimalInt((u8 *)entry + 8), table);
    }
    i = 0;
    (void)&tmp;
    header = table;
    tableBase = table;
    if (*(s32 *)table != 0) {
        do {
            newOffset = tableBase + *(s32 *)(table + i * 4 + 4);
            *(s32 *)(table + i * 4 + 4) = newOffset;
            rebaseTableOffsets(tableBase, newOffset);
            i += 1;
        } while (i < *(u32 *)header);
    }
    *(u16 *)((u8 *)entry + 2) &= 0xFFFE;
    *outTable = table;
    return 1;
}

