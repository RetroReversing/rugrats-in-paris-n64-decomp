#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct PointerTable { u32 count; void *items[1]; } PointerTable;

/* Returns entry `index` of a pointer table, or NULL when the table is missing or the index is out of range. */
void *func_8001F1A8(PointerTable *table, u16 index) {
    if (table != NULL && index < table->count) {
        return table->items[index];
    }
    return NULL;
}
