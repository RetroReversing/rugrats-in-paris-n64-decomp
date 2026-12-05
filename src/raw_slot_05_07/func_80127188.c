#include "common.h"

/* identical to func_80125E70 (matched), with its names changed by decompdecomp */
typedef struct {
    s32 count;
    s32 pad[4];
    void *items[1];
} Sub;

typedef struct {
    u8 pad[0x24];
    Sub *sub;
} Obj;

void func_8001F024(void *);
s32 func_800269F4(void *);

void func_80127188(Obj *arg0) {
    Sub *s = arg0->sub;
    s32 i;
    for (i = 0; i < s->count; i++) {
        void *p = s->items[i];
        if (p != NULL) {
            func_8001F024(*(void **)((u8 *)p + 4));
            func_800269F4(p);
        }
    }
}
