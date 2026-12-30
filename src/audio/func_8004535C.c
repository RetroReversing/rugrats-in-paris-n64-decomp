#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80234FEC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E63C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 gVoiceCurveSearchKey[];
extern s32 *gLastVoiceCurveRecord;
extern volatile s32 gSortedTableCount;
extern s32 gSortedTable;
extern s32 compareEntryKey(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

/* Looks up the curve value stored under key in the sorted voice table, or 0 if the key is missing; the matched record is kept in gLastVoiceCurveRecord. */ s32 func_8004535C(u16 key) {
    s32 tableCount;
    s32 *record;
    s32 curveValue;

    tableCount = gSortedTableCount;
    gVoiceCurveSearchKey[0] = key;
    record = (s32 *)binarySearchRecords((s32)(gVoiceCurveSearchKey - 2), (s32)&gSortedTable, tableCount, 8, compareEntryKey);
    gLastVoiceCurveRecord = record;
    if (record == NULL) {
        curveValue = 0;
    } else {
        curveValue = *record;
    }
    return curveValue;
}
