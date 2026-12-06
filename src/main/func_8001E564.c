#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct { s16 u0; s16 u2; s32 count; s32 u8; } Item;
extern u8 rollPercent(s16);
extern s32 randomRange(s32, s32);
/* Returns a random entry from the table (index 1..count), or NULL if the table is empty or the roll for its chance field fails. */ Item *func_8001E564(Item *entries) {
    Item *picked = NULL;
    if (entries->count == 0) {
        return NULL;
    }
    if (rollPercent(entries->u2)) {
        picked = &entries[randomRange(1, entries->count)];
    }
    return picked;
}

