#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* identical to removeKeyTableEntry in HYDRO THUNDER (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8002DABC in TARZAN (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8004483C in TWINE (local match library) (matched), with its names changed by decompdecomp */
typedef struct {
    int key;
    int b;
    int c;
} KeyTableSlot;
extern KeyTableSlot D_80078D04[], D_80078D10[];
extern int D_80078D0C;
extern int func_80038FC4(int), func_8003900C(void);

/* Removes the key table entry whose key matches the argument, shifting later entries down; returns 1 if found, 0 otherwise. */
int func_8004483C(int key) {
    int i, j;
    for (i = 0; i < D_80078D0C; i++) {
        if (D_80078D10[i].key == key) break;
    }
    if (i != D_80078D0C) {
        func_80038FC4(key);
        for (j = i + 1; j < D_80078D0C; j++) D_80078D04[j] = D_80078D04[j + 1];
        D_80078D0C--;
        func_8003900C();
        return 1;
    }
    return 0;
}
