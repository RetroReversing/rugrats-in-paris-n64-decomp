#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
/* identical to func_80234FEC in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002E63C in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_800984CC in TWINE (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8009846C (matched), with its names changed by decompdecomp */
extern u16 D_80078CDC[];
extern s32 *D_80078CE0;
extern volatile s32 gSortedTableCount;
extern s32 gSortedTable;
extern s32 compareEntryKey(s32, s32);
extern s32 binarySearchRecords(s32, s32, s32, s32, s32 (*)(s32, s32));

/* Looks up the curve value stored under key in the sorted voice table, or 0 if the key is missing; the matched record is kept in D_80078CE0. */ s32 func_8004535C(u16 key) {
    s32 tableCount;
    s32 *record;
    s32 curveValue;

    tableCount = gSortedTableCount;
    D_80078CDC[0] = key;
    record = (s32 *)binarySearchRecords((s32)(D_80078CDC - 2), (s32)&gSortedTable, tableCount, 8, compareEntryKey);
    D_80078CE0 = record;
    if (record == NULL) {
        curveValue = 0;
    } else {
        curveValue = *record;
    }
    return curveValue;
}
