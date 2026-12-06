#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
typedef struct IndexedObject {
    u32 unk0; u8 pad[0x28];
    u16 count1; u16 count2;
    s32 *table1; u32 unk34; s32 *table2; u32 unk3C;
} IndexedObject;

/* Gives obj two index tables carved from the pool at *poolCursor, and rewrites each index through the lookup array. */
void func_80029B0C(IndexedObject *obj, s32 *lookup, s32 **poolCursor) {
    s32 i;
    obj->unk0 = 0;
    if (obj->count1 != 0) {
        obj->table1 = *poolCursor;
        *poolCursor += obj->count1;
        for (i = 0; i < obj->count1; i++) {
            obj->table1[i] = lookup[obj->table1[i]];
        }
    } else {
        obj->table1 = NULL;
    }
    obj->unk34 = 0;
    if (obj->count2 != 0) {
        obj->table2 = *poolCursor;
        *poolCursor += obj->count2;
        for (i = 0; i < obj->count2; i++) {
            obj->table2[i] = lookup[obj->table2[i]];
        }
    } else {
        obj->table2 = NULL;
    }
    obj->unk3C = 0;
}

