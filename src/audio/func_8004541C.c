#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    s32 value;
    u16 field4;
    u16 field6;
} LookupResult;

extern u16 gSceneGroupSearchKey[];
extern LookupResult *gLastSceneGroupMatch;
extern volatile s32 gLoadedGroupEntryCount;
extern s32 gSceneGroupTable;
extern s32 compareSceneGroupKey(void *, void *);
extern LookupResult *binarySearchRecords(void *, void *, s32, s32, s32 (*)(void *, void *));

/* Binary-searches the loaded scene groups for groupKey; returns the entry's value and stores its
 * second halfword in outField6, or returns 0 if not found. */
s32 func_8004541C(u16 groupKey, u16 *outField6) {
    s32 loadedCount;
    u16 *record;
    LookupResult *match;
    s32 groupValue;

    loadedCount = gLoadedGroupEntryCount;
    gSceneGroupSearchKey[0] = groupKey;
    match = binarySearchRecords(gSceneGroupSearchKey - 2, &gSceneGroupTable, loadedCount, 12, compareSceneGroupKey);
    gLastSceneGroupMatch = match;
    if (match == NULL) {
        groupValue = 0;
    } else {
        *outField6 = match->field6;
        groupValue = gLastSceneGroupMatch->value;
    }
    return groupValue;
}
