#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to findSceneGroupByKey in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004541C in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    s32 value;
    u16 field4;
    u16 field6;
} LookupResult;

extern u16 D_80078CF4[];
extern LookupResult *D_80078CFC;
extern volatile s32 D_8007D578;
extern s32 D_8007D57C;
extern s32 func_800455DC(void *, void *);
extern LookupResult *func_800425D0(void *, void *, s32, s32, s32 (*)(void *, void *));

/* Binary-searches the loaded scene groups for groupKey; returns the entry's value and stores its
 * second halfword in outField6, or returns 0 if not found. */
s32 func_8004541C(u16 groupKey, u16 *outField6) {
    s32 groupCount;
    u16 *record;
    LookupResult *result;
    s32 value;

    groupCount = D_8007D578;
    D_80078CF4[0] = groupKey;
    result = func_800425D0(D_80078CF4 - 2, &D_8007D57C, groupCount, 12, func_800455DC);
    D_80078CFC = result;
    if (result == NULL) {
        value = 0;
    } else {
        *outField6 = result->field6;
        value = D_80078CFC->value;
    }
    return value;
}

