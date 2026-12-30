#include "decompdecomp_sync_336c6f7cbfdac4c19d77.h"
#line 1 "func.c"
typedef struct {
    int key;
    int b;
    int c;
} KeyTableSlot;
extern KeyTableSlot D_80078D04[], gKeyTables[];
extern int gKeyTableCount;
extern int workerLockAcquire(int), workerLockRelease(void);

/* Removes the key table entry whose key matches the argument, shifting later entries down; returns 1 if found, 0 otherwise. */
int func_8004483C(int key) {
    int index;
    int shift;

    for (index = 0; index < gKeyTableCount; index++) {
        if (gKeyTables[index].key == key) break;
    }
    if (index != gKeyTableCount) {
        workerLockAcquire(key);
        for (shift = index + 1; shift < gKeyTableCount; shift++) D_80078D04[shift] = D_80078D04[shift + 1];
        gKeyTableCount--;
        workerLockRelease();
        return 1;
    }
    return 0;
}

