#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80234FEC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E63C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 entryKeyScratch[];
extern s32 *lastEntryMatch;
extern volatile s32 gCountedEntryCount;
extern s32 countedEntryTable;
extern s32 compareEntryKey(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

/* Looks up a sound entry by 16-bit id in the counted table; returns its value word, or 0 if absent. */ s32 func_800453BC(u16 entryId) {
    s32 count;
    s32 *match;
    s32 entryValue;

    count = gCountedEntryCount;
    entryKeyScratch[0] = entryId;
    match = (s32 *)binarySearchRecords((s32)(entryKeyScratch - 2), (s32)&countedEntryTable, count, 8, compareEntryKey);
    lastEntryMatch = match;
    if (match == NULL) {
        entryValue = 0;
    } else {
        entryValue = *match;
    }
    return entryValue;
}
