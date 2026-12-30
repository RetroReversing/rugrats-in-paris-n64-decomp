#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct Tbl0B428 { s32 count; u32 *items[1]; } Tbl0B428;
extern u8 gSpawnRequestList[];
extern Tbl0B428 *getChainLinkValue(void *, s32);
extern void buildRenderDisplayList(u32 *, s32, s32);
/* Looks up the spawn-request group for group and passes each request to buildRenderDisplayList, first marking those with flag 0x100 as flag 0x2. */ void func_8000B428(s32 group, s32 value1, s32 value2) {
    Tbl0B428 *requests = getChainLinkValue(gSpawnRequestList, group);
    s32 count = requests->count;
    u32 **p = requests->items;
    s32 index;
    for (index = 0; index < count; index++) {
        if (*p[index] & 0x100) {
            *p[index] |= 2;
        }
        buildRenderDisplayList(p[index], value1, value2);
    }
}

