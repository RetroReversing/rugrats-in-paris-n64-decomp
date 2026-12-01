#include "decompdecomp_sync_b59054884619d3e95e3b.h"
#line 1 "func.c"
/* adapted from similar verified C in keyTableRegister in HYDRO THUNDER (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in keyTableRegister in TWINE (matched), with its names changed by decompdecomp */
typedef struct { u16 key; s16 state; u8 pad[0x18]; } N97814;
typedef struct { N97814 *list; s32 arg; u16 count; } Slot97814;
extern s32 D_80078D0C;
extern Slot97814 D_80078D10[];
void func_80038FC4(void);
void func_8003900C(void);
extern u8 D_80078D14[];
extern u8 D_80078D18[];

/* Registers a 0xFFFF-terminated key list in a free slot (max 8) and resets its entry states; returns 0 if full. */
u8 func_80044704(s32 keyList, s32 value) {
    s32 slot;
    u16 count;
    u16 k;
    N97814 *entry;

    for (slot = 0; slot < D_80078D0C; slot++) {
        if (D_80078D10[slot].list == keyList) {
            break;
        }
    }
    if (slot != D_80078D0C) {
        return 1;
    }
    if (slot < 8) {
    count = 0;
    for (entry = keyList; entry->key != 0xFFFF; entry++) {
        count++;
    }
    func_80038FC4();
    entry = keyList;
    slot = D_80078D0C;
    *(N97814 **)((u8 *)D_80078D10 + slot * 12) = entry;
    *(u16 *)(D_80078D18 + slot * 12) = count;
    *(s32 *)(D_80078D14 + slot * 12) = value;
    slot = count;
    for (k = 0; k < (u32)slot; k++, entry++) {
        entry->state = 0;
    }
    D_80078D0C++;
    func_8003900C();
    return 1;
    }
    return 0;
}
