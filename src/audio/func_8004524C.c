#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct { s32 rom; u32 pad4; u16 size; u16 padA; } KeyTable;
typedef struct { u8 pad0[8]; s32 b; s32 a; u32 c; s32 d; s32 e; } KeyRecordHdr;
typedef struct { s32 a; s32 b; s32 zero; s32 c; s32 d; s32 e; u8 f; } KeyLookupResult;
extern s16 gKeySearchBuf;
extern KeyRecordHdr *gLastKeyRecord;
extern void *gLastKeyRecordFieldA;
extern s32 gKeyTableCount;
extern KeyTable gKeyTables[];
KeyRecordHdr *binarySearchRecords(void *, s32, s32, s32, void *);
void compareU16Key(void);

/* Searches each key table in turn for the key arg0; on a hit, copies the record header fields into out and returns 0, otherwise returns -1. */
s32 func_8004524C(s16 arg0, KeyLookupResult *out) {
    s32 tableIndex;
    KeyRecordHdr *record;

    gKeySearchBuf = arg0;
    for (tableIndex = 0; tableIndex < gKeyTableCount; tableIndex++) {
        record = binarySearchRecords(&gKeySearchBuf, gKeyTables[tableIndex].rom, gKeyTables[tableIndex].size, 0x1C, compareU16Key);
        gLastKeyRecord = record;
        if (record != NULL) {
            out->a = record->a;
            out->b = record->b;
            out->zero = 0;
            out->d = record->d;
            out->c = record->c & 0xFFFFFF;
            gLastKeyRecordFieldA = &record->a;
            out->e = record->e;
            out->f = *(u8 *)&record->c;
            return 0;
        }
    }
    return -1;
}
